//QVector<double> bytesToDoubles(QByteArray bytes)
//{
  //  const int count = bytes.size() / static_cast<int>(sizeof(double));
    //QVector<double> result(count);
    //if( count > 0 )
      //  std::memcpy(result.data(), bytes.constData(), count * sizeof(double));
    //return result;
//}
//QByteArray doublesToBytes(double values)
//{
  //  const int byteCount = static_cast<int>(sizeof(double));
    //QByteArray result(byteCount, Qt::Uninitialized); // Avoids zero-filling before overwrite
    //if (byteCount > 0)
     //   std::memcpy(result.data(), &values, byteCount);
    //return result;
//}