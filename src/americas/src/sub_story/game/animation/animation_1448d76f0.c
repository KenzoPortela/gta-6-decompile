#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14074d170.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140bd9a80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89350.h"
#include "americas/src/sub_story/game/system/system_140f3ba80.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/animation/animation_141715210.h"
#include "americas/src/sub_story/game/script/script_1418abb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_14190e7e0.h"
#include "americas/src/sub_story/game/network/network_141912390.h"
#include "americas/src/sub_story/game/frontend/frontend_141997610.h"
#include "americas/src/sub_story/game/frontend/frontend_1419976c0.h"
#include "americas/src/sub_story/game/task/ai_1419d0f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3750.h"
#include "americas/src/sub_story/game/audio/audio_141a9d510.h"
#include "americas/src/sub_story/game/audio/audio_141a9d5c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9d670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae62d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae6380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae6430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae64e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_141b2ad40.h"
#include "americas/src/sub_story/game/stats/stats_141b2adf0.h"
#include "americas/src/sub_story/game/network/network_141b2aea0.h"
#include "americas/src/sub_story/game/network/network_141b2af50.h"
#include "americas/src/sub_story/game/network/network_141b2b000.h"
#include "americas/src/sub_story/game/network/network_141b2b0b0.h"
#include "americas/src/sub_story/game/network/network_141b2b160.h"
#include "americas/src/sub_story/game/network/network_141b2b210.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c700.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c860.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c910.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ca70.h"
#include "americas/src/sub_story/game/system/system_141b7bc50.h"
#include "americas/src/sub_story/game/system/system_141b7bd00.h"
#include "americas/src/sub_story/game/system/system_141b9a310.h"
#include "americas/src/sub_story/game/system/system_141b9a3c0.h"
#include "americas/src/sub_story/game/system/system_141b9a470.h"
#include "americas/src/sub_story/game/system/system_141b9a520.h"
#include "americas/src/sub_story/game/system/system_141b9a5d0.h"
#include "americas/src/sub_story/game/system/system_141b9a680.h"
#include "americas/src/sub_story/game/peds/peds_141bb5590.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8320.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/system/system_141d6ba10.h"
#include "americas/src/sub_story/game/scene/scene_141da60a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/audio/audio_14212a0a0.h"
#include "americas/src/sub_story/game/audio/audio_14212a100.h"
#include "americas/src/sub_story/game/audio/audio_14212a160.h"
#include "americas/src/sub_story/game/audio/audio_14212a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a230.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a3a0.h"
#include "americas/src/sub_story/game/network/network_1421571d0.h"
#include "americas/src/sub_story/game/stats/stats_142157280.h"
#include "americas/src/sub_story/game/frontend/frontend_142157330.h"
#include "americas/src/sub_story/game/network/network_1421573e0.h"
#include "americas/src/sub_story/game/network/network_142157470.h"
#include "americas/src/sub_story/game/network/network_142157500.h"
#include "americas/src/sub_story/game/network/network_1421575b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1448daba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448dac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1448dac20.h"
#include "americas/src/sub_story/game/audio/audio_1448dac40.h"
#include "americas/src/sub_story/game/audio/audio_1448dad60.h"
#include "americas/src/sub_story/game/audio/audio_1448daec0.h"
#include "americas/src/sub_story/game/audio/audio_1448daf10.h"
#include "americas/src/sub_story/game/audio/audio_1448daf70.h"
#include "americas/src/sub_story/game/audio/audio_1448dafc0.h"
#include "americas/src/sub_story/game/audio/audio_1448db150.h"
#include "americas/src/sub_story/game/audio/audio_1448db1a0.h"
#include "americas/src/sub_story/game/audio/audio_1448db1f0.h"
#include "americas/src/sub_story/game/audio/audio_1448db350.h"
#include "americas/src/sub_story/game/audio/audio_1448db3a0.h"
#include "americas/src/sub_story/game/audio/audio_1448db3f0.h"
#include "americas/src/sub_story/game/audio/audio_1448db510.h"
#include "americas/src/sub_story/game/audio/audio_1448db6b0.h"
#include "americas/src/sub_story/game/audio/audio_1448db700.h"
#include "americas/src/sub_story/game/audio/audio_1448db750.h"
#include "americas/src/sub_story/game/audio/audio_1448db900.h"
#include "americas/src/sub_story/game/audio/audio_1448dba50.h"
#include "americas/src/sub_story/game/audio/audio_1448dbb60.h"
#include "americas/src/sub_story/game/audio/audio_1448dbcd0.h"
#include "americas/src/sub_story/game/audio/audio_1448dbd20.h"
#include "americas/src/sub_story/game/audio/audio_1448dbd70.h"
#include "americas/src/sub_story/game/audio/audio_1448dbee0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc030.h"
#include "americas/src/sub_story/game/audio/audio_1448dc1d0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc220.h"
#include "americas/src/sub_story/game/audio/audio_1448dc450.h"
#include "americas/src/sub_story/game/audio/audio_1448dc5c0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc610.h"
#include "americas/src/sub_story/game/audio/audio_1448dc660.h"
#include "americas/src/sub_story/game/audio/audio_1448dc6b0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc730.h"
#include "americas/src/sub_story/game/audio/audio_1448dc780.h"
#include "americas/src/sub_story/game/audio/audio_1448dc7d0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc990.h"
#include "americas/src/sub_story/game/audio/audio_1448dc9e0.h"
#include "americas/src/sub_story/game/audio/audio_1448dca30.h"
#include "americas/src/sub_story/game/audio/audio_1448dcb10.h"
#include "americas/src/sub_story/game/audio/audio_1448dcc70.h"
#include "americas/src/sub_story/game/audio/audio_1448dcce0.h"
#include "americas/src/sub_story/game/audio/audio_1448dcd30.h"
#include "americas/src/sub_story/game/audio/audio_1448dcd80.h"
#include "americas/src/sub_story/game/audio/audio_1448dceb0.h"
#include "americas/src/sub_story/game/audio/audio_1448dcf00.h"
#include "americas/src/sub_story/game/audio/audio_1448dd060.h"
#include "americas/src/sub_story/game/audio/audio_1448dd0b0.h"
#include "americas/src/sub_story/game/audio/audio_1448dd110.h"
#include "americas/src/sub_story/game/audio/audio_1448dd170.h"
#include "americas/src/sub_story/game/audio/audio_1448dd1c0.h"
#include "americas/src/sub_story/game/audio/audio_1448dd1d0.h"
#include "americas/src/sub_story/game/audio/audio_1448dd1e0.h"
#include "americas/src/sub_story/game/audio/audio_1448dd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dd200.h"
#include "americas/src/sub_story/game/audio/audio_1448dd210.h"
#include "americas/src/sub_story/game/audio/audio_1448dd220.h"
#include "americas/src/sub_story/game/audio/audio_1448dd230.h"
#include "americas/src/sub_story/game/audio/audio_1448dd240.h"
#include "americas/src/sub_story/game/audio/audio_1448dd250.h"
#include "americas/src/sub_story/game/audio/audio_1448dd260.h"
#include "americas/src/sub_story/game/audio/audio_1448dd370.h"
#include "americas/src/sub_story/game/system/system_1448dd380.h"
#include "americas/src/sub_story/game/system/system_1448dd390.h"
#include "americas/src/sub_story/game/system/system_1448dd3a0.h"
#include "americas/src/sub_story/game/system/system_1448dd3b0.h"
#include "americas/src/sub_story/game/system/system_1448dd3c0.h"
#include "americas/src/sub_story/game/system/system_1448dd3d0.h"
#include "americas/src/sub_story/game/system/system_1448dd3e0.h"
#include "americas/src/sub_story/game/system/system_1448dd3f0.h"
#include "americas/src/sub_story/game/system/system_1448dd400.h"
#include "americas/src/sub_story/game/system/system_1448dd410.h"
#include "americas/src/sub_story/game/system/system_1448dd420.h"
#include "americas/src/sub_story/game/system/system_1448dd430.h"
#include "americas/src/sub_story/game/system/system_1448dd440.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c6710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd150.h"
#include "americas/src/sub_story/game/frontend/frontend_145806f40.h"
#include "americas/src/sub_story/game/audio/audio_14581f7a0.h"
#include "americas/src/sub_story/game/audio/audio_14581f800.h"
#include "americas/src/sub_story/game/audio/audio_14581f830.h"
#include "americas/src/sub_story/game/audio/audio_14581f890.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_14583edd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c120.h"
#include "americas/src/sub_story/game/peds/peds_14584c180.h"
#include "americas/src/sub_story/game/scene/scene_14586b8d0.h"
#include "americas/src/sub_story/game/network/network_14586b9a0.h"
#include "americas/src/sub_story/game/network/network_14586ba50.h"
#include "americas/src/sub_story/game/audio/audio_1458bd240.h"
#include "americas/src/sub_story/game/audio/audio_1458bd2a0.h"
#include "americas/src/sub_story/game/peds/peds_1458c10e0.h"
#include "americas/src/sub_story/game/peds/peds_1458c1a40.h"
#include "americas/src/sub_story/game/peds/peds_1458c6820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145901ef0.h"
#include "americas/src/sub_story/game/scene/scene_14591d640.h"
#include "americas/src/sub_story/game/scene/scene_14591d6a0.h"
#include "americas/src/sub_story/game/audio/audio_1459431b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459c1460.h"
#include "americas/src/sub_story/game/peds/peds_1459e2eb0.h"
#include "americas/src/sub_story/game/peds/peds_1459e80a0.h"
#include "americas/src/sub_story/game/peds/peds_1459e8180.h"
#include "americas/src/sub_story/game/peds/peds_1459e8260.h"
#include "americas/src/sub_story/game/stats/stats_145a11840.h"
#include "americas/src/sub_story/game/audio/audio_145a3bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42a30.h"
#include "americas/src/sub_story/game/network/network_145a52630.h"
#include "americas/src/sub_story/game/text/text_145a7db60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8daa0.h"
#include "americas/src/sub_story/game/task/ai_145a900a0.h"
#include "americas/src/sub_story/game/task/ai_145a95100.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fad0.h"
#include "americas/src/sub_story/game/stats/stats_145aaa0f0.h"
#include "americas/src/sub_story/game/network/network_145ac2370.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbe60.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbf30.h"
#include "americas/src/sub_story/game/streaming/streaming_145afde60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00de0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b231b0.h"
#include "americas/src/sub_story/game/system/system_145b35da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7e7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7e8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7e910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7e9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7ea30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7eab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7eb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e7eb90.h"
#include "americas/src/sub_story/game/scene/scene_145e7ec60.h"
#include "americas/src/sub_story/game/scene/scene_145e7ece0.h"
#include "americas/src/sub_story/game/scene/scene_145e7ed60.h"
#include "americas/src/sub_story/game/scene/scene_145e7edc0.h"
#include "americas/src/sub_story/game/scene/scene_145e7ee20.h"
#include "americas/src/sub_story/game/scene/scene_145e7ee30.h"
#include "americas/src/sub_story/game/scene/scene_145e7ee90.h"
#include "americas/src/sub_story/game/scene/scene_145e7eef0.h"
#include "americas/src/sub_story/game/scene/scene_145e7ef50.h"
#include "americas/src/sub_story/game/scene/scene_145e7efb0.h"
#include "americas/src/sub_story/game/scene/scene_145e7f010.h"
#include "americas/src/sub_story/game/peds/peds_145e7f020.h"
#include "americas/src/sub_story/game/peds/peds_145e7f080.h"
#include "americas/src/sub_story/game/peds/peds_145e7f090.h"
#include "americas/src/sub_story/game/peds/peds_145e7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f190.h"
#include "americas/src/sub_story/game/peds/peds_145e7f1e0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f260.h"
#include "americas/src/sub_story/game/peds/peds_145e7f2c0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f2e0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f350.h"
#include "americas/src/sub_story/game/peds/peds_145e7f3b0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f3d0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f480.h"
#include "americas/src/sub_story/game/peds/peds_145e7f4b0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f530.h"
#include "americas/src/sub_story/game/peds/peds_145e7f590.h"
#include "americas/src/sub_story/game/peds/peds_145e7f5f0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f650.h"
#include "americas/src/sub_story/game/peds/peds_145e7f6b0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f710.h"
#include "americas/src/sub_story/game/peds/peds_145e7f770.h"
#include "americas/src/sub_story/game/peds/peds_145e7f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f840.h"
#include "americas/src/sub_story/game/peds/peds_145e7f8a0.h"
#include "americas/src/sub_story/game/peds/peds_145e7f910.h"
#include "americas/src/sub_story/game/peds/peds_145e7f980.h"
#include "americas/src/sub_story/game/peds/peds_145e7f9f0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fa50.h"
#include "americas/src/sub_story/game/peds/peds_145e7fab0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fac0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fb20.h"
#include "americas/src/sub_story/game/peds/peds_145e7fb80.h"
#include "americas/src/sub_story/game/peds/peds_145e7fbe0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fc40.h"
#include "americas/src/sub_story/game/peds/peds_145e7fca0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fd00.h"
#include "americas/src/sub_story/game/peds/peds_145e7fd60.h"
#include "americas/src/sub_story/game/peds/peds_145e7fdc0.h"
#include "americas/src/sub_story/game/peds/peds_145e7fe20.h"
#include "americas/src/sub_story/game/peds/peds_145e7fe80.h"
#include "americas/src/sub_story/game/peds/peds_145e7ff00.h"
#include "americas/src/sub_story/game/peds/peds_145e7ff70.h"
#include "americas/src/sub_story/game/peds/peds_145e7ff80.h"
#include "americas/src/sub_story/game/peds/peds_145e7ffa0.h"
#include "americas/src/sub_story/game/peds/peds_145e7ffb0.h"
#include "americas/src/sub_story/game/peds/peds_145e7ffc0.h"
#include "americas/src/sub_story/game/peds/peds_145e80020.h"
#include "americas/src/sub_story/game/peds/peds_145e80030.h"
#include "americas/src/sub_story/game/peds/peds_145e80090.h"
#include "americas/src/sub_story/game/peds/peds_145e800a0.h"
#include "americas/src/sub_story/game/peds/peds_145e80100.h"
#include "americas/src/sub_story/game/peds/peds_145e80160.h"
#include "americas/src/sub_story/game/network/network_145e801c0.h"
#include "americas/src/sub_story/game/network/network_145e80220.h"
#include "americas/src/sub_story/game/network/network_145e80280.h"
#include "americas/src/sub_story/game/peds/peds_145e802e0.h"
#include "americas/src/sub_story/game/network/network_145e802f0.h"
#include "americas/src/sub_story/game/network/network_145e80350.h"
#include "americas/src/sub_story/game/network/network_145e803b0.h"
#include "americas/src/sub_story/game/network/network_145e80410.h"
#include "americas/src/sub_story/game/network/network_145e80470.h"
#include "americas/src/sub_story/game/network/network_145e804d0.h"
#include "americas/src/sub_story/game/text/text_145e80530.h"
#include "americas/src/sub_story/game/text/text_145e80540.h"
#include "americas/src/sub_story/game/text/text_145e805a0.h"
#include "americas/src/sub_story/game/text/text_145e80610.h"
#include "americas/src/sub_story/game/text/text_145e80620.h"
#include "americas/src/sub_story/game/text/text_145e80680.h"
#include "americas/src/sub_story/game/text/text_145e806e0.h"
#include "americas/src/sub_story/game/text/text_145e80740.h"
#include "americas/src/sub_story/game/text/text_145e807a0.h"
#include "americas/src/sub_story/game/text/text_145e80800.h"
#include "americas/src/sub_story/game/text/text_145e80860.h"
#include "americas/src/sub_story/game/text/text_145e808c0.h"
#include "americas/src/sub_story/game/text/text_145e80920.h"
#include "americas/src/sub_story/game/text/text_145e80980.h"
#include "americas/src/sub_story/game/text/text_145e80a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80b50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80d30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80f90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e80ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e81050.h"
#include "americas/src/sub_story/game/streaming/streaming_145e81060.h"
#include "americas/src/sub_story/game/streaming/streaming_145e81070.h"
#include "americas/src/sub_story/game/streaming/streaming_145e810f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e81150.h"
#include "americas/src/sub_story/game/animation/animation_145e811b0.h"
#include "americas/src/sub_story/game/animation/animation_145e81210.h"
#include "americas/src/sub_story/game/animation/animation_145e81270.h"
#include "americas/src/sub_story/game/animation/animation_145e812d0.h"
#include "americas/src/sub_story/game/animation/animation_145e81330.h"
#include "americas/src/sub_story/game/animation/animation_145e81390.h"
#include "americas/src/sub_story/game/animation/animation_145e813f0.h"

int32_t sub_1448d76f0(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_149feac60 = 0;
    *(ptr_u *)&g_149feac68 = (void *)sub_140004380;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149feac48 = 0;
    *(ptr_u *)&g_149feac50 = (void *)sub_140004380;
    *(uint64_u *)&g_149feab00 = 0;
    *(uint64_u *)&g_149feab30 = 0;
    *(uint64_u *)&g_149feaba0 = 0;
    *(uint64_u *)&g_149feac90 = 0;
    *(uint64_u *)&g_149feaca0 = 0;
    *(ptr_u *)&g_149feab08 = (void *)sub_140004380;
    *(ptr_u *)&g_149feab38 = (void *)sub_140004380;
    *(ptr_u *)&g_149feaba8 = (void *)sub_140004380;
    *(ptr_u *)&g_149feaca8 = (void *)sub_140004380;
    *(uint64_u *)&g_149feabb8 = 0;
    *(uint64_u *)&g_149feabe8 = 0;
    *(ptr_u *)&g_149feabc0 = (void *)sub_140004380;
    *(ptr_u *)&g_149feabf0 = (void *)sub_140004380;
    *(uint64_u *)&g_149feaa68 = 0;
    *(uint64_u *)&g_149feaa78 = 0;
    *(uint64_u *)&g_149feaa88 = 0;
    *(uint64_u *)&g_149feaa98 = 0;
    *(uint64_u *)&g_149feaaa8 = 0;
    *(uint64_u *)&g_149feaab8 = 0;
    *(uint64_u *)&g_149feaac8 = 0;
    *(uint64_u *)&g_149feaad8 = 0;
    *(uint64_u *)&g_149feab10 = 0;
    *(uint64_u *)&g_149feab20 = 0;
    *(uint64_u *)&g_149feab48 = 0;
    *(uint64_u *)&g_149feab58 = 0;
    *(uint64_u *)&g_149feab68 = 0;
    *(uint64_u *)&g_149feab78 = 0;
    *(uint64_u *)&g_149feabc8 = 0;
    *(uint64_u *)&g_149feabd8 = 0;
    *(uint64_u *)&g_149feac00 = 0;
    *(uint64_u *)&g_149feac10 = 0;
    *(uint64_u *)&g_149feac20 = 0;
    *(uint64_u *)&g_149feac30 = 0;
    *(uint64_u *)&g_149feac70 = 0;
    *(uint64_u *)&g_149feac80 = 0;
    *(uint64_u *)&g_149feacb8 = 0;
    *(uint64_u *)&g_149feacc8 = 0;
    *(ptr_u *)&g_149feaa70 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feaa80 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feaa90 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feaaa0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feaab0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feaac0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feaad0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feaae0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feab18 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feab28 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feab50 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feab60 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feab70 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feab80 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feabd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feabe0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feac08 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feac18 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feac28 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feac38 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feac78 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feac88 = (void *)sub_144083f30;
    *(ptr_u *)&g_149feacc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149feacd0 = (void *)sub_144083f30;
    *(uint64_u *)&g_149febac8 = 0;
    *(uint16_u *)&g_149febad0 = 0;
    *(uint16_u *)&g_149febad8 = 0;
    *(ptr_u *)&g_149feac98 = (void *)sub_140004380;
    *(ptr_u *)&g_149feacd8 = (void *)sub_141569e40;
    *(ptr_u *)&g_149feace8 = (void *)sub_145a9fbe0;
    *(ptr_u *)&g_149feacf0 = (void *)&g_149feacd8;
    *(ptr_u *)&g_149feacf8 = (void *)sub_145a9fad0;
    *(ptr_u *)&g_149fead00 = (void *)&g_149feace8;
    *(uint64_u *)&g_149feace0 = v1;
    *(ptr_u *)&g_149fead28 = (void *)sub_145e7e7f0;
    *(ptr_u *)&g_149fead08 = (void *)sub_1458c7160;
    *(ptr_u *)&g_149fead10 = (void *)&g_149feacf8;
    *(ptr_u *)&g_149fead38 = (void *)sub_145e7e800;
    *(ptr_u *)&g_149fead18 = (void *)sub_1458c71b0;
    *(ptr_u *)&g_149fead20 = (void *)&g_149fead08;
    *(ptr_u *)&g_149fead30 = (void *)&g_149fead18;
    *(ptr_u *)&g_149fead68 = (void *)sub_145e7e830;
    *(ptr_u *)&g_149fead48 = (void *)sub_145e7e810;
    *(ptr_u *)&g_149fead40 = (void *)&g_149fead28;
    *(ptr_u *)&g_149fead50 = (void *)&g_149fead38;
    *(ptr_u *)&g_149fead78 = (void *)sub_1458c6cf0;
    *(ptr_u *)&g_149fead58 = (void *)sub_145e7e820;
    *(ptr_u *)&g_149fead60 = (void *)&g_149fead48;
    *(ptr_u *)&g_149fead70 = (void *)&g_149fead58;
    *(ptr_u *)&g_149feada8 = (void *)sub_1458c6c80;
    *(ptr_u *)&g_149fead88 = (void *)sub_1458c6c30;
    *(ptr_u *)&g_149fead80 = (void *)&g_149fead68;
    *(ptr_u *)&g_149fead90 = (void *)&g_149fead78;
    *(ptr_u *)&g_149feadb8 = (void *)sub_1458c6f50;
    *(ptr_u *)&g_149fead98 = (void *)sub_1458c6bc0;
    *(ptr_u *)&g_149feada0 = (void *)&g_149fead88;
    *(ptr_u *)&g_149feadb0 = (void *)&g_149fead98;
    *(ptr_u *)&g_149feade8 = (void *)sub_1458c6a80;
    *(ptr_u *)&g_149feadc8 = (void *)sub_1458c6fa0;
    *(ptr_u *)&g_149feadc0 = (void *)&g_149feada8;
    *(ptr_u *)&g_149feadd0 = (void *)&g_149feadb8;
    *(ptr_u *)&g_149feadf8 = (void *)sub_1458c6a30;
    *(ptr_u *)&g_149feadd8 = (void *)sub_1458c6ec0;
    *(ptr_u *)&g_149feade0 = (void *)&g_149feadc8;
    *(ptr_u *)&g_149feadf0 = (void *)&g_149feadd8;
    *(ptr_u *)&g_149feae28 = (void *)sub_1458c6b20;
    *(ptr_u *)&g_149feae08 = (void *)sub_1458c7070;
    *(ptr_u *)&g_149feae00 = (void *)&g_149feade8;
    *(ptr_u *)&g_149feae10 = (void *)&g_149feadf8;
    *(ptr_u *)&g_149feae38 = (void *)sub_1458c72e0;
    *(ptr_u *)&g_149feae18 = (void *)sub_1458c6ff0;
    *(ptr_u *)&g_149feae20 = (void *)&g_149feae08;
    *(ptr_u *)&g_149feae30 = (void *)&g_149feae18;
    *(ptr_u *)&g_149feae68 = (void *)sub_1458c70c0;
    *(ptr_u *)&g_149feae48 = (void *)sub_1458c7200;
    *(ptr_u *)&g_149feae40 = (void *)&g_149feae28;
    *(ptr_u *)&g_149feae50 = (void *)&g_149feae38;
    *(ptr_u *)&g_149feae78 = (void *)sub_1458c6db0;
    *(ptr_u *)&g_149feae58 = (void *)sub_1458c6ad0;
    *(ptr_u *)&g_149feae60 = (void *)&g_149feae48;
    *(ptr_u *)&g_149feae70 = (void *)&g_149feae58;
    *(ptr_u *)&g_149feaea8 = (void *)sub_145902060;
    *(ptr_u *)&g_149feae88 = (void *)sub_1458c6d40;
    *(ptr_u *)&g_149feae80 = (void *)&g_149feae68;
    *(ptr_u *)&g_149feae90 = (void *)&g_149feae78;
    *(ptr_u *)&g_149feaeb8 = (void *)sub_1458c6e60;
    *(ptr_u *)&g_149feae98 = (void *)sub_1458c6e00;
    *(ptr_u *)&g_149feaea0 = (void *)&g_149feae88;
    *(ptr_u *)&g_149feaeb0 = (void *)&g_149feae98;
    *(ptr_u *)&g_149feaee8 = (void *)sub_145a7dc10;
    *(ptr_u *)&g_149feaec8 = (void *)sub_1458c6b70;
    *(ptr_u *)&g_149feaec0 = (void *)&g_149feaea8;
    *(ptr_u *)&g_149feaed0 = (void *)&g_149feaeb8;
    *(ptr_u *)&g_149feaef8 = (void *)sub_145a7dc60;
    *(ptr_u *)&g_149feaed8 = (void *)sub_1458c6820;
    *(ptr_u *)&g_149feaee0 = (void *)&g_149feaec8;
    *(ptr_u *)&g_149feaef0 = (void *)&g_149feaed8;
    *(ptr_u *)&g_149feaf28 = (void *)sub_145e7e8b0;
    *(ptr_u *)&g_149feaf08 = (void *)sub_145a7db60;
    *(ptr_u *)&g_149feaf00 = (void *)&g_149feaee8;
    *(ptr_u *)&g_149feaf10 = (void *)&g_149feaef8;
    *(ptr_u *)&g_149feaf38 = (void *)sub_145e7e910;
    *(ptr_u *)&g_149feaf18 = (void *)sub_145e7e840;
    *(ptr_u *)&g_149feaf20 = (void *)&g_149feaf08;
    *(ptr_u *)&g_149feaf30 = (void *)&g_149feaf18;
    *(ptr_u *)&g_149feaf68 = (void *)sub_145a118b0;
    *(ptr_u *)&g_149feaf48 = (void *)sub_145e7e9b0;
    *(ptr_u *)&g_149feaf40 = (void *)&g_149feaf28;
    *(ptr_u *)&g_149feaf50 = (void *)&g_149feaf38;
    *(ptr_u *)&g_149feaf78 = (void *)sub_145e7ea90;
    *(ptr_u *)&g_149feaf58 = (void *)sub_145e7ea30;
    *(ptr_u *)&g_149feaf60 = (void *)&g_149feaf48;
    *(ptr_u *)&g_149feaf70 = (void *)&g_149feaf58;
    *(ptr_u *)&g_149feafa8 = (void *)sub_145e7eb10;
    *(ptr_u *)&g_149feaf88 = (void *)sub_145e7eaa0;
    *(ptr_u *)&g_149feaf80 = (void *)&g_149feaf68;
    *(ptr_u *)&g_149feaf90 = (void *)&g_149feaf78;
    *(ptr_u *)&g_149feafb8 = (void *)sub_145e7eb90;
    *(ptr_u *)&g_149feaf98 = (void *)sub_145e7eab0;
    *(ptr_u *)&g_149feafa0 = (void *)&g_149feaf88;
    *(ptr_u *)&g_149feafb0 = (void *)&g_149feaf98;
    *(ptr_u *)&g_149feafe8 = (void *)sub_145e7ece0;
    *(ptr_u *)&g_149feafc8 = (void *)sub_145a11840;
    *(ptr_u *)&g_149feafc0 = (void *)&g_149feafa8;
    *(ptr_u *)&g_149feafd0 = (void *)&g_149feafb8;
    *(ptr_u *)&g_149feaff8 = (void *)sub_145acbd40;
    *(ptr_u *)&g_149feafd8 = (void *)sub_145e7ec60;
    *(ptr_u *)&g_149feafe0 = (void *)&g_149feafc8;
    *(ptr_u *)&g_149feaff0 = (void *)&g_149feafd8;
    *(ptr_u *)&g_149feb028 = (void *)sub_14586ba10;
    *(ptr_u *)&g_149feb008 = (void *)sub_145acbcc0;
    *(ptr_u *)&g_149feb000 = (void *)&g_149feafe8;
    *(ptr_u *)&g_149feb010 = (void *)&g_149feaff8;
    *(ptr_u *)&g_149feb038 = (void *)sub_14586b9b0;
    *(ptr_u *)&g_149feb018 = (void *)sub_14586ba60;
    *(ptr_u *)&g_149feb020 = (void *)&g_149feb008;
    *(ptr_u *)&g_149feb030 = (void *)&g_149feb018;
    *(ptr_u *)&g_149feb068 = (void *)sub_145e7ed60;
    *(ptr_u *)&g_149feb048 = (void *)sub_14586b8d0;
    *(ptr_u *)&g_149feb040 = (void *)&g_149feb028;
    *(ptr_u *)&g_149feb050 = (void *)&g_149feb038;
    *(ptr_u *)&g_149feb078 = (void *)sub_145e7edc0;
    *(ptr_u *)&g_149feb058 = (void *)sub_14586b940;
    *(ptr_u *)&g_149feb060 = (void *)&g_149feb048;
    *(ptr_u *)&g_149feb070 = (void *)&g_149feb058;
    *(ptr_u *)&g_149feb0a8 = (void *)sub_145e7ee20;
    *(ptr_u *)&g_149feb088 = (void *)sub_145b00e60;
    *(ptr_u *)&g_149feb080 = (void *)&g_149feb068;
    *(ptr_u *)&g_149feb090 = (void *)&g_149feb078;
    *(ptr_u *)&g_149feb0b8 = (void *)sub_145e7ee30;
    *(ptr_u *)&g_149feb098 = (void *)sub_145b00de0;
    *(ptr_u *)&g_149feb0a0 = (void *)&g_149feb088;
    *(ptr_u *)&g_149feb0b0 = (void *)&g_149feb098;
    *(ptr_u *)&g_149feb0e8 = (void *)sub_145e7ee90;
    *(ptr_u *)&g_149feb0c8 = (void *)sub_14591d6b0;
    *(ptr_u *)&g_149feb0c0 = (void *)&g_149feb0a8;
    *(ptr_u *)&g_149feb0d0 = (void *)&g_149feb0b8;
    *(ptr_u *)&g_149feb0f8 = (void *)sub_145e7eef0;
    *(ptr_u *)&g_149feb0d8 = (void *)sub_14591d640;
    *(ptr_u *)&g_149feb0e0 = (void *)&g_149feb0c8;
    *(ptr_u *)&g_149feb0f0 = (void *)&g_149feb0d8;
    *(ptr_u *)&g_149feb128 = (void *)sub_145e7f010;
    *(ptr_u *)&g_149feb108 = (void *)sub_145e7ef50;
    *(ptr_u *)&g_149feb100 = (void *)&g_149feb0e8;
    *(ptr_u *)&g_149feb110 = (void *)&g_149feb0f8;
    *(ptr_u *)&g_149feb138 = (void *)sub_145e7f020;
    *(ptr_u *)&g_149feb118 = (void *)sub_145e7efb0;
    *(ptr_u *)&g_149feb120 = (void *)&g_149feb108;
    *(ptr_u *)&g_149feb130 = (void *)&g_149feb118;
    *(ptr_u *)&g_149feb168 = (void *)sub_145e7f0f0;
    *(ptr_u *)&g_149feb148 = (void *)sub_145e7f080;
    *(ptr_u *)&g_149feb140 = (void *)&g_149feb128;
    *(ptr_u *)&g_149feb150 = (void *)&g_149feb138;
    *(ptr_u *)&g_149feb178 = (void *)sub_145e7f190;
    *(ptr_u *)&g_149feb158 = (void *)sub_145e7f090;
    *(ptr_u *)&g_149feb160 = (void *)&g_149feb148;
    *(ptr_u *)&g_149feb170 = (void *)&g_149feb158;
    *(ptr_u *)&g_149feb1a8 = (void *)sub_145e7f1e0;
    *(ptr_u *)&g_149feb188 = (void *)sub_145b35e40;
    *(ptr_u *)&g_149feb180 = (void *)&g_149feb168;
    *(ptr_u *)&g_149feb190 = (void *)&g_149feb178;
    *(ptr_u *)&g_149feb1b8 = (void *)sub_145e7f260;
    *(ptr_u *)&g_149feb198 = (void *)sub_145b35da0;
    *(ptr_u *)&g_149feb1a0 = (void *)&g_149feb188;
    *(ptr_u *)&g_149feb1b0 = (void *)&g_149feb198;
    *(ptr_u *)&g_149feb1e8 = (void *)sub_1459e8130;
    *(ptr_u *)&g_149feb1c8 = (void *)sub_145e7f2c0;
    *(ptr_u *)&g_149feb1c0 = (void *)&g_149feb1a8;
    *(ptr_u *)&g_149feb1d0 = (void *)&g_149feb1b8;
    *(ptr_u *)&g_149feb1f8 = (void *)sub_1459e80a0;
    *(ptr_u *)&g_149feb1d8 = (void *)sub_145e7f2d0;
    *(ptr_u *)&g_149feb1e0 = (void *)&g_149feb1c8;
    *(ptr_u *)&g_149feb1f0 = (void *)&g_149feb1d8;
    *(ptr_u *)&g_149feb228 = (void *)sub_145e7f3b0;
    *(ptr_u *)&g_149feb208 = (void *)sub_145e7f2e0;
    *(ptr_u *)&g_149feb200 = (void *)&g_149feb1e8;
    *(ptr_u *)&g_149feb210 = (void *)&g_149feb1f8;
    *(ptr_u *)&g_149feb238 = (void *)sub_145e7f3c0;
    *(ptr_u *)&g_149feb218 = (void *)sub_145e7f350;
    *(ptr_u *)&g_149feb220 = (void *)&g_149feb208;
    *(ptr_u *)&g_149feb230 = (void *)&g_149feb218;
    *(ptr_u *)&g_149feb268 = (void *)sub_145a952c0;
    *(ptr_u *)&g_149feb248 = (void *)sub_145a95220;
    *(ptr_u *)&g_149feb240 = (void *)&g_149feb228;
    *(ptr_u *)&g_149feb250 = (void *)&g_149feb238;
    *(ptr_u *)&g_149feb278 = (void *)sub_145a95100;
    *(ptr_u *)&g_149feb258 = (void *)sub_145a95270;
    *(ptr_u *)&g_149feb260 = (void *)&g_149feb248;
    *(ptr_u *)&g_149feb270 = (void *)&g_149feb258;
    *(ptr_u *)&g_149feb2a8 = (void *)sub_145902100;
    *(ptr_u *)&g_149feb288 = (void *)sub_145e7f3d0;
    *(ptr_u *)&g_149feb280 = (void *)&g_149feb268;
    *(ptr_u *)&g_149feb290 = (void *)&g_149feb278;
    *(ptr_u *)&g_149feb2b8 = (void *)sub_145902730;
    *(ptr_u *)&g_149feb298 = (void *)sub_145806f40;
    *(ptr_u *)&g_149feb2a0 = (void *)&g_149feb288;
    *(ptr_u *)&g_149feb2b0 = (void *)&g_149feb298;
    *(ptr_u *)&g_149feb2e8 = (void *)sub_145902540;
    *(ptr_u *)&g_149feb2c8 = (void *)sub_1459024a0;
    *(ptr_u *)&g_149feb2c0 = (void *)&g_149feb2a8;
    *(ptr_u *)&g_149feb2d0 = (void *)&g_149feb2b8;
    *(ptr_u *)&g_149feb2f8 = (void *)sub_145902430;
    *(ptr_u *)&g_149feb2d8 = (void *)sub_1459024f0;
    *(ptr_u *)&g_149feb2e0 = (void *)&g_149feb2c8;
    *(ptr_u *)&g_149feb2f0 = (void *)&g_149feb2d8;
    *(ptr_u *)&g_149feb328 = (void *)sub_1459021a0;
    *(ptr_u *)&g_149feb308 = (void *)sub_145902590;
    *(ptr_u *)&g_149feb300 = (void *)&g_149feb2e8;
    *(ptr_u *)&g_149feb310 = (void *)&g_149feb2f8;
    *(ptr_u *)&g_149feb338 = (void *)sub_145902150;
    *(ptr_u *)&g_149feb318 = (void *)sub_1459023e0;
    *(ptr_u *)&g_149feb320 = (void *)&g_149feb308;
    *(ptr_u *)&g_149feb330 = (void *)&g_149feb318;
    *(ptr_u *)&g_149feb368 = (void *)sub_145e7f490;
    *(ptr_u *)&g_149feb348 = (void *)sub_1459020b0;
    *(ptr_u *)&g_149feb340 = (void *)&g_149feb328;
    *(ptr_u *)&g_149feb350 = (void *)&g_149feb338;
    *(ptr_u *)&g_149feb378 = (void *)sub_145e7f4a0;
    *(ptr_u *)&g_149feb358 = (void *)sub_145e7f480;
    *(ptr_u *)&g_149feb360 = (void *)&g_149feb348;
    *(ptr_u *)&g_149feb370 = (void *)&g_149feb358;
    *(ptr_u *)&g_149feb3a8 = (void *)sub_145e7f530;
    *(ptr_u *)&g_149feb388 = (void *)sub_145901ef0;
    *(ptr_u *)&g_149feb380 = (void *)&g_149feb368;
    *(ptr_u *)&g_149feb390 = (void *)&g_149feb378;
    *(ptr_u *)&g_149feb3b8 = (void *)sub_145e7f590;
    *(ptr_u *)&g_149feb398 = (void *)sub_145e7f4b0;
    *(ptr_u *)&g_149feb3a0 = (void *)&g_149feb388;
    *(ptr_u *)&g_149feb3b0 = (void *)&g_149feb398;
    *(ptr_u *)&g_149feb3e8 = (void *)sub_1459433c0;
    *(ptr_u *)&g_149feb3c8 = (void *)sub_145e7f5f0;
    *(ptr_u *)&g_149feb3c0 = (void *)&g_149feb3a8;
    *(ptr_u *)&g_149feb3d0 = (void *)&g_149feb3b8;
    *(ptr_u *)&g_149feb3f8 = (void *)sub_145943370;
    *(ptr_u *)&g_149feb3d8 = (void *)sub_145943320;
    *(ptr_u *)&g_149feb3e0 = (void *)&g_149feb3c8;
    *(ptr_u *)&g_149feb3f0 = (void *)&g_149feb3d8;
    *(ptr_u *)&g_149feb428 = (void *)sub_145e7f6b0;
    *(ptr_u *)&g_149feb408 = (void *)sub_1459431b0;
    *(ptr_u *)&g_149feb400 = (void *)&g_149feb3e8;
    *(ptr_u *)&g_149feb410 = (void *)&g_149feb3f8;
    *(ptr_u *)&g_149feb438 = (void *)sub_145e7f710;
    *(ptr_u *)&g_149feb418 = (void *)sub_145e7f650;
    *(ptr_u *)&g_149feb420 = (void *)&g_149feb408;
    *(ptr_u *)&g_149feb430 = (void *)&g_149feb418;
    *(ptr_u *)&g_149feb468 = (void *)sub_145a3c0c0;
    *(ptr_u *)&g_149feb448 = (void *)sub_145e7f770;
    *(ptr_u *)&g_149feb440 = (void *)&g_149feb428;
    *(ptr_u *)&g_149feb450 = (void *)&g_149feb438;
    *(ptr_u *)&g_149feb478 = (void *)sub_145a3c050;
    *(ptr_u *)&g_149feb458 = (void *)sub_145a3c110;
    *(ptr_u *)&g_149feb460 = (void *)&g_149feb448;
    *(ptr_u *)&g_149feb470 = (void *)&g_149feb458;
    *(ptr_u *)&g_149feb4a8 = (void *)sub_145a526f0;
    *(ptr_u *)&g_149feb488 = (void *)sub_145a3c000;
    *(ptr_u *)&g_149feb480 = (void *)&g_149feb468;
    *(ptr_u *)&g_149feb490 = (void *)&g_149feb478;
    *(ptr_u *)&g_149feb4b8 = (void *)sub_145a52740;
    *(ptr_u *)&g_149feb498 = (void *)sub_145a3bf40;
    *(ptr_u *)&g_149feb4a0 = (void *)&g_149feb488;
    *(ptr_u *)&g_149feb4b0 = (void *)&g_149feb498;
    *(ptr_u *)&g_149feb4e8 = (void *)sub_145e7f7e0;
    *(ptr_u *)&g_149feb4c8 = (void *)sub_145a52790;
    *(ptr_u *)&g_149feb4c0 = (void *)&g_149feb4a8;
    *(ptr_u *)&g_149feb4d0 = (void *)&g_149feb4b8;
    *(ptr_u *)&g_149feb4f8 = (void *)sub_145a42af0;
    *(ptr_u *)&g_149feb4d8 = (void *)sub_145a52630;
    *(ptr_u *)&g_149feb4e0 = (void *)&g_149feb4c8;
    *(ptr_u *)&g_149feb4f0 = (void *)&g_149feb4d8;
    *(ptr_u *)&g_149feb528 = (void *)sub_145a42a30;
    *(ptr_u *)&g_149feb508 = (void *)sub_145a42b40;
    *(ptr_u *)&g_149feb500 = (void *)&g_149feb4e8;
    *(ptr_u *)&g_149feb510 = (void *)&g_149feb4f8;
    *(ptr_u *)&g_149feb538 = (void *)sub_145b23260;
    *(ptr_u *)&g_149feb518 = (void *)sub_145a42b90;
    *(ptr_u *)&g_149feb520 = (void *)&g_149feb508;
    *(ptr_u *)&g_149feb530 = (void *)&g_149feb518;
    *(ptr_u *)&g_149feb568 = (void *)sub_145a900a0;
    *(ptr_u *)&g_149feb548 = (void *)sub_145b231b0;
    *(ptr_u *)&g_149feb540 = (void *)&g_149feb528;
    *(ptr_u *)&g_149feb550 = (void *)&g_149feb538;
    *(ptr_u *)&g_149feb578 = (void *)sub_145a90170;
    *(ptr_u *)&g_149feb558 = (void *)sub_145e7f840;
    *(ptr_u *)&g_149feb560 = (void *)&g_149feb548;
    *(ptr_u *)&g_149feb570 = (void *)&g_149feb558;
    *(ptr_u *)&g_149feb5a8 = (void *)sub_145e7f8a0;
    *(ptr_u *)&g_149feb588 = (void *)sub_1457dd160;
    *(ptr_u *)&g_149feb580 = (void *)&g_149feb568;
    *(ptr_u *)&g_149feb590 = (void *)&g_149feb578;
    *(ptr_u *)&g_149feb5b8 = (void *)sub_145e7f910;
    *(ptr_u *)&g_149feb598 = (void *)sub_1419123a0;
    *(ptr_u *)&g_149feb5a0 = (void *)&g_149feb588;
    *(ptr_u *)&g_149feb5b0 = (void *)&g_149feb598;
    *(ptr_u *)&g_149feb5e8 = (void *)sub_1459e8180;
    *(ptr_u *)&g_149feb5c8 = (void *)sub_145e7f980;
    *(ptr_u *)&g_149feb5c0 = (void *)&g_149feb5a8;
    *(ptr_u *)&g_149feb5d0 = (void *)&g_149feb5b8;
    *(ptr_u *)&g_149feb5f8 = (void *)sub_145e7f9f0;
    *(ptr_u *)&g_149feb5d8 = (void *)sub_1459e8210;
    *(ptr_u *)&g_149feb5e0 = (void *)&g_149feb5c8;
    *(ptr_u *)&g_149feb5f0 = (void *)&g_149feb5d8;
    *(ptr_u *)&g_149feb628 = (void *)sub_145e7fac0;
    *(ptr_u *)&g_149feb608 = (void *)sub_145e7fa50;
    *(ptr_u *)&g_149feb600 = (void *)&g_149feb5e8;
    *(ptr_u *)&g_149feb610 = (void *)&g_149feb5f8;
    *(ptr_u *)&g_149feb638 = (void *)sub_145acbe10;
    *(ptr_u *)&g_149feb618 = (void *)sub_145e7fab0;
    *(ptr_u *)&g_149feb620 = (void *)&g_149feb608;
    *(ptr_u *)&g_149feb630 = (void *)&g_149feb618;
    *(ptr_u *)&g_149feb668 = (void *)sub_145e7fb80;
    *(ptr_u *)&g_149feb648 = (void *)sub_145acbd90;
    *(ptr_u *)&g_149feb640 = (void *)&g_149feb628;
    *(ptr_u *)&g_149feb650 = (void *)&g_149feb638;
    *(ptr_u *)&g_149feb678 = (void *)sub_145e7fbe0;
    *(ptr_u *)&g_149feb658 = (void *)sub_145e7fb20;
    *(ptr_u *)&g_149feb660 = (void *)&g_149feb648;
    *(ptr_u *)&g_149feb670 = (void *)&g_149feb658;
    *(ptr_u *)&g_149feb6a8 = (void *)sub_145e7fd00;
    *(ptr_u *)&g_149feb688 = (void *)sub_145e7fc40;
    *(ptr_u *)&g_149feb680 = (void *)&g_149feb668;
    *(ptr_u *)&g_149feb690 = (void *)&g_149feb678;
    *(ptr_u *)&g_149feb6b8 = (void *)sub_145e7fd60;
    *(ptr_u *)&g_149feb698 = (void *)sub_145e7fca0;
    *(ptr_u *)&g_149feb6a0 = (void *)&g_149feb688;
    *(ptr_u *)&g_149feb6b0 = (void *)&g_149feb698;
    *(ptr_u *)&g_149feb6e8 = (void *)sub_145e7fe80;
    *(ptr_u *)&g_149feb6c8 = (void *)sub_145e7fdc0;
    *(ptr_u *)&g_149feb6c0 = (void *)&g_149feb6a8;
    *(ptr_u *)&g_149feb6d0 = (void *)&g_149feb6b8;
    *(ptr_u *)&g_149feb6f8 = (void *)sub_145ac23e0;
    *(ptr_u *)&g_149feb6d8 = (void *)sub_145e7fe20;
    *(ptr_u *)&g_149feb6e0 = (void *)&g_149feb6c8;
    *(ptr_u *)&g_149feb6f0 = (void *)&g_149feb6d8;
    *(ptr_u *)&g_149feb728 = (void *)sub_14581f810;
    *(ptr_u *)&g_149feb708 = (void *)sub_145ac2370;
    *(ptr_u *)&g_149feb700 = (void *)&g_149feb6e8;
    *(ptr_u *)&g_149feb710 = (void *)&g_149feb6f8;
    *(ptr_u *)&g_149feb738 = (void *)sub_145e7ff70;
    *(ptr_u *)&g_149feb718 = (void *)sub_145e7ff00;
    *(ptr_u *)&g_149feb720 = (void *)&g_149feb708;
    *(ptr_u *)&g_149feb730 = (void *)&g_149feb718;
    *(ptr_u *)&g_149feb768 = (void *)sub_145e7ff90;
    *(ptr_u *)&g_149feb748 = (void *)sub_14581f7a0;
    *(ptr_u *)&g_149feb740 = (void *)&g_149feb728;
    *(ptr_u *)&g_149feb750 = (void *)&g_149feb738;
    *(ptr_u *)&g_149feb778 = (void *)sub_145acbee0;
    *(ptr_u *)&g_149feb758 = (void *)sub_145e7ff80;
    *(ptr_u *)&g_149feb760 = (void *)&g_149feb748;
    *(ptr_u *)&g_149feb770 = (void *)&g_149feb758;
    *(ptr_u *)&g_149feb7a8 = (void *)sub_145e7ffb0;
    *(ptr_u *)&g_149feb788 = (void *)sub_145e7ffa0;
    *(ptr_u *)&g_149feb780 = (void *)&g_149feb768;
    *(ptr_u *)&g_149feb790 = (void *)&g_149feb778;
    *(ptr_u *)&g_149feb7b8 = (void *)sub_145e7ffc0;
    *(ptr_u *)&g_149feb798 = (void *)sub_145acbe60;
    *(ptr_u *)&g_149feb7a0 = (void *)&g_149feb788;
    *(ptr_u *)&g_149feb7b0 = (void *)&g_149feb798;
    *(ptr_u *)&g_149feb7e8 = (void *)sub_145e80090;
    *(ptr_u *)&g_149feb7c8 = (void *)sub_145e80020;
    *(ptr_u *)&g_149feb7c0 = (void *)&g_149feb7a8;
    *(ptr_u *)&g_149feb7d0 = (void *)&g_149feb7b8;
    *(ptr_u *)&g_149feb7f8 = (void *)sub_1457c6720;
    *(ptr_u *)&g_149feb7d8 = (void *)sub_145e80030;
    *(ptr_u *)&g_149feb7e0 = (void *)&g_149feb7c8;
    *(ptr_u *)&g_149feb7f0 = (void *)&g_149feb7d8;
    *(ptr_u *)&g_149feb828 = (void *)sub_145e80160;
    *(ptr_u *)&g_149feb808 = (void *)sub_145e800a0;
    *(ptr_u *)&g_149feb800 = (void *)&g_149feb7e8;
    *(ptr_u *)&g_149feb810 = (void *)&g_149feb7f8;
    *(ptr_u *)&g_149feb838 = (void *)sub_145e801c0;
    *(ptr_u *)&g_149feb818 = (void *)sub_145e80100;
    *(ptr_u *)&g_149feb820 = (void *)&g_149feb808;
    *(ptr_u *)&g_149feb830 = (void *)&g_149feb818;
    *(ptr_u *)&g_149feb868 = (void *)sub_145e802e0;
    *(ptr_u *)&g_149feb848 = (void *)sub_145e80220;
    *(ptr_u *)&g_149feb840 = (void *)&g_149feb828;
    *(ptr_u *)&g_149feb850 = (void *)&g_149feb838;
    *(ptr_u *)&g_149feb878 = (void *)sub_145e802f0;
    *(ptr_u *)&g_149feb858 = (void *)sub_145e80280;
    *(ptr_u *)&g_149feb860 = (void *)&g_149feb848;
    *(ptr_u *)&g_149feb870 = (void *)&g_149feb858;
    *(ptr_u *)&g_149feb8a8 = (void *)sub_145e80410;
    *(ptr_u *)&g_149feb888 = (void *)sub_145e80350;
    *(ptr_u *)&g_149feb880 = (void *)&g_149feb868;
    *(ptr_u *)&g_149feb890 = (void *)&g_149feb878;
    *(ptr_u *)&g_149feb8b8 = (void *)sub_145e80470;
    *(ptr_u *)&g_149feb898 = (void *)sub_145e803b0;
    *(ptr_u *)&g_149feb8a0 = (void *)&g_149feb888;
    *(ptr_u *)&g_149feb8b0 = (void *)&g_149feb898;
    *(ptr_u *)&g_149feb8e8 = (void *)sub_145e80540;
    *(ptr_u *)&g_149feb8c8 = (void *)sub_145e804d0;
    *(ptr_u *)&g_149feb8c0 = (void *)&g_149feb8a8;
    *(ptr_u *)&g_149feb8d0 = (void *)&g_149feb8b8;
    *(ptr_u *)&g_149feb8f8 = (void *)sub_145e805a0;
    *(ptr_u *)&g_149feb8d8 = (void *)sub_145e80530;
    *(ptr_u *)&g_149feb8e0 = (void *)&g_149feb8c8;
    *(ptr_u *)&g_149feb8f0 = (void *)&g_149feb8d8;
    *(ptr_u *)&g_149feb928 = (void *)sub_145e80680;
    *(ptr_u *)&g_149feb908 = (void *)sub_145e80610;
    *(ptr_u *)&g_149feb900 = (void *)&g_149feb8e8;
    *(ptr_u *)&g_149feb910 = (void *)&g_149feb8f8;
    *(ptr_u *)&g_149feb938 = (void *)sub_14581f8a0;
    *(ptr_u *)&g_149feb918 = (void *)sub_145e80620;
    *(ptr_u *)&g_149feb920 = (void *)&g_149feb908;
    *(ptr_u *)&g_149feb930 = (void *)&g_149feb918;
    *(ptr_u *)&g_149feb968 = (void *)sub_145e80740;
    *(ptr_u *)&g_149feb948 = (void *)sub_14581f830;
    *(ptr_u *)&g_149feb940 = (void *)&g_149feb928;
    *(ptr_u *)&g_149feb950 = (void *)&g_149feb938;
    *(ptr_u *)&g_149feb978 = (void *)sub_145e807a0;
    *(ptr_u *)&g_149feb958 = (void *)sub_145e806e0;
    *(ptr_u *)&g_149feb960 = (void *)&g_149feb948;
    *(ptr_u *)&g_149feb970 = (void *)&g_149feb958;
    *(ptr_u *)&g_149feb9a8 = (void *)sub_145e808c0;
    *(ptr_u *)&g_149feb988 = (void *)sub_145e80800;
    *(ptr_u *)&g_149feb980 = (void *)&g_149feb968;
    *(ptr_u *)&g_149feb990 = (void *)&g_149feb978;
    *(ptr_u *)&g_149feb9b8 = (void *)sub_145e80920;
    *(ptr_u *)&g_149feb998 = (void *)sub_145e80860;
    *(ptr_u *)&g_149feb9a0 = (void *)&g_149feb988;
    *(ptr_u *)&g_149feb9b0 = (void *)&g_149feb998;
    *(ptr_u *)&g_149feb9e8 = (void *)sub_1458bd240;
    *(ptr_u *)&g_149feb9c8 = (void *)sub_145e80980;
    *(ptr_u *)&g_149feb9c0 = (void *)&g_149feb9a8;
    *(ptr_u *)&g_149feb9d0 = (void *)&g_149feb9b8;
    *(ptr_u *)&g_149feb9f8 = (void *)sub_145e80a10;
    *(ptr_u *)&g_149feb9d8 = (void *)sub_1458bd2b0;
    *(ptr_u *)&g_149feb9e0 = (void *)&g_149feb9c8;
    *(ptr_u *)&g_149feb9f0 = (void *)&g_149feb9d8;
    *(ptr_u *)&g_149feba28 = (void *)sub_14583ed70;
    *(ptr_u *)&g_149feba08 = (void *)sub_145e80a70;
    *(ptr_u *)&g_149feba00 = (void *)&g_149feb9e8;
    *(ptr_u *)&g_149feba10 = (void *)&g_149feb9f8;
    *(ptr_u *)&g_149feba38 = (void *)sub_145e80af0;
    *(ptr_u *)&g_149feba18 = (void *)sub_14583ede0;
    *(ptr_u *)&g_149feba20 = (void *)&g_149feba08;
    *(ptr_u *)&g_149feba30 = (void *)&g_149feba18;
    *(ptr_u *)&g_149feba68 = (void *)sub_1448daba0;
    *(ptr_u *)&g_149feba48 = (void *)sub_145e80b50;
    *(ptr_u *)&g_149feba40 = (void *)&g_149feba28;
    *(ptr_u *)&g_149feba50 = (void *)&g_149feba38;
    *(ptr_u *)&g_149feba78 = (void *)sub_145e80c10;
    *(ptr_u *)&g_149feba58 = (void *)sub_145e80bb0;
    *(ptr_u *)&g_149feba60 = (void *)&g_149feba48;
    *(ptr_u *)&g_149feba70 = (void *)&g_149feba58;
    *(ptr_u *)&g_149febaa8 = (void *)sub_145afdee0;
    *(ptr_u *)&g_149feba88 = (void *)sub_145e80c70;
    *(ptr_u *)&g_149feba80 = (void *)&g_149feba68;
    *(ptr_u *)&g_149feba90 = (void *)&g_149feba78;
    *(ptr_u *)&g_149febab8 = (void *)sub_145afde60;
    *(ptr_u *)&g_149feba98 = (void *)sub_145e80cd0;
    *(ptr_u *)&g_149febaa0 = (void *)&g_149feba88;
    *(ptr_u *)&g_149febab0 = (void *)&g_149feba98;
    *(ptr_u *)&g_149febac0 = (void *)&g_149febaa8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149febab8;
    atexit(sub_1448dac00);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149febc88 = 0;
    *(uint64_u *)&g_149febc98 = 0;
    *(uint64_u *)&g_149febca8 = 0;
    *(uint64_u *)&g_149febcb8 = 0;
    *(ptr_u *)&g_149febc90 = (void *)sub_144083f70;
    *(ptr_u *)&g_149febca0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149febcb0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149febcc0 = (void *)sub_144083f30;
    *(uint64_u *)&g_149fec098 = 0;
    *(uint8_t *)&g_149fec0a0 = 0;
    *(uint8_t *)&g_149fec0a8 = 0;
    *(ptr_u *)&g_149febae0 = (void *)sub_145e80d30;
    *(ptr_u *)&g_149febaf0 = (void *)sub_145e80d40;
    *(ptr_u *)&g_149febb10 = (void *)sub_145e80d60;
    *(ptr_u *)&g_149febaf8 = (void *)&g_149febae0;
    *(ptr_u *)&g_149febb00 = (void *)sub_145e80d50;
    *(ptr_u *)&g_149febb20 = (void *)sub_145e80d70;
    *(ptr_u *)&g_149febb18 = (void *)&g_149febb00;
    *(ptr_u *)&g_149febb30 = (void *)sub_145e80d80;
    *(ptr_u *)&g_149febb50 = (void *)sub_145e80da0;
    *(uint64_u *)&g_149febae8 = v2;
    *(ptr_u *)&g_149febb38 = (void *)&g_149febb20;
    *(ptr_u *)&g_149febb40 = (void *)sub_145e80d90;
    *(ptr_u *)&g_149febb60 = (void *)sub_145e80db0;
    *(ptr_u *)&g_149febb08 = (void *)&g_149febaf0;
    *(ptr_u *)&g_149febb58 = (void *)&g_149febb40;
    *(ptr_u *)&g_149febb70 = (void *)sub_145e80dc0;
    *(ptr_u *)&g_149febb90 = (void *)sub_145e80de0;
    *(ptr_u *)&g_149febb28 = (void *)&g_149febb10;
    *(ptr_u *)&g_149febb78 = (void *)&g_149febb60;
    *(ptr_u *)&g_149febb80 = (void *)sub_145e80dd0;
    *(ptr_u *)&g_149febba0 = (void *)sub_145e80df0;
    *(ptr_u *)&g_149febb48 = (void *)&g_149febb30;
    *(ptr_u *)&g_149febb98 = (void *)&g_149febb80;
    *(ptr_u *)&g_149febbb0 = (void *)sub_145e80e00;
    *(ptr_u *)&g_149febbd0 = (void *)sub_145e80e20;
    *(ptr_u *)&g_149febb68 = (void *)&g_149febb50;
    *(ptr_u *)&g_149febbb8 = (void *)&g_149febba0;
    *(ptr_u *)&g_149febbc0 = (void *)sub_145e80e10;
    *(ptr_u *)&g_149febbe0 = (void *)sub_145e80e30;
    *(ptr_u *)&g_149febb88 = (void *)&g_149febb70;
    *(ptr_u *)&g_149febbd8 = (void *)&g_149febbc0;
    *(ptr_u *)&g_149febbf0 = (void *)sub_145e80e40;
    *(ptr_u *)&g_149febc10 = (void *)sub_145e80e60;
    *(ptr_u *)&g_149febba8 = (void *)&g_149febb90;
    *(ptr_u *)&g_149febbf8 = (void *)&g_149febbe0;
    *(ptr_u *)&g_149febc00 = (void *)sub_145e80e50;
    *(ptr_u *)&g_149febc20 = (void *)sub_145e80e70;
    *(ptr_u *)&g_149febbc8 = (void *)&g_149febbb0;
    *(ptr_u *)&g_149febc18 = (void *)&g_149febc00;
    *(ptr_u *)&g_149febc30 = (void *)sub_145e80e80;
    *(ptr_u *)&g_149febc50 = (void *)sub_145e80ea0;
    *(ptr_u *)&g_149febbe8 = (void *)&g_149febbd0;
    *(ptr_u *)&g_149febc38 = (void *)&g_149febc20;
    *(ptr_u *)&g_149febc40 = (void *)sub_145e80e90;
    *(ptr_u *)&g_149febc60 = (void *)sub_145e80eb0;
    *(ptr_u *)&g_149febc08 = (void *)&g_149febbf0;
    *(ptr_u *)&g_149febc58 = (void *)&g_149febc40;
    *(ptr_u *)&g_149febc70 = (void *)sub_145e80ec0;
    *(ptr_u *)&g_149febcd8 = (void *)sub_1459c1710;
    *(ptr_u *)&g_149febc28 = (void *)&g_149febc10;
    *(ptr_u *)&g_149febc78 = (void *)&g_149febc60;
    *(ptr_u *)&g_149febcc8 = (void *)sub_1458c1a50;
    *(ptr_u *)&g_149febce8 = (void *)sub_141bd8330;
    *(ptr_u *)&g_149febc48 = (void *)&g_149febc30;
    *(ptr_u *)&g_149febce0 = (void *)&g_149febcc8;
    *(ptr_u *)&g_149febcf8 = (void *)sub_1459e36f0;
    *(ptr_u *)&g_149febd18 = (void *)sub_1459e3ad0;
    *(ptr_u *)&g_149febc68 = (void *)&g_149febc50;
    *(ptr_u *)&g_149febd00 = (void *)&g_149febce8;
    *(ptr_u *)&g_149febd08 = (void *)sub_1459e39c0;
    *(ptr_u *)&g_149febd28 = (void *)sub_1459e3a60;
    *(ptr_u *)&g_149febcd0 = (void *)&g_149febc70;
    *(ptr_u *)&g_149febd20 = (void *)&g_149febd08;
    *(ptr_u *)&g_149febd38 = (void *)sub_1459e3a10;
    *(ptr_u *)&g_149febd58 = (void *)sub_1459e38c0;
    *(ptr_u *)&g_149febcf0 = (void *)&g_149febcd8;
    *(ptr_u *)&g_149febd40 = (void *)&g_149febd28;
    *(ptr_u *)&g_149febd48 = (void *)sub_1459e3910;
    *(ptr_u *)&g_149febd68 = (void *)sub_1459e3850;
    *(ptr_u *)&g_149febd10 = (void *)&g_149febcf8;
    *(ptr_u *)&g_149febd60 = (void *)&g_149febd48;
    *(ptr_u *)&g_149febd78 = (void *)sub_1459e37e0;
    *(ptr_u *)&g_149febd98 = (void *)sub_1459e3790;
    *(ptr_u *)&g_149febd30 = (void *)&g_149febd18;
    *(ptr_u *)&g_149febd80 = (void *)&g_149febd68;
    *(ptr_u *)&g_149febd88 = (void *)sub_1459e3740;
    *(ptr_u *)&g_149febda8 = (void *)sub_1459e3610;
    *(ptr_u *)&g_149febd50 = (void *)&g_149febd38;
    *(ptr_u *)&g_149febda0 = (void *)&g_149febd88;
    *(ptr_u *)&g_149febdb8 = (void *)sub_1459e30b0;
    *(ptr_u *)&g_149febdd8 = (void *)sub_1459e3150;
    *(ptr_u *)&g_149febd70 = (void *)&g_149febd58;
    *(ptr_u *)&g_149febdc0 = (void *)&g_149febda8;
    *(ptr_u *)&g_149febdc8 = (void *)sub_1459e3100;
    *(ptr_u *)&g_149febde8 = (void *)sub_1459e31a0;
    *(ptr_u *)&g_149febd90 = (void *)&g_149febd78;
    *(ptr_u *)&g_149febde0 = (void *)&g_149febdc8;
    *(ptr_u *)&g_149febdf8 = (void *)sub_1459e31f0;
    *(ptr_u *)&g_149febe18 = (void *)sub_1459e3290;
    *(ptr_u *)&g_149febdb0 = (void *)&g_149febd98;
    *(ptr_u *)&g_149febe00 = (void *)&g_149febde8;
    *(ptr_u *)&g_149febe08 = (void *)sub_1459e3240;
    *(ptr_u *)&g_149febe28 = (void *)sub_1459e32e0;
    *(ptr_u *)&g_149febdd0 = (void *)&g_149febdb8;
    *(ptr_u *)&g_149febe20 = (void *)&g_149febe08;
    *(ptr_u *)&g_149febe38 = (void *)sub_1459e3330;
    *(ptr_u *)&g_149febe58 = (void *)sub_1459e33d0;
    *(ptr_u *)&g_149febdf0 = (void *)&g_149febdd8;
    *(ptr_u *)&g_149febe40 = (void *)&g_149febe28;
    *(ptr_u *)&g_149febe48 = (void *)sub_1459e3380;
    *(ptr_u *)&g_149febe68 = (void *)sub_1459e34e0;
    *(ptr_u *)&g_149febe10 = (void *)&g_149febdf8;
    *(ptr_u *)&g_149febe60 = (void *)&g_149febe48;
    *(ptr_u *)&g_149febe78 = (void *)sub_1459e3470;
    *(ptr_u *)&g_149febe98 = (void *)sub_1459e3420;
    *(ptr_u *)&g_149febe30 = (void *)&g_149febe18;
    *(ptr_u *)&g_149febe80 = (void *)&g_149febe68;
    *(ptr_u *)&g_149febe88 = (void *)sub_1458c1980;
    *(ptr_u *)&g_149febea8 = (void *)sub_14584c190;
    *(ptr_u *)&g_149febe50 = (void *)&g_149febe38;
    *(ptr_u *)&g_149febea0 = (void *)&g_149febe88;
    *(ptr_u *)&g_149febeb8 = (void *)sub_14584c120;
    *(ptr_u *)&g_149febed8 = (void *)sub_145e80f30;
    *(ptr_u *)&g_149febe70 = (void *)&g_149febe58;
    *(ptr_u *)&g_149febec0 = (void *)&g_149febea8;
    *(ptr_u *)&g_149febec8 = (void *)sub_145e80ed0;
    *(ptr_u *)&g_149febee8 = (void *)sub_145e80f90;
    *(ptr_u *)&g_149febe90 = (void *)&g_149febe78;
    *(ptr_u *)&g_149febee0 = (void *)&g_149febec8;
    *(ptr_u *)&g_149febef8 = (void *)sub_145e80ff0;
    *(ptr_u *)&g_149febf18 = (void *)sub_1459e3540;
    *(ptr_u *)&g_149febeb0 = (void *)&g_149febe98;
    *(ptr_u *)&g_149febf00 = (void *)&g_149febee8;
    *(ptr_u *)&g_149febf08 = (void *)sub_1459e35b0;
    *(ptr_u *)&g_149febf28 = (void *)sub_1459e2eb0;
    *(ptr_u *)&g_149febed0 = (void *)&g_149febeb8;
    *(ptr_u *)&g_149febf20 = (void *)&g_149febf08;
    *(ptr_u *)&g_149febf38 = (void *)sub_1458c12f0;
    *(ptr_u *)&g_149febf58 = (void *)sub_1458c13d0;
    *(ptr_u *)&g_149febef0 = (void *)&g_149febed8;
    *(ptr_u *)&g_149febf40 = (void *)&g_149febf28;
    *(ptr_u *)&g_149febf48 = (void *)sub_1458c1280;
    *(ptr_u *)&g_149febf68 = (void *)sub_1458c1420;
    *(ptr_u *)&g_149febf10 = (void *)&g_149febef8;
    *(ptr_u *)&g_149febf60 = (void *)&g_149febf48;
    *(ptr_u *)&g_149febf78 = (void *)sub_1458c1340;
    *(ptr_u *)&g_149febf98 = (void *)sub_1458c1550;
    *(ptr_u *)&g_149febf30 = (void *)&g_149febf18;
    *(ptr_u *)&g_149febf80 = (void *)&g_149febf68;
    *(ptr_u *)&g_149febf88 = (void *)sub_1458c11f0;
    *(ptr_u *)&g_149febfa8 = (void *)sub_1458c15a0;
    *(ptr_u *)&g_149febf50 = (void *)&g_149febf38;
    *(ptr_u *)&g_149febfa0 = (void *)&g_149febf88;
    *(ptr_u *)&g_149febfb8 = (void *)sub_145e81050;
    *(ptr_u *)&g_149febfd8 = (void *)sub_1458c1640;
    *(ptr_u *)&g_149febf70 = (void *)&g_149febf58;
    *(ptr_u *)&g_149febfc0 = (void *)&g_149febfa8;
    *(ptr_u *)&g_149febfc8 = (void *)sub_1458c15f0;
    *(ptr_u *)&g_149febfe8 = (void *)sub_1458c1690;
    *(ptr_u *)&g_149febf90 = (void *)&g_149febf78;
    *(ptr_u *)&g_149febfe0 = (void *)&g_149febfc8;
    *(ptr_u *)&g_149febff8 = (void *)sub_1458c1470;
    *(ptr_u *)&g_149fec018 = (void *)sub_1458c1830;
    *(ptr_u *)&g_149febfb0 = (void *)&g_149febf98;
    *(ptr_u *)&g_149fec000 = (void *)&g_149febfe8;
    *(ptr_u *)&g_149fec008 = (void *)sub_1458c17e0;
    *(ptr_u *)&g_149fec028 = (void *)sub_1458c1880;
    *(ptr_u *)&g_149febfd0 = (void *)&g_149febfb8;
    *(ptr_u *)&g_149fec020 = (void *)&g_149fec008;
    *(ptr_u *)&g_149fec038 = (void *)sub_1458c18d0;
    *(ptr_u *)&g_149fec058 = (void *)sub_1458c16e0;
    *(ptr_u *)&g_149febff0 = (void *)&g_149febfd8;
    *(ptr_u *)&g_149fec040 = (void *)&g_149fec028;
    *(ptr_u *)&g_149fec048 = (void *)sub_1458c1920;
    *(ptr_u *)&g_149fec068 = (void *)sub_145e81060;
    *(ptr_u *)&g_149fec010 = (void *)&g_149febff8;
    *(ptr_u *)&g_149fec060 = (void *)&g_149fec048;
    *(ptr_u *)&g_149fec078 = (void *)sub_1458c11a0;
    *(ptr_u *)&g_149fec030 = (void *)&g_149fec018;
    *(ptr_u *)&g_149fec080 = (void *)&g_149fec068;
    *(ptr_u *)&g_149fec088 = (void *)sub_1458c10e0;
    *(ptr_u *)&g_149fec050 = (void *)&g_149fec038;
    *(ptr_u *)&g_14abce390 = (void *)&g_149fec088;
    *(ptr_u *)&g_149fec070 = (void *)&g_149fec058;
    *(ptr_u *)&g_149fec090 = (void *)&g_149fec078;
    atexit(sub_1448dac20);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149fec0f0 = 0;
    *(uint64_u *)&g_149fec0c0 = 0;
    *(uint64_u *)&g_149fec0e0 = 0;
    *(uint64_u *)&g_149fec110 = 0;
    *(uint64_u *)&g_149fec2e8 = 0;
    *(ptr_u *)&g_149fec0c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149fec0e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_149fec118 = (void *)sub_144083f30;
    *(ptr_u *)&g_149fec2f0 = (void *)sub_144083f30;
    *(uint64_u *)&g_149fec0b0 = 0;
    *(uint64_u *)&g_149fec0d0 = 0;
    *(uint64_u *)&g_149fec100 = 0;
    *(uint64_u *)&g_149fec2d8 = 0;
    *(ptr_u *)&g_149fec0b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149fec0d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_149fec108 = (void *)sub_144083f70;
    *(ptr_u *)&g_149fec2e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149fec0f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149fec148 = (void *)sub_145e81080;
    *(ptr_u *)&g_149fec158 = (void *)sub_145e81090;
    *(ptr_u *)&g_149fec138 = (void *)sub_145e81070;
    *(ptr_u *)&g_149fec168 = (void *)sub_145e810a0;
    *(ptr_u *)&g_149fec178 = (void *)sub_145e810b0;
    *(ptr_u *)&g_149fec150 = (void *)&g_149fec138;
    *(ptr_u *)&g_149fec188 = (void *)sub_145e810c0;
    *(ptr_u *)&g_149fec198 = (void *)sub_145e810d0;
    *(uint64_u *)&g_149fec140 = v3;
    *(ptr_u *)&g_149fec170 = (void *)&g_149fec158;
    *(ptr_u *)&g_149fec1a8 = (void *)sub_145e810e0;
    *(ptr_u *)&g_149fec1b8 = (void *)sub_1457cffa0;
    *(ptr_u *)&g_149fec160 = (void *)&g_149fec148;
    *(ptr_u *)&g_149fec190 = (void *)&g_149fec178;
    *(ptr_u *)&g_149fec1c8 = (void *)sub_145a8dcc0;
    *(ptr_u *)&g_149fec1d8 = (void *)sub_145a8dd10;
    *(ptr_u *)&g_149fec180 = (void *)&g_149fec168;
    *(ptr_u *)&g_149fec1b0 = (void *)&g_149fec198;
    *(ptr_u *)&g_149fec1e8 = (void *)sub_145a8dd60;
    *(ptr_u *)&g_149fec1f8 = (void *)sub_145a8dba0;
    *(ptr_u *)&g_149fec1a0 = (void *)&g_149fec188;
    *(ptr_u *)&g_149fec1d0 = (void *)&g_149fec1b8;
    *(ptr_u *)&g_149fec208 = (void *)sub_145a8daa0;
    *(ptr_u *)&g_149fec218 = (void *)sub_145acbfb0;
    *(ptr_u *)&g_149fec1c0 = (void *)&g_149fec1a8;
    *(ptr_u *)&g_149fec1f0 = (void *)&g_149fec1d8;
    *(ptr_u *)&g_149fec228 = (void *)sub_145acbf30;
    *(ptr_u *)&g_149fec238 = (void *)sub_145e810f0;
    *(ptr_u *)&g_149fec1e0 = (void *)&g_149fec1c8;
    *(ptr_u *)&g_149fec210 = (void *)&g_149fec1f8;
    *(ptr_u *)&g_149fec248 = (void *)sub_145e81150;
    *(ptr_u *)&g_149fec258 = (void *)sub_145e811b0;
    *(ptr_u *)&g_149fec200 = (void *)&g_149fec1e8;
    *(ptr_u *)&g_149fec230 = (void *)&g_149fec218;
    *(ptr_u *)&g_149fec268 = (void *)sub_145e81210;
    *(ptr_u *)&g_149fec278 = (void *)sub_145e81270;
    *(ptr_u *)&g_149fec220 = (void *)&g_149fec208;
    *(ptr_u *)&g_149fec250 = (void *)&g_149fec238;
    *(ptr_u *)&g_149fec288 = (void *)sub_1459e82f0;
    *(ptr_u *)&g_149fec298 = (void *)sub_1459e8260;
    *(ptr_u *)&g_149fec240 = (void *)&g_149fec228;
    *(ptr_u *)&g_149fec270 = (void *)&g_149fec258;
    *(ptr_u *)&g_149fec2a8 = (void *)sub_145e812d0;
    *(ptr_u *)&g_149fec2b8 = (void *)sub_145e81330;
    *(ptr_u *)&g_149fec260 = (void *)&g_149fec248;
    *(ptr_u *)&g_149fec290 = (void *)&g_149fec278;
    *(ptr_u *)&g_149fec2c8 = (void *)sub_145e81390;
    *(ptr_u *)&g_149fec2f8 = (void *)sub_145e813f0;
    *(ptr_u *)&g_149fec280 = (void *)&g_149fec268;
    *(ptr_u *)&g_149fec2b0 = (void *)&g_149fec298;
    *(ptr_u *)&g_149fec308 = (void *)sub_145e81400;
    *(ptr_u *)&g_149fec318 = (void *)sub_145e81410;
    *(ptr_u *)&g_149fec2a0 = (void *)&g_149fec288;
    *(ptr_u *)&g_149fec2d0 = (void *)&g_149fec2b8;
    *(ptr_u *)&g_149fec328 = (void *)sub_145aaa160;
    *(ptr_u *)&g_149fec338 = (void *)sub_145aaa0f0;
    *(ptr_u *)&g_149fec2c0 = (void *)&g_149fec2a8;
    *(ptr_u *)&g_149fec310 = (void *)&g_149fec2f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149fec338;
    *(ptr_u *)&g_149fec300 = (void *)&g_149fec2c8;
    *(ptr_u *)&g_149fec330 = (void *)&g_149fec318;
    *(ptr_u *)&g_149fec320 = (void *)&g_149fec308;
    *(ptr_u *)&g_149fec340 = (void *)&g_149fec328;
    sub_141a9d670(&g_149fec458, 12, 0xa2467fc, 240, 0xffffffff);
    atexit(sub_1448dac40);
    sub_1421575b0(&g_149fec4c0, 18, 0x9673508c, 144, 0xffffffff);
    atexit(sub_1448dad60);
    sub_142157500(&g_149fec528, 19, 0xa4c36c84, 304, 0xffffffff);
    atexit(sub_1448daec0);
    *(uint64_u *)&g_149fec590 = 0;
    atexit(sub_1448daf10);
    sub_141b9a680(&g_149fec598, 9, 0xeb9cb4f9, 4240, 0xffffffff);
    atexit(sub_1448daf70);
    sub_141b5ca70(&g_149fec600, 7, 0xcda31d15, 176, 0xffffffff);
    atexit(sub_1448dafc0);
    sub_141ae64e0(&g_149fec668, 42, 0x94d4890d, 1072, 0xffffffff);
    atexit(sub_1448db150);
    sub_141b2b210(&g_149fec6d0, 39, 0xfc895979, 1696, 0xffffffff);
    atexit(sub_1448db1a0);
    sub_141b9a5d0(&g_149fec738, 2, 0xa360f5f9, 704, 0xffffffff);
    atexit(sub_1448db1f0);
    sub_141b9a520(&g_149fec7a0, 23, 0x8752351b, 240, 0xffffffff);
    atexit(sub_1448db350);
    sub_142157470(&g_149fec808, 15, 0xc79b6553, 448, 5);
    atexit(sub_1448db3a0);
    sub_1421573e0(&g_149fec870, 14, 0xa4dc2315, 448, 5);
    atexit(sub_1448db3f0);
    sub_142157330(&g_149fec8d8, 28, 0xf3dd856a, 144, 0xffffffff);
    atexit(sub_1448db510);
    sub_141b5c9c0(&g_149fec940, 24, 0x422d6130, 168, 0xffffffff);
    atexit(sub_1448db6b0);
    sub_141b7bd00(&g_149fec9a8, 22, 0x720954ca, 864, 0xffffffff);
    atexit(sub_1448db700);
    sub_14536c310(&g_149feca10);
    sub_142157280(&g_149feca90, 16, 0xf3fa99ce, 192, 0xffffffff);
    atexit(sub_1448db750);
    sub_141b2b160(&g_149fecaf8, 36, 0xaecb44e7, 400, 0xffffffff);
    atexit(sub_1448db900);
    sub_141b2b0b0(&g_149fecb60, 32, 0xa3965f12, 304, 0xffffffff);
    atexit(sub_1448dba50);
    sub_141ae6430(&g_149fecbc8, 20, 0x324032f, 144, 0xffffffff);
    atexit(sub_1448dbb60);
    sub_141a9d5c0(&g_149fecc30, 5, 0xd358b57, 416, 0xffffffff);
    atexit(sub_1448dbcd0);
    sub_141ae6380(&g_149fecc98, 37, 0x2dd1c880, 480, 0xffffffff);
    atexit(sub_1448dbd20);
    sub_141bb5590(&g_149fecd00, 26, 0x777bc21a, 1408, 0xffffffff);
    atexit(sub_1448dbd70);
    sub_141b2b000(&g_149fecd68, 25, 0xfccd692f, 208, 0xffffffff);
    atexit(sub_1448dbee0);
    sub_141b9a470(&g_149fecdd0, 27, 0xe8c7a8a1, 184, 0xffffffff);
    atexit(sub_1448dc030);
    sub_141b9a3c0(&g_149fece38, 17, 0xc62e8db1, 464, 0xffffffff);
    atexit(sub_1448dc1d0);
    sub_1419976c0(&g_149fecea0, 3, 0x52187a35, 352, 0xffffffff);
    atexit(sub_1448dc220);
    sub_141b5c910(&g_149fecf08, 8, 0x1b398ad6, 368, 0xffffffff);
    atexit(sub_1448dc450);
    sub_14190e7e0(&g_149fecf70, 11, 0xdcac6b86, 168, 0xffffffff);
    atexit(sub_1448dc5c0);
    sub_141b5c860(&g_149fecfd8, 38, 0x9957a1ae, 5712, 0xffffffff);
    atexit(sub_1448dc610);
    sub_141a9d510(&g_149fed040, 4, 0x91d9588b, 272, 0xffffffff);
    atexit(sub_1448dc660);
    *(uint8_t *)&g_149fed10f = 0;
    *(uint32_u *)&g_149fed108 = 0;
    *(uint128_u *)&g_149fed0f8 = 0;
    atexit(sub_1448dc6b0);
    sub_141b9a310(&g_149fed118, 10, 0xe72ec895, 496, 0xffffffff);
    atexit(sub_1448dc730);
    sub_141b2af50(&g_149fed180, 0, 0x64df938f, 160, 0xffffffff);
    atexit(sub_1448dc780);
    sub_141b2aea0(&g_149fed1e8, 30, 0x8079e77f, 432, 0xffffffff);
    atexit(sub_1448dc7d0);
    sub_141b5c7b0(&g_149fed250, 35, 0x9221e77f, 224, 0xffffffff);
    atexit(sub_1448dc990);
    sub_141ae62d0(&g_149fed998, 1, 0x86ae36e, 584, 0xffffffff);
    atexit(sub_1448dc9e0);
    *(uint8_t *)&g_149feda17 = 0;
    *(uint128_u *)&g_149feda00 = 0;
    *(uint32_u *)&g_149feda10 = 0;
    atexit(sub_1448dca30);
    *(uint64_u *)&g_149feda18 = 0;
    atexit(sub_1448dcb10);
    sub_1419f3750(&g_149feda20, 29, 0x21ce13ba, 176, 0xffffffff);
    atexit(sub_1448dcc70);
    sub_141b7bc50(&g_149feda88, 34, 0x2733affc, 544, 0xffffffff);
    atexit(sub_1448dcce0);
    sub_141b5c700(&g_149fedaf0, 21, 0x4c8b587e, 368, 0xffffffff);
    atexit(sub_1448dcd30);
    sub_141b2adf0(&g_149fedb68, 40, 0x16cd542, 224, 0xffffffff);
    atexit(sub_1448dcd80);
    sub_141b2ad40(&g_149fedbd0, 31, 0x6e27e6b7, 224, 0xffffffff);
    atexit(sub_1448dceb0);
    sub_1421571d0(&g_149fedc48, 41, 0x187688c9, 136, 0xffffffff);
    atexit(sub_1448dcf00);
    sub_141997610(&g_149fedcc0, 43, 0x68fc717a, 144, 0xffffffff);
    atexit(sub_1448dd060);
    *(ptr_u *)&g_149fedd38 = (void *)sub_14212a100;
    *(ptr_u *)&g_149fedd48 = (void *)sub_14212a160;
    *(ptr_u *)&g_149fedd28 = (void *)sub_14212a0a0;
    *(uint32_u *)&g_149fedd34 = 6;
    *(uint32_u *)&g_149fedd44 = 7;
    *(uint32_u *)&g_149fedd54 = 4;
    *(uint32_u *)&g_149fedd30 = 0x385c28cb;
    *(uint32_u *)&g_149fedd40 = 0x4a2fc7ca;
    *(uint32_u *)&g_149fedd50 = 0xad8b0094;
    *(ptr_u *)&g_149fedd58 = (void *)sub_1448dd0b0;
    *(ptr_u *)&g_149fedd70 = (void *)sub_140c89350;
    *(uint32_u *)&g_149fedd64 = 9;
    *(uint32_u *)&g_149fedd7c = 1;
    *(uint32_u *)&g_149fedd60 = 0xbb5121ef;
    *(uint32_u *)&g_149fedd78 = 0xbec30ba6;
    *(ptr_u *)&g_149fedd80 = (void *)sub_14212a1d0;
    *(ptr_u *)&g_149fedd98 = (void *)sub_1408af940;
    *(uint32_u *)&g_149fedd8c = 5;
    *(uint32_u *)&g_149fedd88 = 0xf18956f5;
    *(uint64_u *)&g_149fedda0 = 0xf0e78e08;
    *(ptr_u *)&g_149fedec0 = (void *)sub_14212a230;
    *(uint64_u *)&g_149fedec8 = 0x28b5575f6;
    *(ptr_u *)&g_149feded0 = (void *)sub_1448dd110;
    *(uint64_u *)&g_149feded8 = 0x85589702e;
    *(ptr_u *)&g_149fedee0 = (void *)sub_14212a3a0;
    *(uint64_u *)&g_149fedee8 = 0x3ef84316f;
    sub_1418abb50(&g_149fedef8, 13, 0x56bb23f5, 1736, 0xffffffff);
    atexit(sub_1448dd170);
    sub_141c45c40(&g_149fedf60);
    atexit(sub_1448dd1c0);
    *(uint32_u *)&g_149fedf78 = 2;
    *(uint64_u *)&g_149fedf80 = 0x100000002;
    *(uint32_u *)&g_149fedf7c = 2;
    atexit(sub_1448dd1d0);
    *(uint32_u *)&g_149fedf88 = 2;
    *(uint64_u *)&g_149fedf90 = 0x100000003;
    *(uint32_u *)&g_149fedf8c = 2;
    atexit(sub_1448dd1e0);
    *(uint32_u *)&g_149fedf98 = 2;
    *(uint64_u *)&g_149fedfa0 = 0x100000000;
    *(uint32_u *)&g_149fedf9c = 2;
    atexit(sub_1448dd1f0);
    *(uint32_u *)&g_149fedfa8 = 2;
    *(uint64_u *)&g_149fedfb0 = 0x600000004;
    *(uint32_u *)&g_149fedfac = 2;
    atexit(sub_1448dd200);
    *(uint32_u *)&g_149fedfb8 = 2;
    *(uint64_u *)&g_149fedfc0 = 0x600000005;
    *(uint32_u *)&g_149fedfbc = 2;
    atexit(sub_1448dd210);
    *(uint32_u *)&g_149fedfc8 = 2;
    *(uint32_u *)&g_149fedfd0 = 7;
    *(uint32_u *)&g_149fedfcc = 1;
    atexit(sub_1448dd220);
    *(uint32_u *)&g_149fedfd8 = 2;
    *(uint32_u *)&g_149fedfe0 = 6;
    *(uint32_u *)&g_149fedfdc = 1;
    atexit(sub_1448dd230);
    *(uint32_u *)&g_149fedfe8 = 2;
    *(uint32_u *)&g_149fedff0 = 1;
    *(uint32_u *)&g_149fedfec = 1;
    atexit(sub_1448dd240);
    *(uint32_u *)&g_149fedffc = 0;
    *(uint32_u *)&g_149fedff8 = 2;
    atexit(sub_1448dd250);
    *(uint32_u *)&g_149fee014 = 0;
    *(uint32_u *)&g_149fee010 = 4;
    *(uint64_u *)&g_149fee020 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149fee020 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149fee0b0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149fee0b0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149fee140 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149fee140 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149fee1d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_149fee1d0 + 8) = 0x8080808080808080;
    atexit(sub_1448dd260);
    sub_141c45c40(&g_149fee260);
    atexit(sub_1448dd370);
    sub_141c45c40(&g_149fee278);
    atexit(sub_1448dd380);
    sub_141c45c40(&g_149fee290);
    atexit(sub_1448dd390);
    sub_141c45c40(&g_149fee2a8);
    atexit(sub_1448dd3a0);
    sub_141c45c40(&g_149fee2c0);
    atexit(sub_1448dd3b0);
    sub_141c45c40(&g_149fee2d8);
    atexit(sub_1448dd3c0);
    sub_141c45c40(&g_149fee2f0);
    atexit(sub_1448dd3d0);
    sub_141c45c40(&g_149fee308);
    atexit(sub_1448dd3e0);
    sub_141c45c40(&g_149fee320);
    atexit(sub_1448dd3f0);
    sub_141c45c40(&g_149fee338);
    atexit(sub_1448dd400);
    sub_141c45c40(&g_149fee350);
    atexit(sub_1448dd410);
    sub_141c45c40(&g_149fee368);
    atexit(sub_1448dd420);
    sub_141c45c40(&g_149fee3b0);
    atexit(sub_1448dd430);
    sub_141c45c40(&g_149fee3c8);
    return atexit(sub_1448dd440);
}
