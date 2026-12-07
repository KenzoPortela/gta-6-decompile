#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140070290.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/network/network_141643950.h"
#include "americas/src/sub_story/game/network/network_141643960.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/text/text_1418aafa0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa2b0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/network/network_141df2d60.h"
#include "americas/src/sub_story/game/network/network_141df2f50.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/camera/camera_14203c3e0.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vfx/vfx_1425079f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142553de0.h"
#include "americas/src/sub_story/game/streaming/streaming_142553e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142554270.h"
#include "americas/src/sub_story/game/streaming/streaming_1425543b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142554460.h"
#include "americas/src/sub_story/game/streaming/streaming_142554580.h"
#include "americas/src/sub_story/game/streaming/streaming_142554590.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/streaming/streaming_142554c40.h"
#include "americas/src/sub_story/game/control/control_1426b90b0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/task/ai_14270f910.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c5a740.h"
#include "americas/src/sub_story/game/physics/physics_142c5a760.h"
#include "americas/src/sub_story/game/physics/physics_142c5a7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c5a880.h"
#include "americas/src/sub_story/game/physics/physics_142c75b00.h"
#include "americas/src/sub_story/game/physics/physics_142c75b60.h"
#include "americas/src/sub_story/game/physics/physics_142c76370.h"
#include "americas/src/sub_story/game/physics/physics_142c763e0.h"
#include "americas/src/sub_story/game/physics/physics_142c76490.h"
#include "americas/src/sub_story/game/physics/physics_142c76510.h"
#include "americas/src/sub_story/game/physics/physics_142c76570.h"
#include "americas/src/sub_story/game/physics/physics_142c88570.h"
#include "americas/src/sub_story/game/physics/physics_142c886c0.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf820.h"
#include "americas/src/sub_story/game/peds/peds_142dafe30.h"
#include "americas/src/sub_story/game/peds/peds_142db07a0.h"
#include "americas/src/sub_story/game/peds/peds_142db0aa0.h"
#include "americas/src/sub_story/game/peds/peds_142db0af0.h"
#include "americas/src/sub_story/game/camera/camera_142f7bf70.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_14339cba0.h"
#include "americas/src/sub_story/game/audio/audio_14339cc30.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/peds/peds_1437fe1e0.h"
#include "americas/src/sub_story/game/task/ai_143be39b0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/stats/stats_143ddc1a0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_144311010.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/peds/peds_144326f00.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/frontend/frontend_144332030.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/task/ai_14433b0a0.h"
#include "americas/src/sub_story/game/task/ai_14433b0e0.h"
#include "americas/src/sub_story/game/task/ai_14433b230.h"
#include "americas/src/sub_story/game/stats/stats_14433b380.h"
#include "americas/src/sub_story/game/stats/stats_14433b440.h"
#include "americas/src/sub_story/game/stats/stats_14433bd80.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"

uint64_t class_1465304f0::class_146344fb0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146344fb0 *)((struct class_146344fb0 *)((uint64_t)this - 880)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_146344fb0__vf1_off880(struct s_140003340_34 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)((void *)this)) - 672);
    if ((uint8_t)sub_142c5aa30(*(uint64_u *)(((char *)((void *)this)) - 864), v1, a2->f0x10_32) != 0) {
        v2 = this->f0x38_64;
        if (!((v2 >> 52) & 1)) {
            this->f0x38_64 = v2 | 0x10000000000000;
        }
    }
    return 7;
}

int8_t sub_142c5aa30(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 == 0 || (uint32_t)(a3 - 61) < 2), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a3 == 56), 0)) {
        return (a2 & 0x1fc0000) != 0x2c0000;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 69), 1)) {
        v1 = 0;
    }
    return v1;
}

struct class_146344fb0 *class_146344fb0::deleting_dtor(uint32_t a2)
{
    struct s_142c5aa60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142c5ab30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_142c5ab30(struct class_146344fb0 *a1)
{
    struct s_142c5ab30_32 *v1, *v2, *v7;
    struct s_144e510e0_0 *v3;
    struct s_144e510e0_0 *v4;
    struct s_142c5ad40_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_142c5ab30_33 *v8;
    int16_t v9;
    uint64_t v10, v11;

    v1 = (struct s_142c5ab30_32 *)a1->f0x460_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x460_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_142c5ab30_32 *)a1->f0x460_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 1120);
            }
            a1->f0x460_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v3 = (struct s_144e510e0_0 *)a1->f0x7c0_64;
    if (v3 != NULL) {
        sub_144e510e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        a1->f0x7c0_64 = 0;
    }
    v4 = (struct s_144e510e0_0 *)a1->f0xa48_64;
    if (v4 != NULL) {
        sub_144e510e0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        a1->f0xa48_64 = 0;
    }
    v5 = (struct s_142c5ad40_0 *)a1->f0x930_64;
    if (v5 != NULL) {
        sub_142c5ad40(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
        a1->f0x930_64 = 0;
    }
    sub_142c5aec0(a1);
    sub_142c5a760(a1);
    sub_142c5a7f0(a1);
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)a1)) + 2680)));
    v6 = (struct s_1450cb0e0_0 *)a1->f0x8b0_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 2224);
    }
    a1->f0x8b0_64 = 0;
    v7 = (struct s_142c5ab30_32 *)a1->f0x460_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 1120);
    }
    a1->f0x460_64 = 0;
    a1->f0x3d8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x3f0_64 != 0) {
        v8 = (struct s_142c5ab30_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 984)));
        if (v8 != NULL) {
            v9 = a1->f0x3e8_16;
            if (v9 != 0) {
                v10 = 0;
                do {
                    sub_1453b5fd0(v8->f0x1790_32, ((void *)(v8->f0x1798_64)), *(uint32_u *)(a1->f0x3e0_64 + (v10 << 2)), a1->f0x3f0_64);
                    v10 = v10 + 1;
                } while (v9 != v10);
            }
        }
    }
    a1->f0x3e8_16 = 0;
    a1->f0x3f8_64 = 0;
    a1->f0x3d8_64 = (uint64_t)&g_146187b70;
    if (a1->f0x3ea_16 != 0) {
        v11 = a1->f0x3e0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_146342a00 *)((struct class_146342a00 *)a1))->dtor(); return;
}

void sub_142c5ad40(struct s_142c5ad40_0 *a1)
{
    uint32_t v1, v4, v7, v10, v13;
    struct s_140003c80_0 *v2;
    uint64_t v3, v6, v9, v12, v15;
    struct s_144d9c190_0 *v5;
    struct s_140003c80_0 *v8;
    struct s_144d9c190_0 *v11;
    struct s_144d9c190_0 *v14;
    struct s_1450cb0e0_0 *v16;

    sub_142c5af50(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 424)));
    v1 = a1->f0x1cc_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 464));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x1c8_64 = 6;
    a1->f0x1a8_64 = 6;
    sub_142c5afa0(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 280)));
    v4 = a1->f0x13c_32;
    if (v4 != 0) {
        v5 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    a1->f0x138_64 = 6;
    a1->f0x118_64 = 6;
    sub_142c5aff0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 192)));
    v7 = a1->f0xdc_32;
    if (v7 != 0) {
        v8 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 224));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_140003c00(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0xd8_64 = 3;
    a1->f0xc0_64 = 3;
    sub_141df2f50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 104)));
    v10 = a1->f0x84_32;
    if (v10 != 0) {
        v11 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 136));
        v12 = (uint64_t)v10 << 4;
        do {
            sub_144d9c180(v11);
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    a1->f0x80_64 = 3;
    a1->f0x68_64 = 3;
    sub_141df2f50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 16)));
    v13 = a1->f0x2c_32;
    if (v13 != 0) {
        v14 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 48));
        v15 = (uint64_t)v13 << 4;
        do {
            sub_144d9c180(v14);
            v14 = ((struct s_140003c80_0 *)(((char *)((void *)v14)) + 16));
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    a1->f0x28_64 = 3;
    a1->f0x10_64 = 3;
    v16 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_142c5aec0(struct class_146344fb0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142c5aec0_32 *v2;
    void *v7, *v8;

    v1 = a1->f0x970_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 == v5) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v8)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v8)) + 128)))) == 0) {
                VCALL(v8, 3)(v8, 1, v5, v6);
                a1->f0x970_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_142c5af50(struct s_142c5af50_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x88_32 = 3;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 40));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x20_64 = 6;
    a1->f0x0_64 = 6;
    return;
}

void sub_142c5afa0(struct s_142c5afa0_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x88_32 = 3;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 40));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x20_64 = 6;
    a1->f0x0_64 = 6;
    return;
}

void sub_142c5aff0(struct s_142c5aff0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x50_32 = 3;
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x18_64 = 3;
    a1->f0x0_64 = 3;
    return;
}

int8_t class_146344fb0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa818381b && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146344fb0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa818381b;
    return a2;
}

struct class_146344fb0 *class_146344fb0__vf4(void)
{
    struct s_142c5b080_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146344fb0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146344fb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146344fb0 *)(v10))->ctor_2();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146344fb0::vf13()
{
    uint64_t v1, v3;
    uint32_t v2, v5, v10, v16;
    struct s_142c5b110_33 *v4;
    struct s_142c5b110_32 *v6;
    struct s_142c5b110_34 *v7;
    uint128_t v8, v11, v12, v13, v14;
    struct s_142c5b110_35 *v9;
    struct s_142c5b110_36 *v15;
    uint8_t local_84[12];
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = this->f0x3a8_64;
    v2 = this->f0xd0_32 & 0x1fc0000;
    if ((v1 >> 34) & 1) {
        if (v2 != 0x2c0000) {
            sub_142c763e0(this);
        } else {
            sub_142c76370(this);
        }
    } else if (!((v1 >> 18) & 1) && v2 == 0x180000 && (int32_t)this->f0x8a8_32 >= 0) {
        sub_142c665f0(this);
    }
    v3 = this->f0x3a8_64;
    if ((int32_t)v3 > -1) {
        return 1;
    }
    v4 = (struct s_142c5b110_33 *)this->f0x8b0_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        this->f0x3a8_64 = v3 & 0xffffffff7fffffff;
        return 1;
    }
    v5 = v4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v5) != 0), 0)) {
        this->f0x3a8_64 = v3 & 0xffffffff7fffffff;
        return 1;
    }
    v6 = (struct s_142c5b110_32 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        v7 = (struct s_142c5b110_34 *)sub_1450f21c0(v5);
        if (v7 != NULL) {
            if ((uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64))) != 0) {
                this->f0x3a8_64 = v3 & 0xffffffff7fffffff;
                return 1;
            }
        }
        v8 = sub_142c76490(((void *)(this->f0x10_64)), v4);
        v9 = (struct s_142c5b110_35 *)sub_144ecfea0(v6);
        local_78 = *(uint128_t *)v9;
        v10 = v9->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v10, 1,   &v11);
        v12 = (uint128_t)as_u32(*(float_u *)&g_149aa2e18 * *(float_u *)&g_14abbef4c) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v13 = sub_145454e50(v11, v8, v12);
        v14 = sub_145454e50(v6->f0x1404_32, 0.0, v12);
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_84 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        *(uint32_u *)&local_84[4] = v13;
        *(uint32_u *)&local_84[8] = v14;
        *(ptr_u *)local_68 = local_84;
        *(ptr_u *)&local_68[16] = (void *)sub_14236bed0;
        *(ptr_u *)&local_68[8] = (void *)sub_142c76510;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        v3 = this->f0x3a8_64;
        if ((int32_t)v3 > -1) {
            return 1;
        }
    }
    this->f0x3a8_64 = v3 & 0xffffffff7fffffff;
    return 1;
}

int32_t class_146344fb0::vf17()
{
    struct s_1425543b0_0 *v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = (struct s_1425543b0_0 *)sub_142c624e0(this);
        if (v1 != NULL) {
            sub_1425543b0(v1);
        }
    }
    return 0;
}

int8_t class_146344fb0::vf21()
{
    uint32_t v1, v5;
    struct s_142c5b350_32 *v2;
    float v3, v4, v7;
    uint128_t v6;
    uint64_t v8, v9, v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 == 12) {
        sub_144ecf9b0();
        return 1;
    }
    if ((uint8_t)sub_142c652f0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x390_8) != 0) {
        v2 = (struct s_142c5b350_32 *)sub_142c624e0(this);
        if (v2 != NULL) {
            v3 = this->f0x878_f32;
            if (__builtin_expect(!!(v3 != 0.0f), 1)) {
                v4 = v2->f0xa0_f32;
                v5 = v2->f0x54_32;
                v6 = sub_1425548e0(v5);
                v7 = v3 + as_f32((uint32_t)sub_142553d60(v5));
                sub_142554700(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v6)), v6, (uint128_t)as_u32(f32_min_x86(v4, v7))), -1.0f);
            } else if (v1 == 9) {
                if (__builtin_expect(!!(*(uint8_t *)&g_149aa2ca0 == 1), 1)) {
                    sub_142c62560(this, 1);
                }
            } else if (v1 == 8 && *(uint8_t *)&g_149aa2ca1 != 0) {
                sub_142c62560(this, 1);
            }
            sub_1425543f0(((struct s_140047cc0_0 *)(v2)));
            sub_142554410(((struct s_1400ff240_0 *)(v2)));
        }
    }
    v8 = sub_142c75b00(this);
    if (v1 != 6 || (this->f0x3aa_8 & 4) != 0) {
        v9 = sub_142c62520(this);
        v10 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    } else {
        v10 = 0;
    }
    sub_142c75b60(this, this->f0x87c_32, (uint8_t)v8, v10);
    sub_144ecf9b0();
    return 1;
}

int32_t class_146344fb0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_142c5ed00_1 *v3;

    if ((this->f0x3ae_8 & 0x10) != 0) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0x340000) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
            return 0;
        }
    }
    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    v2 = a2 - 1;
    if (v2 > 12) {
        return 1;
    }
    v3 = (struct s_142c5ed00_1 *)this->f0x10_64;
    switch ((uint64_t)v2) {
    case 0:
        if (__builtin_expect(!!(a3 == 2), 1)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            sub_142c5f040(this, v3);
            return 0;
        }
        if (__builtin_expect(!!(a3 != 0), 0)) {
            return 0;
        }
        sub_142c5ed00(this, v3);
        return 0;
    case 1: case 2:
        return 1;
    case 3:
        if (a3 == 2) {
            sub_142c5f510(this, v3);
            return 0;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            sub_142c6f210(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c5f330(this, v3);
        return 0;
    case 4:
        if (a3 == 2) {
            sub_142c5f890(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c6f680(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c5f590(this, v3);
        return 0;
    case 5:
        if (a3 == 2) {
            sub_142c601f0(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c5f9e0(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c5f8f0(this, v3);
        return 0;
    case 6:
        if (a3 == 2) {
            sub_142c603d0(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c60320(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c60280(this, v3);
        return 0;
    case 7:
        if (a3 == 2) {
            sub_142c60830(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c6f890(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c60400(this);
        return 0;
    case 8:
        if (a3 == 2) {
            sub_142c60fe0(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c6ff80(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c609b0(this, v3);
        return 0;
    case 9:
        if (a3 == 2) {
            sub_142c612c0(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c70490(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c61100(this, v3);
        return 0;
    case 10:
        if (a3 == 2) {
            sub_142c61730(this, v3);
            return 0;
        }
        if (a3 == 1) {
            sub_142c705c0(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c61360(this, v3);
        return 0;
    case 11:
        if (a3 == 2) {
            sub_142c61bd0(this);
            return 0;
        }
        if (a3 == 1) {
            sub_142c61b50(this);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c61a90(this, v3);
        return 0;
    case 12:
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_142c61ca0(this, v3);
            return 0;
        }
        if (a3 != 0) {
            return 0;
        }
        sub_142c61c10(this, v3);
        return 0;
    default:
        __unreachable();
    }
}

int32_t class_146344fb0::vf28()
{
    struct s_142c5b7f0_32 *v1;
    uint32_t v2, v5, v25;
    uint64_t v3, v9, v10, v12, v14, v23;
    void *v4, *v20;
    struct s_142c5b7f0_33 *v6;
    float v7, v18;
    struct s_142c5b7f0_34 *v8;
    struct s_142c5b7f0_35 *v11;
    struct s_142c5b7f0_36 *v13;
    struct s_142c5b7f0_37 *v15;
    struct s_142c5b7f0_38 *v16;
    struct s_142c5b7f0_39 *v17;
    bool v19;
    uint128_t v21, v22;
    struct s_142c5b7f0_40 *v24;
    struct s_14143b0f0_0 *v26;
    uint16_t v27;
    uint8_t local_e8[16];
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142c5b7f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x278_32 == 0) {
        this->vf146();
    }
    v3 = this->f0x3a8_64;
    if (((uint8_t)v3 & 2) != 0) {
        this->f0x3a8_64 = v3 & 0xfffffffffffffffd;
    }
    if (__builtin_expect(!!(this->f0x458_32 != 0), 0)) {
        this->f0x458_32 = 0;
    }
    sub_142c6b170(this, v1);
    if ((uint32_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28() != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (void *)sub_144da10f0(v1->f0x9c_32);
    if (v4 != NULL) {
        sub_141585d10(v4, 2, 0xffffffff);
        sub_141363d90(v4, 2);
    }
    v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v5 == 12), 1)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v6 = (struct s_142c5b7f0_33 *)sub_142c624e0(this);
    if (v6 != NULL) {
        this->f0x904_32 = v6->f0x94_32;
        this->f0x924_32 = v6->f0x9c_32;
        sub_1425351b0(v6->f0x20_64);
    }
    if (__builtin_expect(!!((int32_t)v5 > 3), 0)) {
        if (v5 != 11) {
            v7 = *(float_u *)&g_149aa2a74;
            if (v7 > 0.0f) {
                v8 = (struct s_142c5b7f0_34 *)sub_144e63d10(v1->f0x9c_32);
                if (v8 == NULL) goto L_b26;
                v8->f0x904_f32 = v7;
                v9 = this->f0x3a8_64;
                if ((v9 >> 57) & 1) goto L_b26;
                this->f0x3a8_64 = v9 | 0x200000000000000;
                goto L_b26;
            }
        }
        v10 = this->f0x3a8_64;
        if ((v10 >> 57) & 1) {
            this->f0x3a8_64 = v10 & 0xfdffffffffffffff;
            v11 = (struct s_142c5b7f0_35 *)sub_144e63d10(v1->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x904_32 = 0;
            }
        }
    L_b26:
        if ((uint8_t)this->vf143() == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        sub_142c6b2f0(this);
        sub_142c6b650(this);
        sub_142c6b6a0(this);
        sub_142c6b6f0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        sub_142c6b740(this);
        sub_142c6b7f0(this);
        this->f0x814_64 = 0;
        this->f0x878_64 = 0;
        if ((this->f0x3ac_8 & 2) != 0) {
            sub_142c6c020(this);
        } else {
            this->f0x81c_32 = 0xffffffff;
        }
        if ((uint8_t)sub_142c6c130(v5) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        }
        if ((this->f0x390_8 & 8) != 0) {
            if (*(uint8_t *)&g_149aa30fb == 1) {
                v12 = ((uint64_t)(sub_144313760(v1)));
                if ((this->f0x3ad_8 & 2) == 0 && (v12 == 0 || (*(uint8_t *)v12 & 4) == 0)) {
                    v13 = (struct s_142c5b7f0_36 *)sub_144fa1860(v1->f0x9c_32);
                    if (v13 != NULL) {
                        v13->f0xe63_8 = v13->f0xe63_8 | 1;
                    }
                }
            }
        }
        v14 = this->f0x3a8_64;
        if ((v14 >> 45) & 1) {
            this->f0x3a8_64 = v14 & 0xffffdfffffffffff;
        }
        v15 = (struct s_142c5b7f0_37 *)this->f0x8b0_64;
        if (v15 != NULL && v15->f0x30_8 == 3) {
            v16 = (struct s_142c5b7f0_38 *)sub_144fa1860(v15->f0x9c_32);
            if (v16 != NULL) {
                v16->f0xe6d_8 = v16->f0xe6d_8 | 0x80;
            }
            if (__builtin_expect(!!(v5 == 9 || (v5 == 11 && this->f0x958_32 == 0)), 0)) {
                v17 = (struct s_142c5b7f0_39 *)sub_144dd1230(v15->f0x9c_32);
                if (v17 != NULL) {
                    v18 = v17->f0x44_f32;
                    v19 = f32_unordered(v18, 1.0f);
                    if (f32_lessgreater(v18, 1.0f) || v19) {
                        v20 = ((char *)((void *)v15)) + 112;
                        local_78 = *(uint128_t *)v20;
                        sub_144dc3790(&local_78, &local_b8);
                        local_bc = 0;
                        sub_145362750(local_a8);
                        *(uint128_u *)local_e8 = 0;
                        if ((uint32_t)sub_144f413e0(&local_b8, &local_bc, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_e8, __unset(stack_30), 1, ((uint64_t)(local_a8)), 0) != 0) {
                            local_88 = *(uint128_t *)v20;
                            sub_144dc3790(&local_88, local_a8);
                            if (*(float_u *)&g_149aa2e0c >= *(float_u *)&local_a8[8] - as_f32(local_bc)) {
                                v21 = v_fadd32x4(local_b8, *(uint128_u *)&g_149aa2b90);
                                *(uint8_t *)local_a8 = 0;
                                local_68 = v21;
                                v22 = sub_140039840(&local_68, local_a8, 0, -1.0f, 4);
                                if (*(uint8_t *)local_a8 != 0) {
                                    if ((uint8_t)sub_142c65850(as_f32(local_bc) - as_f32((uint32_t)v22), v15, 0.0) != 0) goto L_b51;
                                }
                                v23 = this->f0x3a8_64;
                                if ((v23 & 0x200000000000) == 0) {
                                    this->f0x3a8_64 = v23 | 0x200000000000;
                                }
                            }
                        }
                    }
                }
            }
        L_b51:
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = (uint32_t)(((uint64_t)v15 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            local_bc = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
            *(ptr_u *)local_a8 = &local_bc;
            *(ptr_u *)&local_a8[8] = (void *)sub_142c6c140;
            *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                *(uint8_t *)&g_14ab43370 = 1;
            }
        }
        if (((v5 > 7) | (v5 == 4)) == 0) {
            v26 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
            if (v26 != NULL) {
                sub_14143b0f0(v26, 28, 1, 1);
            }
        }
        sub_142c6c1b0(this);
        sub_142c6c280(((struct s_1400016d0_33 *)(this->f0x10_64)));
    } else {
        v27 = this->f0x3c0_16;
        if (((uint8_t)v27 & 1) == 0) {
            this->f0x3c0_16 = v27 | 1;
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_146344fb0::vf29(uint32_t a2)
{
    struct s_142c5bd10_32 *v1, *v11;
    struct s_142c5bd10_33 *v2;
    uint64_t v3, v4, v5, v7;
    uint8_t v6;
    struct s_14143b0f0_0 *v8;
    int32_t v9;
    struct s_142c5bd10_34 *v10;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint128_t v26;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    v1 = (struct s_142c5bd10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    sub_142c6a740(this);
    this->f0x848_32 = this->f0x820_32;
    this->f0x960_32 = this->f0x958_32;
    sub_142c6a840(this);
    sub_142c6aa20(this);
    sub_142c6abf0(this);
    v2 = (struct s_142c5bd10_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x3a8_64;
        this->f0x438_32 = v2->f0x1c8_32;
        if ((v3 >> 21) & 1) {
            v2->f0x59_8 = v2->f0x59_8 | 0x20;
        }
        if ((v3 >> 36) & 1) {
            v2->f0x58_8 = v2->f0x58_8 | 0x10;
        }
        if ((v3 >> 9) & 1) {
            if ((uint32_t)sub_144327580(v1) != 0) {
                v4 = 1;
            } else {
                v5 = this->f0x3a8_64;
                if ((v5 >> 9) & 1) {
                    this->f0x3a8_64 = v5 & 0xfffffffffffffdff;
                    v4 = 0;
                } else {
                    v4 = 0;
                }
            }
            sub_1443110c0(v1, v4);
        }
        sub_142da3360(((char *)((void *)v2)) + 880, ((int32_t)this->f0x8a8_32 > -1) & ((this->f0xd0_32 & 0x1fc0000) == 0x180000));
    }
    if ((this->f0x390_8 & 8) != 0) {
        v6 = *(uint8_t *)&g_149aa30f9;
        if (v6 != 0 || *(uint8_t *)&g_149aa30fa == 1) {
            v7 = ((uint64_t)(sub_144313760(v1)));
            if ((this->f0x3ad_8 & 2) == 0 && (v7 == 0 || (*(uint8_t *)v7 & 4) == 0)) {
                v8 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
                if (v8 != NULL) {
                    if (v6 != 0) {
                        sub_14143b0f0(v8, 6, 1, 0);
                    }
                    if (*(uint8_t *)&g_149aa30fa == 1) {
                        sub_14143b0f0(v8, 29, 1, 0);
                    }
                }
            }
        }
    }
    v9 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v9 != 12) {
        if (__builtin_expect(!!(v9 > 12), 0)) {
            sub_142c6a720(this);
        } else {
            if (v9 <= 4) {
                if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(this))) == 0) {
                    sub_142c6a720(this);
                    goto L_b32;
                }
            }
            if (__builtin_expect(!!((int32_t)sub_142db0af0(v1) < 2), 0)) {
                sub_142c6a720(this);
            } else {
                sub_142c6ae00(this);
                v10 = (struct s_142c5bd10_34 *)sub_1451cada0(v1->f0x9c_32);
                if (v10 != NULL) {
                    v10->f0x48_8 = v10->f0x48_8 | 0x20;
                }
            }
        }
    L_b32:
        v11 = (struct s_142c5bd10_32 *)this->f0x10_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_144da28f0(v11->f0x9c_32) != 0) {
                v13 = *(float_u *)&g_14abbef4c;
                v12 = this->f0xa70_f32;
                if (v12 > 0.0f) {
                    v14 = v12 - v13;
                    this->f0xa70_f32 = v14;
                    if (0.0f >= v14) {
                        this->f0xa68_32 = 0;
                    }
                }
                v15 = this->f0xa58_f32;
                v16 = this->f0xa68_f32;
                v17 = v15 - v16;
                if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)), f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) || (v18 = this->f0xa5c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)))) {
                    v19 = this->f0xa60_f32;
                    if (__builtin_expect(!!(!(1e-6f > v19)), 1)) {
                        v20 = f32_fma(v13 * (v19 + v19), this->f0xa64_f32, 1.0f);
                        v21 = v19 * v19 * v13;
                        v22 = v21 * v13;
                        v23 = 1.0f / (v20 + v22);
                        v24 = this->f0xa5c_f32;
                        v25 = f32_fma(v15, v20, f32_fma(v24, v13, v22 * v16)) * v23;
                        this->f0xa58_f32 = v25;
                        this->f0xa5c_f32 = v23 * f32_fma(v21, v16 - v15, v24);
                        v26 = (uint128_t)as_u32(v25);
                    } else {
                        this->f0xa58_f32 = v16;
                        this->f0xa5c_32 = 0;
                        v26 = (uint128_t)as_u32(v16);
                    }
                } else {
                    this->f0xa58_f32 = v16;
                    v26 = (uint128_t)as_u32(v16);
                }
                if (as_f32((uint32_t)v26) > 0.0f) {
                    sub_14112d920(*(uint32_u *)&g_14abbef50, v26, 0);
                }
            }
        }
        this->f0x3c8_16 = this->f0x3c0_16;
    } else {
        sub_142c6a720(this);
    }
    sub_144ecf9b0();
    return 0;
}

void class_146344fb0::vf31()
{
    struct s_142c5c0b0_32 *v1;
    bool v2;
    struct s_142c5c0b0_33 *v3;
    struct s_142c5c0b0_34 *v4;
    uint32_t v5;
    void *v6;
    struct s_142dad2e0_0 *v7;
    uint64_t v8, v9, v14;
    struct s_142c5c0b0_35 *v10;
    struct s_142c63060_0 *v11;
    struct s_142c5c0b0_36 *v12;
    int16_t v13;
    struct s_142c5c0b0_37 *v15;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf147();
    sub_142c6a6e0(this);
    sub_142c62280(this, 0.0, 0.0, 1, 1);
    sub_142c62bb0(this);
    sub_142c68850(((struct s_1400016d0_33 *)(this->f0x10_64)), 0);
    v1 = (struct s_142c5c0b0_32 *)this->f0x10_64;
    v2 = v1 == NULL;
    if (!v2) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 1468, 0);
        v3 = (struct s_142c5c0b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1452bf8e0(v3, 0);
            v4 = (struct s_142c5c0b0_34 *)v3->f0x6e68_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_1406d3bd0(v4->f0x30_32, 0x31ffe8bb) != 0) {
                    sub_14049c360(v4, 0x31ffe8bb);
                } else if ((uint8_t)sub_1406d3bd0(v4->f0x24_32, 0x31ffe8bb) != 0) {
                    sub_14049c360(v4, 0x31ffe8bb);
                }
                v5 = v4->f0x44_32;
                v6 = (void *)v4->f0x48_64;
                if ((uint8_t)sub_1409c4860(v5, v6, 0x94d2a25c) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v4, 0x94d2a25c, 0x94d2a25c);
                } else if ((uint8_t)sub_140315760(v5, v6, 0x94d2a25c) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v4, 0x94d2a25c, 0x94d2a25c);
                }
            }
        }
        v7 = (struct s_142dad2e0_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v7 != NULL) {
            sub_142dad2e0(v7);
            sub_142db07a0(v7);
            sub_142da63a0(v1);
        }
        sub_142c6a720(this);
        v8 = ((uint64_t)(sub_1406151a0(this)));
        sub_14433b230(v1, (uint32_t)v8);
        v9 = this->f0x3a8_64;
        if ((v9 >> 57) & 1) {
            this->f0x3a8_64 = v9 & 0xfdffffffffffffff;
            v10 = (struct s_142c5c0b0_35 *)sub_144e63d10(v1->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x904_32 = 0;
            }
        }
    }
    sub_142c62e60(this);
    v11 = (struct s_142c63060_0 *)this->f0x930_64;
    if (v11 != NULL) {
        sub_142c63060(v11);
    }
    sub_142c5aec0(this);
    if (this->f0x3f0_64 != 0) {
        v12 = (struct s_142c5c0b0_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 984)));
        if (v12 != NULL) {
            v13 = this->f0x3e8_16;
            if (v13 != 0) {
                v14 = 0;
                do {
                    sub_1453b5fd0(v12->f0x1790_32, ((void *)(v12->f0x1798_64)), *(uint32_u *)(this->f0x3e0_64 + (v14 << 2)), this->f0x3f0_64);
                    v14 = v14 + 1;
                } while (v13 != v14);
            }
        }
    }
    this->f0x3e8_16 = 0;
    this->f0x3f8_64 = 0;
    v15 = (struct s_142c5c0b0_37 *)sub_142c624e0(this);
    if (v15 != NULL) {
        sub_1425351b0(v15->f0x20_64);
        if ((v15->f0x29_8 & 1) == 0) {
            sub_142c62490(this);
        }
    }
    if (v2) {
        return;
    }
    sub_1443210f0(v1, 0);
    sub_144134100(v1); return;
}

int32_t class_146344fb0::vf81()
{
    struct s_142c5c320_32 *v1;

    if ((this->f0x390_8 & 4) == 0) {
        v1 = (struct s_142c5c320_32 *)sub_142c5eab0(this);
        if (v1 == NULL || (v1->f0x2c_8 & 0x40) == 0) {
            return 0;
        }
    }
    return sub_142c6a6d0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
}

int32_t class_146344fb0::vf83(struct class_1463ca1c0 *a2)
{
    uint64_t rbx;
    struct s_142c5c370_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_142c5c370_33 *v4, *v5;

    v1 = (struct s_142c5c370_32 *)this->f0x10_64;
    v2 = (a2 != NULL) & (v1 != NULL);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v3;
    }
    v4 = (struct s_142c5c370_33 *)this->f0x460_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        if (this->f0x460_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v5 = (struct s_142c5c370_33 *)this->f0x460_64;
            if (v5 != NULL) {
                sub_1452dfd90(v5, ((char *)((void *)this)) + 1120);
            }
            this->f0x460_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_1454d6430(((char *)((void *)this)) + 1120, a2);
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    return v3;
}

int32_t class_146344fb0::vf94()
{
    struct s_142c5c430_32 *v1;
    uint64_t v2, v4, v5, v7, v11, v13, v20;
    uint8_t v3, v17;
    uint32_t v6, v8, v9, v14, v15, v16, v19, v21;
    struct s_142c5c430_33 *v10;
    struct s_142c5c430_35 *v12;
    struct s_142c5c430_34 *v18;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_142c5c430_32 *)sub_142c5eab0(this);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_142535c00(((struct class_1461fb550 *)(v1)))));
        if (v2 != 0) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, local_28);
            sub_14027f110(((char *)((void *)this)) + 2704, local_28);
        }
        this->f0x86c_32 = (uint32_t)sub_142553de0(((struct class_1461fb550 *)(v1)));
        v3 = v1->f0x30_8;
        if (this->f0x708_8 != v3) {
            this->f0x708_8 = v3;
        }
        sub_142553d00(((struct class_1461fb550 *)(v1)), &local_40);
        v4 = local_40;
        if (this->f0x720_64 != v4) {
            this->f0x720_64 = v4;
        }
    }
    v5 = this->f0x3a8_64;
    v6 = (uint32_t)v5 & 0x800000;
    if ((uint8_t)(((uint32_t)v5 & 0x20) >> 5) != (uint8_t)(v6 >> 23)) {
        v5 = (v5 & 0xffffffffffffffdf) | (v6 >> 18);
        this->f0x3a8_64 = v5;
    }
    v7 = v5 & 0x4000000000;
    if ((uint8_t)(((uint32_t)v5 & 0x40) >> 6) != (uint8_t)(v7 >> 38)) {
        this->f0x3a8_64 = (v7 >> 32) | (v5 & 0xffffffffffffffbf);
    }
    v8 = this->f0x620_32;
    this->f0x654_32 = this->f0x608_32;
    this->f0x674_32 = v8;
    this->f0x6ec_32 = this->f0x6a0_32;
    this->f0x6cc_32 = this->f0x688_32;
    v9 = this->f0x8c8_32;
    v10 = (struct s_142c5c430_33 *)this->f0x8b0_64;
    v11 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (__builtin_expect(!!(v13 != (uint64_t)v10), 0)) {
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v16 = 0x1ffff;
        } else {
            v17 = v10->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v10 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        }
        this->f0x8c8_32 = v16;
    }
    v20 = sub_142c5d620(((char *)((void *)this)) + 968, ((struct s_1400016d0_33 *)(this->f0x10_64)));
    if ((uint8_t)v20 == 0) {
        v20 = sub_142c5d610(((struct s_142c20a40_0 *)(this)));
        if ((uint8_t)v20 != 0) {
            v21 = *(uint32_u *)&g_14a955174;
            this->f0x3d4_32 = v21;
            v20 = v21;
        }
    }
    return v20;
}

struct class_1461fb550 *class_146344fb0::vf95()
{
    uint32_t v1;
    struct s_142c5c680_16 *v2;
    uint8_t v3;
    uint64_t v4;
    uint64_t local_28;

    v1 = this->f0x674_32;
    this->f0x618_32 = this->f0x654_32;
    this->f0x630_32 = v1;
    this->f0x6b0_32 = this->f0x6ec_32;
    this->f0x698_32 = this->f0x6cc_32;
    v2 = (struct s_142c5c680_16 *)sub_142c624e0(this);
    if (v2 == NULL) {
        return v2;
    }
    v3 = this->f0x708_8;
    if (v2->f0x30_32 != v3) {
        v4 = this->f0x720_64;
    } else {
        sub_142553d00(v2, &local_28);
        v4 = this->f0x720_64;
        if (v4 == local_28) {
            return v2;
        }
    }
    return ((struct class_1461fb550 *)(sub_142555180(v2, v3, v4)));
}

uint64_t class_146344fb0::vf118(int32_t a2, uint32_t a3)
{
    struct s_142c5c730_32 *v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v7, v9;
    struct s_142c5c730_33 *v8;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return sub_1418fa2b0(((struct class_146342a00 *)(this)));
    }
    v1 = (struct s_142c5c730_32 *)this->f0x10_64;
    v2 = a3 != 1;
    if (!v2) {
        if ((int32_t)(this->f0xd0_32 << 7) >= 67108864) {
            if (a2 == 0) {
                v3 = 0xffffffff;
                this->f0xac8_32 = v3;
            } else {
                v4 = this->f0xac8_32;
                v5 = *(uint32_u *)&g_14a955174;
                if (v4 == -1) {
                    v6 = v5;
                    this->f0xac8_32 = v6;
                } else if (as_f32((uint32_t)sub_1452da5b0(v5, v4)) > 5.0f) {
                    v7 = 0;
                    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v7);
                    return 0;
                }
            }
            v8 = (struct s_142c5c730_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v8 == NULL) {
                if (a2 != 13) {
                    v7 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v7);
                    return 0;
                }
                sub_142c61ca0(this, v1);
                return 0;
            }
            if (a2 != 13 && v8->f0x1e68_64 == 0) {
                v7 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(this)), v7);
                return 0;
            }
        }
    }
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v9 = 0;
    } else {
        v10 = a2 - 1;
        if (__builtin_expect(!!(v10 > 12), 1)) {
            return 1;
        }
        switch ((uint64_t)v10) {
        case 0:
            if (a3 == 0) {
                sub_142c5ed00(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(!v2), 1)) {
                sub_142c5f040(this, v1);
                return 0;
            }
            break;
        case 1: case 2:
            return 1;
        case 3:
            if (a3 == 0) {
                sub_142c5f330(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c5f460(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c5f510(this, v1);
            return 0;
        case 4:
            if (a3 == 0) {
                sub_142c5f590(this, v1);
                return 0;
            }
            if (!v2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c5f890(this, v1);
            return 0;
        case 5:
            if (a3 == 0) {
                sub_142c5f8f0(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c5f9e0(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c601f0(this, v1);
            return 0;
        case 6:
            if (a3 == 0) {
                sub_142c60280(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c60320(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c603d0(this, v1);
            return 0;
        case 7:
            if (a3 == 0) {
                sub_142c60400(this);
                return 0;
            }
            if (!v2) {
                sub_142c60470(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c60830(this, v1);
            return 0;
        case 8:
            if (a3 == 0) {
                sub_142c609b0(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c60d60(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c60fe0(this, v1);
            return 0;
        case 9:
            if (a3 == 0) {
                sub_142c61100(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c611c0(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c612c0(this, v1);
            return 0;
        case 10:
            if (a3 == 0) {
                sub_142c61360(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(!v2), 1)) {
                sub_142c61560(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c61730(this, v1);
            return 0;
        case 11:
            if (a3 == 0) {
                sub_142c61a90(this, v1);
                return 0;
            }
            if (!v2) {
                sub_142c61b50(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_142c61bd0(this);
            return 0;
        case 12:
            if (a3 == 0) {
                sub_142c61c10(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_142c61ca0(this, v1);
                return 0;
            }
            break;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v9 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v9;
}

void class_146344fb0::vf133(struct s_140792d60_1 *a2)
{
    void *v1;

    if ((this->f0x390_8 & 2) != 0 || this->f0x100_32 != 0) {
        v1 = ((char *)((void *)this)) + 336;
        if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(v1))) == 0) {
            sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
            *(uint128_t *)(((char *)((void *)this)) + 448) = *(uint128_t *)(((char *)((void *)a2)) + 112);
        }
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)this)) + 1136)), a2);
        *(uint128_t *)(((char *)((void *)this)) + 1248) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    }
    return;
}

uint64_t class_146344fb0::vf134(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_14634b278 *v1;

    v1 = ((struct class_14634b278 *)(*(ptr_u *)&g_149e41e90));
    return v1->vt->vf1(v1, this->f0x10_64, 0, 1, 0);
}

int8_t sub_142c5cbd0(struct s_142c5cbd0_0 *a1)
{
    return (a1->f0xd0_32 & 0x1fc0000) == 0x140000;
}

int8_t class_146344fb0::vf143(uint64_t x1)
{
    struct s_142c5eb50_0 *v1;

    v1 = (struct s_142c5eb50_0 *)this->f0x10_64;
    return sub_142c5eb50(v1, sub_1453e1070(this, 0xffffffff));
}

int8_t class_146344fb0::vf144()
{
    struct s_142c5cc20_32 *v1;

    v1 = (struct s_142c5cc20_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142c5cc20_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL && (v1->f0x10_8 & 0x20) == 0) {
            return 0;
        }
    }
    return 1;
}

void class_146344fb0::vf146()
{
    struct s_142c5cc50_32 *v1;
    struct s_142c5cc50_33 *v2;
    bool v3;
    uint32_t v4, v5;
    struct s_14120a580_1 *v6;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf146();
    v1 = (struct s_142c5cc50_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c5cc50_33 *)sub_14520f7a0(v1->f0x9c_32);
        v3 = v2 == NULL;
        if (!v3) {
            v4 = v2->f0x10_32;
            if (!((v4 >> 21) & 1)) {
                v2->f0x10_32 = v4 | 0x200000;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 21);
                }
            }
        }
        v5 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) == 0) {
            if ((uint8_t)sub_144e238f0(v5) == 0) {
                this->f0x390_8 = this->f0x390_8 | 2;
            }
        }
        if (!v3) {
            if (*(uint64_u *)sub_142da4c20(v2, 1) == 0) {
                v6 = (struct s_14120a580_1 *)sub_142c5eb20(this);
                if (v6 != NULL) {
                    sub_142dae570(((struct class_146377960 *)(v2)), v6, 0);
                }
            }
        }
    }
    if (this->f0x438_32 == 0) {
        this->f0x438_32 = (uint64_t)((uint8_t)this->vf143() ^ 1) * 3 + 1;
    }
    return;
}

int8_t class_146344fb0::vf149()
{
    struct s_142c5cd30_32 *v1;

    if (sub_142c5eaf0(((struct s_14006a130_0 *)(this->f0x20_64)), this->f0x68_32) != 0) {
        return 0;
    }
    v1 = (struct s_142c5cd30_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142c5cd30_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL && (v1->f0x59_8 & 0x10) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_146344fb0::vf150(struct s_140007b80_0 *a2)
{
    struct s_142c5cd80_32 *v1;
    struct s_142c5cd80_33 *v2;

    if (__builtin_expect(!!(sub_142c5eaf0(((struct s_14006a130_0 *)(this->f0x20_64)), this->f0x68_32) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_142c5cd80_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c5cd80_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x59_8 & 0x10) != 0) {
            return 0;
        }
    }
    return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf150(a2);
}

void class_146344fb0::vf153()
{
    struct s_142c5cde0_32 *v1;
    uint64_t v2, v19, v24, v28, v29, v31, v37, v38, v48, v49, v50;
    uint32_t v3, v18, v21, v22, v30, v33, v34, v44;
    void *v4, *v11, *v14, *v16, *v51, *v65;
    uint128_t v5, v6, v7, v8, v9, v10, v23, v26, v27, v35, v36, v47, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61;
    uint8_t v12;
    struct s_144338d90_3 *v13;
    struct s_144338d90_2 *v15;
    struct s_142c5cde0_33 *v17;
    struct s_142c5cde0_34 *v20;
    struct s_144ff9ef0_0 *v25;
    struct s_142c5cde0_35 *v32;
    float v39, v40, v41, v42, v43, v46;
    bool v45;
    struct s_142c5cde0_36 *v62;
    struct s_142c5cde0_37 *v63;
    struct s_142c5cde0_38 *v64;
    uint8_t local_199;
    uint128_t local_198;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_142c5cde0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x3a8_64;
    if ((v2 >> 11) & 1) {
        this->f0x3a8_64 = v2 & 0xfffffffffffff7ff;
    }
    v3 = v1->f0x9c_32;
    *(uint64_u *)&local_188[24] = ((uint64_u)(sub_14520f7a0(v3)));
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        v4 = ((char *)((void *)this)) + 448;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            local_98 = v5;
            sub_1409cbb60(&local_98, &local_68, v1);
            *(uint128_t *)v4 = local_68;
        }
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 336) == 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a8, local_188);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            local_198 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v6, u128(0x4120000041200000, 0x4120000041200000)), *(uint128_u *)local_188);
            sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), &local_198);
        }
    } else {
        v11 = ((char *)((void *)this)) + 336;
        if ((uint8_t)sub_145311e60(v11) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v11)), &local_198, 0);
        }
        sub_142c2fa90(((struct class_1464029b0 *)(v11)), v1);
        if ((uint8_t)sub_145311e60(v11) != 0) {
            sub_144ff9ee0(((struct class_1464029b0 *)(v11)), &local_198, 0);
        }
    }
    local_199 = 0;
    v12 = (this->f0x100_32 != 0) | ((this->f0x390_8 & 2) >> 1);
    v13 = (struct s_144338d90_3 *)sub_1403744e0(((char *)((void *)this)) + 1264);
    v14 = ((char *)((void *)this)) + 1136;
    v15 = (struct s_144338d90_2 *)sub_1403744e0(v14);
    v16 = ((char *)((void *)this)) + 336;
    *(ptr_u *)&local_188[16] = v16;
    v17 = (struct s_142c5cde0_33 *)sub_1403744e0(v16);
    sub_144338d90(v1, v17, v15, v13, ((uint64_t)(&local_199)), 0, v12, 0);
    v18 = this->f0x198_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 != NULL) {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22 && v20->f0x0_64 != 0) {
                    this->f0x1b0_8 = 1;
                }
            }
        }
    }
    if ((this->f0x3a9_8 & 0x20) == 0) {
        local_198 = 0;
        *(uint128_t *)local_188 = 0;
        sub_142c5d670(((struct s_142c20a40_0 *)(this)), &local_198, local_188, 32);
        local_c8 = *(uint128_t *)local_188;
        v23 = local_198;
        local_b8 = v23;
        sub_142c5dce0(this, &local_b8, &local_c8);
    }
    v24 = sub_145311e60(v14);
    v25 = ((struct class_1464029b0 *)(*(ptr_u *)&local_188[16]));
    if ((uint8_t)v24 == 0) {
        sub_142c5d670(((struct s_142c20a40_0 *)(this)), &local_158, &local_138, 0x4000);
        v26 = local_158;
        *(uint128_t *)(((char *)((void *)this)) + 448) = v26;
        local_e8 = local_138;
        local_d8 = v26;
        sub_142c5de40(this, &local_d8, &local_e8);
        local_f8 = v26;
        sub_142c5e040(this, &local_148, &local_f8);
        v27 = local_148;
        if ((uint8_t)sub_145311e60(v25) != 0) {
            sub_144ff9ee0(v25, local_188, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, *(uint128_u *)local_188)) & 7) == 0) goto L_b36;
        }
        local_198 = v27;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), &local_198);
    L_b36:
        v28 = this->f0x3a8_64;
        if ((v28 >> 14) & 1) {
            v29 = v28 & 0xffffffffffffbfff;
            this->f0x3a8_64 = v29;
        }
    } else {
        v30 = this->f0x4b8_32;
        v31 = (uint64_t)v30 & 0x1ffff;
        if (v31 != 0x1ffff) {
            v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v32 != NULL) {
                v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                if (((v33 >> 17) & 0x3ff) == v30 >> 22 && (v34 = v32->f0x30_32, (v33 & v34) == v34) && v32->f0x0_64 != 0) {
                    this->f0x4d0_8 = 1;
                }
            }
        }
        sub_142c5d670(((struct s_142c20a40_0 *)(this)), &local_158, &local_138, 16);
        v35 = local_158;
        local_118 = local_138;
        local_108 = v35;
        sub_142c5de40(this, &local_108, &local_118);
        local_128 = v35;
        sub_142c5e040(this, &local_148, &local_128);
        v36 = local_148;
        if ((uint8_t)sub_145311e60(v25) != 0) {
            sub_144ff9ee0(v25, local_188, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, *(uint128_u *)local_188)) & 7) == 0) goto L_b31;
        }
        local_198 = v36;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), &local_198);
    L_b31:
        v37 = this->f0x3a8_64;
        if (!((v37 >> 14) & 1)) {
            v38 = v37 | 0x4000;
            this->f0x3a8_64 = v38;
        }
    }
    if ((uint8_t)sub_142c5e320(this) != 0) {
        if ((uint8_t)sub_142c5e350(this) != 0) {
            v39 = 1.0f;
        } else {
            v39 = 0.0f;
        }
        v40 = this->f0x638_f32;
        v41 = *(float_u *)&g_14abbef4c;
        v42 = *(float_u *)&g_149aa2a9c;
        if (!(v39 > v40)) {
            if (!(v40 > v39)) goto L_b49;
            v43 = f32_fma(-v42, v41, v40);
            v44 = as_u32(v43);
            v45 = !(v39 > v43);
        } else {
            v46 = f32_fma(v42, v41, v40);
            v44 = as_u32(v46);
            v45 = !(v46 > v39);
        }
        this->f0x638_32 = v44;
        if (!v45) {
            this->f0x638_f32 = v39;
        }
    L_b49:
        sub_144ff9ee0(v25, local_78, 0);
        local_88 = *(uint128_t *)(((char *)((void *)this)) + 448);
        sub_142c5e380(this, &local_168, this->f0x638_32, ((struct s_140008a30_3 *)(&local_88)), ((uint64_t)(local_78)));
        if ((uint8_t)sub_145311e60(v25) == 0) {
            v47 = local_168;
        } else {
            sub_144ff9ee0(v25, local_188, 0);
            v47 = local_168;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, *(uint128_u *)local_188)) & 7) == 0) goto L_b54;
        }
        local_198 = v47;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), &local_198);
    L_b54:
        v17->f0x14_8 = v17->f0x14_8 | 1;
        v48 = this->f0x3a8_64;
        if (!((v48 >> 11) & 1)) {
            this->f0x3a8_64 = v48 | 0x800;
        }
    }
    sub_142c5d670(((struct s_142c20a40_0 *)(this)), &local_198, local_188, 0);
    if ((uint8_t)sub_14430ff00(v1, &local_158, 0) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1392) = local_198;
        *(uint128_t *)(((char *)((void *)this)) + 1408) = *(uint128_t *)local_188;
        v49 = this->f0x3a8_64;
        if (!((v49 >> 12) & 1)) {
            this->f0x3a8_64 = v49 | 0x1000;
        }
    }
    v50 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v50 != 0) {
        *(uint128_t *)(v50 + 5600) = *(uint128_t *)local_188;
    }
    v51 = *(ptr_u *)&local_188[24];
    if (v51 != NULL) {
        v52 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fsub32x4(*(uint128_t *)local_188, local_198);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        *(uint128_t *)(((char *)(v51)) + 1088) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52));
    }
    v62 = (struct s_142c5cde0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v62 != NULL) {
        v63 = (struct s_142c5cde0_37 *)v62->f0x1e68_64;
        if (v63 != NULL) {
            *(uint128_t *)(((char *)((void *)v63)) + 64) = local_198;
            *(uint128_t *)(((char *)((void *)v63)) + 80) = *(uint128_t *)local_188;
            v63->f0x80_32 = 0;
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v64 = (struct s_142c5cde0_38 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v64 != NULL) {
            v65 = (void *)v64->f0x1f30_64;
            if (v65 != NULL) {
                VCALL(v65, 3)(v65, v1, 0);
            }
        }
    }
    return;
}

int8_t class_146344fb0::vf159()
{
    if ((this->f0xd0_32 & 0x1fc0000) == 0x340000) {
        return sub_142c5d610(((struct s_142c20a40_0 *)(this)));
    }
    return 1;
}

int8_t sub_142c5d610(struct s_142c5d610_0 *a1)
{
    return sub_142c5d620(((char *)((void *)a1)) + 960, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

int8_t sub_142c5d620(void *a1, struct s_142c5d620_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = (uint16_t)(uint64_t)a1;
    } else if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        v1 = __clobbered_rcx;
    } else {
        v2 = sub_144da28f0(a2->f0x9c_32);
        v1 = 2;
        if ((uint8_t)v2 != 0) {
            return (*(uint16_u *)a1 & v1) != 0;
        }
    }
    return (*(uint16_u *)a1 & 1) != 0;
}

void sub_142c5d670(struct s_142c5d670_0 *a1, void *a2, void *a3, uint16_t a4)
{
    struct s_142c5d670_32 *v1, *v5;
    struct s_14103bc40_0 *v2;
    uint32_t v3, v9, v11;
    uint8_t v4, v10, v12, v13;
    uint64_t v6;
    uint16_t v7;
    uint128_t v8, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    void *v14, *v15, *v16, *v17, *v18;
    float v33, v34;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_142c5d670_32 *)a1->f0x10_64;
    v2 = (struct s_14103bc40_0 *)sub_1453e1070(a1, 0xffffffff);
    sub_142c443e0(a1, ((struct s_140118050_0 *)(local_128)));
    v3 = a4;
    if (__builtin_expect(!!(((uint8_t)~v3 & 0xc) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (struct s_142c5d670_32 *)a1->f0x10_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = sub_144da28f0(v5->f0x9c_32);
            if (v2 == NULL || (uint8_t)v6 == 0) {
                v4 = 0;
            } else {
                v7 = a1->f0x3a8_64;
                if ((v7 >> 14) & 1) {
                    v4 = 0;
                } else if ((uint8_t)sub_14430ff00(v1, &local_148, 0) == 0) {
                    if ((v7 >> 12) & 1) {
                        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
                        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                } else {
                    v4 = (uint8_t)sub_14103bc40(v2, v1, ((uint64_t)(local_128)), a2, ((uint64_t)(a3)), 1, 1, 0, 0, 1, 0);
                }
            }
        }
    }
    v8 = *(uint128_t *)a2;
    v9 = a1->f0x3a8_64;
    *(ptr_u *)local_168 = v1;
    v10 = v4 ^ 1;
    v11 = v3 & 8;
    v12 = (uint8_t)((v3 & 4) >> 2) | v10;
    v13 = (uint8_t)((v9 >> 11) & 1) & !((a4 >> 11) & 1);
    if ((a4 >> 12) & 1 || v11 != 0 || v12 != 0 || v13 != 0) {
        if (v12 != 0) {
            v14 = *(ptr_u *)local_168;
            if (v14 == NULL) {
                v8 = *(uint128_t *)&local_128[48];
            } else {
                local_138 = *(uint128_t *)(((char *)(v14)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_138, &local_148, 11);
                v8 = local_148;
            }
            if (v4 == 0) {
                local_158 = v8;
                *(uint128_t *)a2 = v8;
                goto L_b24;
            }
        }
        local_158 = v8;
        if (!((a4 >> 12) & 1)) {
            if (((uint8_t)(v11 >> 3) | v10 | v13) == 0) goto L_142c5d935;
        }
    L_b24:
        *(uint128_t *)a3 = *(uint128_t *)a2;
        if (((uint8_t)a4 & 0x10) != 0) {
            v15 = ((char *)((void *)a1)) + 1136;
            if ((uint8_t)sub_145311e60(v15) != 0) {
                v16 = *(ptr_u *)local_168;
                sub_1409cbc80(((struct class_1464029b0 *)(v15)), ((struct s_1400016d0_33 *)(v16)), a3);
                goto L_142c5d935;
            }
        }
        v17 = *(ptr_u *)local_168;
        if (((uint8_t)a4 & 0x20) == 0) {
            v18 = ((char *)((void *)a1)) + 336;
            if ((uint8_t)sub_145311e60(v18) != 0) {
                sub_1409cbc80(((struct class_1464029b0 *)(v18)), ((struct s_1400016d0_33 *)(v17)), a3);
                goto L_142c5d935;
            }
        }
        if (v17 != NULL) {
            v19 = *(uint128_t *)(((char *)(v17)) + 80);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            *(uint128_t *)a3 = v_fmuladd32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), *(uint128_u *)a3);
        }
    } else {
        local_158 = v8;
    }
L_142c5d935:
    v24 = *(uint128_t *)a2;
    v25 = *(uint128_t *)a3;
    v26 = v_fsub32x4(v25, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    v32 = v_shuffle32x4(v31, v31, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v32) > -1.0f)) {
        v33 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v32))) {
        v33 = 1.5707964f;
    } else {
        v33 = as_f32((uint32_t)as_u128(asinf(v32)));
    }
    v34 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v24) - as_f32((uint32_t)v25), v_shuffle32x4(v26, v26, 1, 1, 3, 3))));
    if ((v3 & 0x4010) != 0) {
        if ((uint8_t)sub_142c5e870(((struct s_142c5e870_0 *)(a1))) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_142c5e900)(a1,   &v35);
            v34 = as_f32((uint32_t)v35);
        }
    }
    *(uint128_t *)local_168 = sub_142c5e790(a1);
    v36 = (uint128_t)as_u32(v33 * 0.63661975f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
    v46 = v_select32x4(v_sub32x4(0, v44), v42, v43);
    v47 = v_eq32x4(v45, v45);
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, v47) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = (uint128_t)as_u32(v34 * 0.63661975f);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_ftosi_rtz32x4(v_fadd32x4(v50, (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v52 = v_sitof32x4(v51);
    v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0)));
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
    v57 = v51 & u128(0x100000001, 0x100000001);
    v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
    v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
    v60 = v_shuffle32x4(v48, (uint128_t)*(uint32_u *)local_168, -1, 4, -1, -1);
    v61 = v_fmul32x4(v48, v60);
    v62 = v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v60);
    v63 = v_shuffle32x4(v61, v61, 3, 2, 5, 7);
    v64 = v_fadd32x4(v62, v63);
    v65 = v_shuffle32x4(insert128(v60, (uint64_t)v64, 64, 64), v_fsub32x4(v63, v62), 0, 1, 6, 3);
    v66 = v_shuffle32x4(v65, v65, 0, 2, 7, 7);
    v67 = v_fmul32x4(v66, v_select32x4(v_eq32x4(v_sub32x4(v51, v47) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v68 = v_fmul32x4(v66, v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
    v70 = v_fadd32x4(v69, v68);
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v69, v68), v70, 0, 4, 1, 5), v_shuffle32x4(v64, v70, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_u *)a2);
    if (((uint8_t)a4 & 4) != 0) {
        *(uint128_t *)a2 = local_158;
    }
    return;
}

void sub_142c5dce0(struct class_146344fb0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5;
    uint32_t v2, v3, v8;
    float v6, v7;
    uint64_t v9;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    local_38 = v1;
    sub_144317620(&local_38, &local_3c, &local_40);
    a1->f0x5c8_32 = *(uint32_u *)&g_149aa2aa0;
    a1->f0x5cc_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2aa4);
    v2 = local_3c;
    a1->f0x5d0_32 = v2;
    a1->f0x5c0_32 = v2;
    a1->f0x5c4_32 = 0;
    a1->f0x5e0_32 = *(uint32_u *)&g_149aa2aa8;
    a1->f0x5e4_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2aac);
    v3 = local_40;
    a1->f0x5e8_32 = v3;
    a1->f0x5d8_32 = v3;
    a1->f0x5dc_32 = 0;
    a1->f0x5f8_32 = *(uint32_u *)&g_149aa2ab0;
    a1->f0x5fc_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2ab4);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    a1->f0x600_32 = v8;
    a1->f0x5f0_32 = v8;
    a1->f0x5f4_32 = 0;
    v9 = a1->f0x3a8_64;
    if (!((v9 >> 13) & 1)) {
        a1->f0x3a8_64 = v9 | 0x2000;
    }
    return;
}

void sub_142c5de40(struct class_146344fb0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5;
    void *v2;
    float v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    local_48 = v1;
    sub_144317620(&local_48, &local_4c, &local_50);
    v2 = ((char *)((void *)a1)) + 1472;
    sub_1443399b0(((struct s_1408e4d10_0 *)(v2)), local_4c, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v3 = *(float_u *)&g_14abbef4c;
    sub_1455b6d40(((struct s_1408e4d10_0 *)(v2)), v3);
    a1->f0x5e8_32 = local_50;
    sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1496)), v3);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    a1->f0x600_f32 = v8;
    v9 = a1->f0x5f0_f32;
    v10 = v9 - v8;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) || (v11 = a1->f0x5f4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))), 1)) {
        v12 = a1->f0x5f8_f32;
        if (!(1e-6f > v12)) {
            v13 = f32_fma(v3 * (v12 + v12), a1->f0x5fc_f32, 1.0f);
            v14 = v12 * v12 * v3;
            v15 = v14 * v3;
            v16 = 1.0f / (v13 + v15);
            v17 = a1->f0x5f4_f32;
            a1->f0x5f0_f32 = f32_fma(v9, v13, f32_fma(v17, v3, v15 * v8)) * v16;
            a1->f0x5f4_f32 = v16 * f32_fma(v14, v8 - v9, v17);
        } else {
            a1->f0x5f4_32 = 0;
            a1->f0x5f0_f32 = v8;
        }
    } else {
        a1->f0x5f0_f32 = v8;
    }
    return;
}

void sub_142c5e040(struct class_146344fb0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = a1->f0x5d8_32;
    v2 = (uint128_t)as_u32(0.63661975f * a1->f0x5d8_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
    v12 = v_select32x4(v_sub32x4(0, v10), v8, v9);
    v13 = v_eq32x4(v11, v11);
    v14 = (uint128_t)as_u32(0.63661975f * a1->f0x5c0_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x5c0_32;
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v17, v13) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_shuffle32x4(v26, (uint128_t)a1->f0x5f0_32, -1, 4, -1, -1);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v4, v13) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v30 = v_shuffle32x4(v28, v28, 3, 2, 5, 7);
    v31 = v_fadd32x4(v29, v30);
    v32 = v_shuffle32x4(insert128(v27, (uint64_t)v31, 64, 64), v_fsub32x4(v30, v29), 0, 1, 6, 3);
    v33 = v_shuffle32x4(v32, v32, 0, 2, 7, 7);
    v34 = v_fmul32x4(v33, v26);
    v35 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v36, v35);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v31, v37, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_u *)a3);
    return;
}

int8_t sub_142c5e320(struct class_146344fb0 *a1)
{
    uint64_t v1;

    v1 = sub_142c5e350(a1);
    return (uint8_t)v1 | (a1->f0x638_f32 > 1.1920929e-7f);
}

int8_t sub_142c5e350(struct class_146344fb0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if ((a1->f0x3c1_8 & 2) != 0) {
        return v1;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 != 9) {
        if (v2 == 8) {
            return sub_142c5d610(((struct s_142c20a40_0 *)(a1)));
        }
        v1 = 0;
    }
    return v1;
}

void sub_142c5e380(struct class_146344fb0 *a1, void *a2, uint128_t a3, struct s_142c5e380_3 *a4, uint64_t a5)
{
    float v1, v2;
    struct s_142c5e380_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42;
    uint32_t local_130;
    uint8_t local_12c[20];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    sub_142c5e770(((struct s_142c20a40_0 *)(a1)), local_12c, &local_130);
    if (!(1.0f > as_f32((uint32_t)a3))) {
        v1 = as_f32(local_130);
        v2 = *(float_u *)local_12c;
    } else {
        v3 = (struct s_142c5e380_32 *)a5;
        v4 = atan2f(a4->f0x0_f32 - v3->f0x0_f32, v3->f0x4_f32 - a4->f0x4_f32);
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f800000;
        v5 = *(uint128_t *)a4;
        local_118 = *(uint128_t *)v3;
        local_108 = v5;
        v6 = sub_1404f74a0(&local_108, &local_118, local_f8);
        v7 = sub_1453ede80(v4, *(uint32_u *)local_12c, a3);
        v1 = as_f32((uint32_t)sub_1453ede80(v6, local_130, a3));
        v2 = as_f32((uint32_t)v7);
    }
    *(uint128_t *)&local_12c[4] = sub_142c5e790(a1);
    v8 = (uint128_t)as_u32(v1 * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
    v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
    v19 = v_eq32x4(v17, v17);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v19) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = (uint128_t)as_u32(v2 * 0.63661975f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v29 = v23 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v28, v27);
    v31 = v_select32x4(v_sub32x4(0, v29), v28, v27);
    v32 = v_shuffle32x4(v20, (uint128_t)*(uint32_u *)&local_12c[4], -1, 4, -1, -1);
    v33 = v_fmul32x4(v20, v32);
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
    v35 = v_shuffle32x4(v33, v33, 3, 2, 5, 7);
    v36 = v_fadd32x4(v34, v35);
    v37 = v_shuffle32x4(insert128(v32, (uint64_t)v36, 64, 64), v_fsub32x4(v35, v34), 0, 1, 6, 3);
    v38 = v_shuffle32x4(v37, v37, 0, 2, 7, 7);
    v39 = v_fmul32x4(v38, v_select32x4(v_eq32x4(v_sub32x4(v23, v19) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v40 = v_fmul32x4(v38, v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
    v42 = v_fadd32x4(v41, v40);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v36, v42, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_u *)a4);
    return;
}

void sub_142c5e770(struct s_142c5e770_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x608_32;
    *(uint32_u *)a3 = a1->f0x620_32;
    return;
}

float sub_142c5e790(void *a1)
{
    struct s_142c5e790_32 *v1;
    uint32_t v2, v5;
    struct s_142c5e790_33 *v3;
    struct s_1405fda70_0 *v4;
    void *v6;
    struct s_1405fda70_1 *v7;
    uint128_t v8;
    float v9;
    uint8_t local_68[36];
    uint8_t local_40[24];

    v1 = (struct s_142c5e790_32 *)sub_1453e1070(a1, 0xffffffff);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_149aa2a70;
    } else {
        v3 = (struct s_142c5e790_33 *)v1->f0x28_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1405fda70_0 *)v3->f0x28_64;
        }
        v5 = v1->f0x14_32;
        v6 = (void *)v1->f0x348_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1405fda70_1 *)VCALL(v6, 11)(v6);
        }
        v8 = sub_1405fda70(v4, v7, v5);
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xd3fa20dc);
        *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_68[16] = 0;
        *(ptr_u *)local_68 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_68[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145334830(v1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) != 0), 0)) {
            v9 = *(float_u *)&local_68[32];
        } else {
            v9 = 1.0f;
        }
        v2 = as_u32(v9 * as_f32((uint32_t)v8));
    }
    return as_f32(v2);
}

int8_t sub_142c5e870(struct s_142c5e870_0 *a1)
{
    struct s_142c5e870_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    struct s_142c5e870_33 *v5;

    v1 = (struct s_142c5e870_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 11) {
        if ((int32_t)a1->f0x958_32 < 1) {
            return 1;
        }
    } else if (v2 == 10) {
        v3 = sub_144339c50(v1);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    if ((a1->f0x390_8 & 8) == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_149aa30e2 != 1) {
        return 0;
    }
    if (v1 != NULL) {
        v5 = (struct s_142c5e870_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v5 != NULL && (v5->f0x13_8 & 2) != 0) {
            if ((int32_t)v5->f0x1c4_32 < 2) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142c5e900(struct s_142c5e900_0 *a1)
{
    struct s_142c5e900_32 *v1;
    uint32_t v2, v5;
    struct s_142dae290_0 *v3;
    struct s_142c5e900_33 *v4;
    uint8_t local_2c[4];
    uint128_t local_28;

    if ((a1->f0xd0_32 & 0x1f80000) == 0x200000) {
        if (__builtin_expect(!!((uint8_t)sub_142c5e9c0(a1) == 0), 0)) {
            return sub_142c5ea20(a1);
        }
    }
    v1 = (struct s_142c5e900_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142dae290_0 *)sub_14520f7a0(v2);
    if (v3 != NULL) {
        v1 = (struct s_142c5e900_32 *)sub_142dae290(v3, local_2c);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_142c5e900_32 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v4 = (struct s_142c5e900_33 *)sub_144ecfea0(v1);
        local_28 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        v1 = (struct s_142c5e900_32 *)((uint64_t)(sub_144edcc50(&local_28, v5, 1)).reg[0]);
        return (uint64_t)v1;
    }
    return (uint64_t)v1;
}

int32_t sub_142c5e9c0(struct s_142c5e9c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_142535450_0 *v3;
    uint128_t v4;
    float v5;

    v1 = a1->f0xd0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x1fc0000) == 0x280000) {
        return v2;
    }
    if ((v1 & 0x1f80000) == 0x200000) {
        v3 = (struct s_142535450_0 *)sub_142c5eab0(a1);
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_142535450)(v3, 1, 1,   &v4);
            v5 = *(float_u *)&g_149aa2acc;
            if (v5 * v5 > as_f32((uint32_t)v4)) {
                return v2;
            }
        }
    }
    return 0;
}

float sub_142c5ea20(struct s_142c5ea20_0 *a1)
{
    void *v1;
    struct s_142535c00_0 *v2;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[8];
    uint8_t local_28[8];

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_142535c00(v2)));
        if (((v3 == 0) | (v1 == NULL)) == 0) {
            local_48 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_48, local_28);
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, local_38);
            return atan2f(*(float_u *)local_28 - *(float_u *)local_38, *(float_u *)&local_38[4] - *(float_u *)&local_28[4]);
        }
    }
    return 0.0f;
}

uint64_t sub_142c5eab0(void *a1)
{
    struct s_142c5eab0_32 *v1;

    v1 = (struct s_142c5eab0_32 *)sub_1453e1070(a1, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0xf8c4fcf4)));
}

void *sub_142c5eaf0(struct s_142c5eaf0_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 13) {
        a1 = NULL;
    }
    return (void *)a1;
}

uint64_t sub_142c5eb20(struct class_146344fb0 *a1)
{
    struct s_142c8c230_2 *v1;

    v1 = (struct s_142c8c230_2 *)sub_1453e1070(a1, 0xffffffff);
    return ((uint64_t)(sub_144331b50(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 1)));
}

int8_t sub_142c5eb50(struct s_142c5eb50_0 *a1, void *a2)
{
    uint32_t v1, v11, v13, v14, v17, v19, v20;
    uint64_t v2, v10;
    struct s_142c5eb50_32 *v3;
    struct s_142c5eb50_33 *v4;
    struct s_142c5eb50_35 *v5;
    struct s_142c5eb50_36 *v6;
    struct s_142c5eb50_38 *v7, *v16;
    struct s_142c5eb50_39 *v8;
    struct s_142c5eb50_40 *v9;
    struct s_142c5eb50_34 *v12;
    void *v15, *v21;
    struct s_142c5eb50_41 *v18;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144f3a1d0(v1)));
    v3 = (struct s_142c5eb50_32 *)sub_1450e1520(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_142c5eb50_33 *)v3->f0x88_64;
    if (a2 == NULL) {
        if (v4 != NULL) {
            v5 = (struct s_142c5eb50_35 *)v4->f0x20_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = (struct s_142c5eb50_36 *)v5->f0x28_64;
                if (__builtin_expect(!!(v6 != NULL && (*(uint8_t *)(v6->f0x10_64 + 859) & 0x10) != 0), 0)) {
                    return 1;
                }
            }
        }
        v7 = (struct s_142c5eb50_38 *)v3->f0x90_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_142c5eb50_39 *)v7->f0x20_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_142c5eb50_40 *)v8->f0x28_64;
        if (v9 == NULL) {
            return 0;
        }
        v3 = (struct s_142c5eb50_32 *)v9->f0x10_64;
        if ((v3->f0x35b_8 & 0x10) == 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v10 = 0;
        } else {
            v11 = v4->f0x18_32;
            if (v11 == 0x1ffff) {
                v10 = 0;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v10 = 0;
                    } else {
                        v10 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156))));
                    }
                }
            }
        }
        if (v10 == (uint64_t)a2) {
            return 1;
        }
        v16 = (struct s_142c5eb50_38 *)v3->f0x90_64;
        if (v16 == NULL) {
            v3 = NULL;
            if (v3 != a2) {
                return 0;
            }
            return 1;
        }
        v17 = v16->f0x18_32;
        if (v17 == 0x1ffff) {
            v3 = NULL;
            if (v3 != a2) {
                return 0;
            }
            return 1;
        }
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) == 0) {
            if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                v21 = (void *)v18->f0x0_64;
                if (v21 != NULL) {
                    v3 = (struct s_142c5eb50_32 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v21)) + v19 * v18->f0x8_32 + 156));
                    if (v3 != a2) {
                        return 0;
                    }
                    return 1;
                }
            }
        }
        v3 = NULL;
        if (v3 != a2) {
            return 0;
        }
    }
    return 1;
}

void sub_142c5ed00(struct class_146344fb0 *a1, struct s_142c5ed00_1 *a2)
{
    struct s_142c5ed00_32 *v1;
    uint32_t v2, v3, v4, v7;
    struct s_142c5ed00_33 *v5;
    struct s_142c5ed00_34 *v6;
    void *v8, *v9, *v17, *v20, *v23, *v26;
    struct s_142c5ed00_35 *v10;
    uint16_t v11, v16, v19, v22, v25;
    uint64_t v12, v13, v14;
    struct s_14542dfb0_0 *v15;
    struct s_14542dfb0_0 *v18;
    struct s_14542dfb0_0 *v21;
    struct s_14542dfb0_0 *v24;
    uint32_t local_3c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14433b0a0(a2, 1);
    v1 = (struct s_142c5ed00_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 21) & 1) {
            v3 = v2;
        } else {
            v4 = v2 | 0x200000;
            v1->f0x10_32 = v4;
            if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
                v3 = v4;
            } else {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 21);
                v3 = v1->f0x10_32;
            }
        }
        if ((v3 >> 29) & 1) {
            a1->f0x390_8 = a1->f0x390_8 | 0x10;
        }
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        sub_142c6a400(a1, a2);
    } else {
        v5 = (struct s_142c5ed00_33 *)a1->f0x10_64;
        if (v5 == NULL) {
            sub_142c6a400(a1, a2);
        } else if ((uint8_t)sub_144da28f0(v5->f0x9c_32) == 0) {
            sub_142c6a400(a1, a2);
        } else if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
            sub_142c6a400(a1, a2);
        }
    }
    v6 = (struct s_142c5ed00_34 *)sub_142c5eab0(a1);
    if (v6 != NULL) {
        local_3c = 0;
        if ((uint8_t)sub_1425552c0(((struct s_140500080_32 *)(v6->f0x20_64)), &local_3c) != 0) {
            v7 = local_3c;
            a1->f0x820_32 = v7;
            a1->f0x83c_32 = (uint32_t)as_u128(fmodf(v7, 6.2831855f));
        }
    }
    a1->f0xa68_32 = 0;
    a1->f0xa58_64 = 0;
    a1->f0x7dc_32 = *(uint32_u *)&g_149aa29e8;
    sub_142c62e00(a1, 1);
    sub_142c6a480(a1);
    v8 = ((char *)((void *)a1)) + 984;
    v9 = ((char *)((void *)a1)) + 880;
    if (a1->f0x3f0_64 != 0) {
        v10 = (struct s_142c5ed00_35 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
        if (v10 != NULL) {
            v11 = a1->f0x3e8_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(a1->f0x3e0_64 + (v12 << 2)), a1->f0x3f0_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    a1->f0x3e8_16 = 0;
    a1->f0x3f8_64 = (uint64_t)a2;
    a1->f0x3f0_64 = (uint64_t)v9;
    if (a1->f0x3ea_16 <= 3) {
        v13 = a1->f0x3e0_64;
        v14 = sub_144d9c140(4, 16);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x3ea_16 = 4;
        a1->f0x3e0_64 = v14;
        if (a1->f0x3f0_64 == 0) {
            sub_144ecf9b0(); return;
        }
    }
    v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
    if (v15 != NULL) {
        v17 = (void *)a1->f0x3e0_64;
        v16 = a1->f0x3e8_16;
        a1->f0x3e8_16 = v16 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = 61;
        sub_1453b9a10(v15, 61, a1->f0x3f0_64);
    }
    if (a1->f0x3f0_64 == 0) {
        sub_144ecf9b0(); return;
    }
    v18 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
    if (v18 != NULL) {
        v20 = (void *)a1->f0x3e0_64;
        v19 = a1->f0x3e8_16;
        a1->f0x3e8_16 = v19 + 1;
        *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2)) = 62;
        sub_1453b9a10(v18, 62, a1->f0x3f0_64);
    }
    if (a1->f0x3f0_64 == 0) {
        sub_144ecf9b0(); return;
    }
    v21 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
    if (v21 != NULL) {
        v23 = (void *)a1->f0x3e0_64;
        v22 = a1->f0x3e8_16;
        a1->f0x3e8_16 = v22 + 1;
        *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2)) = 69;
        sub_1453b9a10(v21, 69, a1->f0x3f0_64);
    }
    if (a1->f0x3f0_64 == 0) {
        sub_144ecf9b0(); return;
    }
    v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
    if (v24 == NULL) {
        sub_144ecf9b0(); return;
    }
    v26 = (void *)a1->f0x3e0_64;
    v25 = a1->f0x3e8_16;
    a1->f0x3e8_16 = v25 + 1;
    *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2)) = 56;
    sub_1453b9a10(v24, 56, a1->f0x3f0_64);
    sub_144ecf9b0(); return;
}

void sub_142c5f040(struct class_146344fb0 *a1, struct s_142c5f040_1 *a2)
{
    void *v1, *v21, *v26;
    uint32_t v2, v4, v5, v27;
    struct s_142c5f040_32 *v3;
    struct s_142c5f040_33 *v6;
    struct s_142c5f040_34 *v7;
    uint8_t v8;
    uint64_t v9, v10, v16, v19, v20, v22, v23, v24, v25, v28, v29;
    struct s_14120a580_1 *v11;
    struct s_142c88570_1 *v12;
    struct s_142da69b0_3 *v13;
    struct s_142c5f040_35 *v14;
    struct s_142c5f040_36 *v15;
    struct s_142554460_0 *v17;
    struct s_142c5f040_37 *v18;
    uint64_t local_60;
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
    } else {
        v2 = a1->f0x160_32;
        if (v2 == 0x1ffff) {
            sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            } else if (v4 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a2) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            }
        }
    }
    v6 = (struct s_142c5f040_33 *)sub_14520f7a0(a2->f0x9c_32);
    v7 = (struct s_142c5f040_34 *)sub_140ba8580(a1);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = ((uint64_t)(sub_1411385c0(((struct s_1400b2bd0_32 *)(v7->f0x28_64)), v7->f0x30_64)));
        v10 = sub_1450e1330(v7, 156);
        if (__builtin_expect(!!(v6 == NULL || (uint8_t)v10 == 0 || v9 == 0), 0)) {
            v8 = 0;
        } else {
            if (*(uint64_u *)sub_142da4c20(v6, 1) != 0) {
                v8 = 1;
            } else {
                v11 = (struct s_14120a580_1 *)((uint64_t (*)(FD_ANYARGS))sub_142c5eb20)(a1, 1);
                if (v11 == NULL) {
                    v8 = 0;
                } else {
                    sub_142dae570(((struct class_146377960 *)(v6)), v11, 0);
                    v8 = 1;
                }
            }
            if (v6->f0x2140_64 == 0) {
                v12 = (struct s_142c88570_1 *)sub_142c6a390(a1->f0x10_64);
                if (v12 == NULL) {
                    v8 = 0;
                } else {
                    sub_142db0a60(((struct s_140007210_32 *)(v6)), v12);
                }
            }
        }
    }
    v13 = (struct s_142da69b0_3 *)sub_1453e1070(a1, 0xffffffff);
    v14 = (struct s_142c5f040_35 *)sub_142c444c0(a1);
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v15 = (struct s_142c5f040_36 *)sub_140ba8580(a1);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = sub_142dafe30(((struct s_142c3e400_36 *)(v6)), v15->f0x20_32, v13);
        }
        v8 = *(uint8_t *)&g_149aa28dc != 0 ? (uint32_t)v8 : (uint32_t)(uint8_t)v16;
    }
    if (v14 != NULL) {
        if ((uint8_t)sub_144f399e0(v14->f0x9c_32) == 0) {
            *(ptr_u *)local_58 = &local_60;
            local_60 = (uint64_t)v14;
            *(ptr_u *)&local_58[8] = (void *)sub_142c6a3a0;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            v8 = 0;
        }
    }
    v17 = (struct s_142554460_0 *)sub_142c624e0(a1);
    if (v17 != NULL) {
        if ((uint8_t)sub_142554460(v17) != 0 && v8 != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
            v18 = (struct s_142c5f040_37 *)sub_142c4f8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v18 == NULL) {
                v19 = 0;
                sub_144336e90(a2, v19, 1);
            } else if (v18->f0x20_16 == 0) {
                v20 = 0;
                sub_144336e90(a2, v20, 1);
            } else {
                v21 = (void *)v18->f0x18_64;
                if (v21 == NULL) {
                    v22 = 0;
                    sub_144336e90(a2, v22, 1);
                } else {
                    v23 = 0;
                    v24 = 1;
                    for (;;) {
                        if (v21 != NULL) {
                            v25 = sub_141558d80(a2);
                            v26 = ((char *)(v21)) + v23;
                            v27 = *(uint32_u *)v26;
                            if ((uint8_t)v25 != 0 || v27 != 0xda8f5f53) {
                                if (sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v18, v27, a2) != 0) {
                                    v28 = (uint32_t)sub_144336de0(a2, *(uint32_u *)v26);
                                    sub_144336e90(a2, v28, 1);
                                    goto L_b41;
                                }
                            }
                        }
                        if (v24 >= v18->f0x20_16) break;
                        v21 = (void *)v18->f0x18_64;
                        v24 = v24 + 1;
                        v23 = v23 + 32;
                    }
                    v29 = 0;
                    sub_144336e90(a2, v29, 1);
                }
            }
        }
    }
L_b41:
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
    }
    sub_144ecf9b0();
    return;
}

void sub_142c5f330(struct class_146344fb0 *a1, struct s_142c5f330_1 *a2)
{
    struct s_142c5f330_33 *v1;
    uint32_t v2;
    struct s_142c5f330_32 *v3;
    struct s_142c5f330_34 *v4;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c5a740(a1);
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    v1 = (struct s_142c5f330_33 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x54_32;
        if ((uint8_t)sub_142554840(v2) == 0) {
            sub_142554700(v1, sub_1425548e0(v2), -1.0f);
        }
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
            sub_142c69b00(a1);
        } else {
            v3 = (struct s_142c5f330_32 *)a1->f0x10_64;
            if (v3 == NULL) {
                sub_142c69b00(a1);
            } else if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
                sub_142c69b00(a1);
            } else if (*(uint8_t *)&g_149aa2fa1 == 0) {
                sub_142c69b00(a1);
            }
        }
    }
    v4 = (struct s_142c5f330_34 *)sub_14520f7a0(a2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint32_t)sub_142da4bd0(a2) == 2) {
            v4->f0x58_8 = v4->f0x58_8 | 0x40;
        }
    }
    a1->f0x594_32 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0x3a8_64;
    if ((v5 & 0x80000180000) != 0x100000) {
        a1->f0x3a8_64 = (~(uint32_t)v5 & 0x100000) | (v5 & 0xfffff7fffff7ffff);
    }
    sub_144135560(a2, 27);
    sub_144ecf9b0(); return;
}

void sub_142c5f460(struct class_146344fb0 *a1, struct s_142da4bd0_0 *a2)
{
    uint64_t v1, v2;
    bool v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c62030(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32, 1);
    sub_142c69a60(a1);
    if ((a1->f0x3c0_8 & 5) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
    } else {
        v1 = sub_142da4bd0(a2);
        v2 = a1->f0x3a8_64;
        v3 = (uint32_t)v1 != 2;
        if ((uint8_t)v3 != (uint8_t)((uint32_t)(v2 >> 36) & 1)) {
            a1->f0x3a8_64 = (v3 ? (uint64_t)0x1000000000 : 0) | (v2 & 0xffffffefffffffff);
        }
        sub_142c69b00(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_142c5f510(struct class_146344fb0 *a1, struct s_1443210f0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c629b0(a1);
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x3141000000000) != 0) {
        a1->f0x3a8_64 = v1 & 0xfffcebefffffffff;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 <= 13) {
        if (((uint32_t)8216 >> (v2 & 0x1f)) & 1) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1443210f0(a2, 1);
    sub_144ecf9b0(); return;
}

void sub_142c5f590(struct class_146344fb0 *a1, struct s_142c5f590_1 *a2)
{
    uint64_t v1, v2, v5, v8, v26;
    float v3, v4, v6, v15, v16, v17, v18, v20, v22, v23, v25;
    struct s_142c5f590_33 *v7;
    struct s_142c5f590_35 *v9;
    uint32_t v10, v13;
    uint128_t v11, v14, v19, v21, v24;
    struct s_142c5f590_34 *v12;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c68af0(((struct s_142c20a40_0 *)(a1)), &local_98, 0);
    local_a8 = local_98;
    sub_142c68db0(a1, &local_a8);
    a1->f0x7d0_32 = 0xffffffff;
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 2);
    sub_14433b380(a2, 0);
    v1 = a1->f0x3a8_64;
    if (!((v1 >> 20) & 1)) {
        a1->f0x3a8_64 = v1 | 0x100000;
    }
    if ((a1->f0x390_8 & 2) != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(float_u *)&g_149aa2f94;
        v4 = *(float_u *)&g_149aa2f90;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v3 - v4) * 3.051851e-5f, v4);
    } else {
        v6 = 1.0f;
    }
    a1->f0x880_32 = as_u32(v6);
    sub_144134b20(a2, 0, 0);
    v7 = (struct s_142c5f590_33 *)sub_14520f7a0(a2->f0x9c_32);
    if (v7 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (!(*(float_u *)&g_149aa2b1c >= 0.0f)) {
        sub_144ecf9b0(); return;
    }
    sub_142dad670(((struct s_142c3e400_36 *)(v7)));
    local_cc = 0;
    if (__builtin_expect(!!((uint8_t)sub_142dae2d0(((struct s_142c3e400_36 *)(v7)), &local_cc) == 0), 1)) {
        v8 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v8 != 0) {
            if ((v7->f0x16_8 & 1) != 0) {
                v9 = (struct s_142c5f590_35 *)sub_145033e90(((void *)(v8)));
                local_b8 = *(uint128_t *)v9;
                v10 = v9->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v10, 1,   &v11);
                local_cc = v11;
                sub_142da4a30(((struct class_146377960 *)(v7)), v11);
            } else {
                v12 = (struct s_142c5f590_34 *)sub_144ecfea0(((void *)(v8)));
                local_c8 = *(uint128_t *)v12;
                v13 = v12->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v13, 1,   &v14);
                local_cc = v14;
            }
        }
    }
    v15 = as_f32(local_cc);
    v16 = *(float_u *)&g_149aa2b1c * 0.008726646f;
    v17 = v15 + v16;
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    v22 = v15 - v16;
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, 0xc0490fdb));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    sub_142daf820(((struct s_142c3e400_36 *)(v7)), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32)), v21);
    v26 = a1->f0x3a8_64;
    if (!((v26 >> 46) & 1)) {
        a1->f0x3a8_64 = v26 | 0x400000000000;
    }
    sub_144ecf9b0(); return;
}

void sub_142c5f890(struct class_146344fb0 *a1, struct s_144134b20_0 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x434_32 == 2) {
        a1->f0x434_32 = 0;
    }
    sub_144134b20(a2, 2, (a1->f0xd0_32 & 0x1fc0000) != 0x180000);
    sub_144ecf9b0(); return;
}

void sub_142c5f8f0(struct class_146344fb0 *a1, struct s_144134810_0 *a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3a8_64;
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x3a8_64 = v1 & 0xffffffffffffffef;
    }
    a1->f0x8a8_64 = 0xffffffffffffffff;
    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 3);
    sub_14433b380(a2, 0);
    v2 = a1->f0x3a8_64;
    if (!((v2 >> 20) & 1)) {
        a1->f0x3a8_64 = v2 | 0x100000;
    }
    sub_142c68af0(((struct s_142c20a40_0 *)(a1)), &local_28, 0);
    local_38 = local_28;
    sub_142c68db0(a1, &local_38);
    v3 = sub_142c68ff0(a1);
    a1->f0x89c_f32 = f32_min_x86(a1->f0x89c_f32, as_f32((uint32_t)v3));
    sub_142c62e00(a1, 0);
    sub_144134810(a2);
    v4 = a1->f0x3a8_64;
    if ((v4 >> 10) & 1) {
        a1->f0x3a8_64 = v4 & 0xfffffffffffffbff;
    }
    sub_144ecf9b0(); return;
}

void sub_142c5f9e0(struct class_146344fb0 *a1, struct s_142c5f9e0_1 *a2)
{
    struct s_142c5f9e0_33 *v1;
    struct s_142c5f9e0_34 *v2;
    struct s_142c5f9e0_35 *v3;
    uint32_t v4, v45, v46, v48;
    struct s_144e40a00_0 *v5;
    int32_t v6, v65;
    uint128_t v7, v8, v9, v10, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32, v33,
        v35, v37, v38, v39, v40, v47, v50, v51, v52, v69, v70, v71, v72;
    float v11, v12, v17, v27, v31, v34, v36, v41, v42, v43, v44, v49, v58, v59, v60, v61, v62, v63, v64,
        v67, v68;
    struct s_142c5f9e0_38 *v14;
    bool v15;
    uint8_t v16, v55;
    uint64_t v53, v57, v73;
    struct s_142c5f9e0_39 *v54;
    struct s_142c5f9e0_40 *v56;
    struct s_142c5f9e0_41 *v66;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c5f9e0_33 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)((struct class_146344fb0 *)(a1))->vf143() == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_142c5f9e0_34 *)sub_142535c00(v1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_142c5f9e0_35 *)sub_144fa1860(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0xe60_8 = v3->f0xe60_8 | 0x20;
    }
    sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
        sub_144318630(a2, 0);
        sub_144326640(a2, 0);
    }
    v4 = a1->f0x8a8_32;
    if ((uint8_t)sub_142c68970(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) == 0) {
        if (!(a1->f0xd4_f32 > 2.0f)) goto L_b69;
    }
    if (*(uint8_t *)&g_149aa2b44 != 0 || (a1->f0x3aa_8 & 4) == 0) {
        v5 = (struct s_144e40a00_0 *)sub_144dd11e0(v2->f0x9c_32);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_144e40a00(v5, local_148);
            if ((int32_t)a1->f0x8a8_32 < 0) {
                v7 = (uint128_t)as_u32(*(float_u *)&g_149aa2b5c * a1->f0x89c_f32);
            } else {
                v8 = *(uint128_t *)local_148;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
            }
            v13 = sub_142553de0(v1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(float_u *)&g_149aa2b3c > f32_fma(-as_f32((uint32_t)v7), *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), as_f32((uint32_t)v13))) {
                if ((a1->f0x3a8_32 >> 18) & 1) {
                    v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) * *(float_u *)&g_149aa2b48), 0, 32);
                }
                sub_142c64ce0(a1, insert128(v7, as_u32(as_f32((uint32_t)v7) * *(float_u *)&g_149aa2b40), 0, 32), 0.0);
            }
            v6 = a1->f0x8a8_32;
        }
    } else {
        v6 = v4;
    }
    if (v6 <= -1) {
        sub_142c689a0(a1);
        a1->f0xa60_32 = *(uint32_u *)&g_149aa2e84;
        a1->f0xa64_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2e88);
        sub_142c65c30(a1, *(uint32_u *)&g_149aa2e80, 0.5f, 0);
    }
    v14 = (struct s_142c5f9e0_38 *)sub_144dd11e0(v2->f0x9c_32);
    v15 = v14 == NULL;
    if (!v15) {
        if (*(int32_u *)&g_149aa2b7c > 0 || *(int32_u *)&g_149aa2b80 >= 1) {
            sub_142c68af0(((struct s_142c20a40_0 *)(a1)), local_148, 1);
            *(float_u *)&local_148[8] = *(float_u *)&local_148[8] + *(float_u *)&g_149aa2b64;
            v16 = *(uint8_t *)&g_149aa2b70;
            v17 = a1->f0x89c_f32;
            if (v16 == 1) {
                sub_1405fd480(a2, &local_e8, &local_f8, 0);
                v18 = local_f8;
                v19 = v_fsub32x4(v18, local_e8);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                v25 = (uint64_t)v24;
                v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v25, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 0, 3), 0x3f800000));
                local_128 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_128, &local_108);
                v27 = *(float_u *)&g_149aa2b84;
                v28 = v_fsub32x4(local_108, v18);
                v29 = (uint32_t)v28;
                v30 = v_fmuladd32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26, 6, -1, 2, -1), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v26, 5, 1, -1, -1), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v24, 0, 4, -1, -1), v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                v31 = as_f32((uint32_t)(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v31 > v27) {
                    v32 = (uint32_t)v30;
                    v33 = v_fadd32x4(v18, v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(0, v25, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26, v18)))));
                    v34 = *(float_u *)&g_149aa2b74;
                    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v36 = *(float_u *)&g_149aa2b78;
                    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = rsqrtps(v38);
                    v40 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v33);
                    v41 = as_f32((uint32_t)sub_142c68ba0());
                    v42 = 1.0f - v41;
                    if (v42 >= 1e-6f) {
                        v43 = (v17 - v41) / v42;
                        v44 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v43 < 0.0f) & as_u32(f32_min_x86(1.0f, v43))), v36 - v34, v34);
                    } else {
                        v44 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v17), 0, 32), (uint128_t)as_u32(v36), (uint128_t)as_u32(v34)));
                    }
                    v45 = *(uint32_u *)&g_149aa2b7c;
                    v46 = *(uint32_u *)&g_14abbef40;
                    v47 = (uint128_t)as_u32(v44 * f32_min_x86(v31 - v27, 1.0f));
                    *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v40, *(uint128_u *)local_148);
                    v48 = a1->f0x8a8_32;
                    if (v45 + v48 > v46 || v48 + *(uint32_u *)&g_149aa2b80 > v46) goto L_b36;
                    goto L_b37;
                }
            }
            if (*(uint32_u *)&g_149aa2b7c + a1->f0x8a8_32 <= *(uint32_u *)&g_14abbef40) goto L_b37;
        L_b36:
            v49 = v17 * *(float_u *)&g_149aa2b6c;
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v14->f0x8_64,   &v50);
            v51 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa30c4, v49) * as_f32((uint32_t)v50));
            local_138 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)local_148);
            sub_143be39b0(v14, &local_138);
        }
    }
L_b37:
    if ((a1->f0x3aa_8 & 1) == 0 && a1->f0x8a8_32 + 400 < *(uint32_u *)&g_14abbef40) {
        sub_142c62e00(a1, 1);
    }
    if (*(uint8_t *)&g_149aa2b68 == 1) {
        ((void (*)(FD_ANYARGS))sub_142535450)(v1, 0, 0,   &v52);
        if (as_f32((uint32_t)v52) >= v1->f0xa0_f32) {
            sub_142523db0(v1->f0x54_32, 1);
        }
    }
    v53 = a1->f0x3a8_64;
    if (!((v53 >> 18) & 1)) {
        v54 = (struct s_142c5f9e0_39 *)sub_144dd1230(v2->f0x9c_32);
        if (v54 == NULL || (v54->f0x10_8 & 1) == 0) {
            v55 = 0;
            goto L_b58;
        }
    }
    sub_142c68bb0(a1);
    v56 = (struct s_142c5f9e0_40 *)sub_144313760(a2);
    if (v56 == NULL || (v56->f0x1_8 & 0x10) != 0) {
        v57 = 8;
    } else {
        if (!v15) {
            if (*(float_u *)&g_149aa2b4c > 0.0f) {
                sub_144e40a00(v14, local_148);
                v58 = *(float_u *)local_148;
                v59 = *(float_u *)&local_148[4];
                v60 = *(float_u *)&g_14abbef4c * *(float_u *)&g_149aa2b4c;
                if (!(v60 > 0.0f)) {
                    *(float_u *)local_148 = v58;
                } else {
                    v61 = -v60;
                    v62 = f32_fma(v61, v58, v58);
                    v63 = f32_fma(v61, v59, v59);
                    v64 = f32_min_x86(v58, 0.0f);
                    *(uint32_u *)local_148 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v62 < v64), (uint128_t)as_u32(v64), (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, v58), v62)));
                    if (!(0.0f > v59)) {
                        v59 = as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(v59, v63)));
                    } else {
                        v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v63 < v59), (uint128_t)as_u32(v59), (uint128_t)as_u32(f32_min_x86(0.0f, v63))));
                    }
                }
                *(float_u *)&local_148[4] = v59;
                local_118 = *(uint128_t *)local_148;
                sub_1401e3b80(v14, &local_118);
            }
        }
        sub_142c625e0(a1);
        v53 = a1->f0x3a8_64;
        v55 = 1;
    L_b58:
        if (((uint8_t)v53 & 0x10) == 0) {
            v65 = a1->f0x8a8_32;
            if (v65 < 0 || (uint32_t)(v65 + 5000) >= *(uint32_u *)&g_14abbef40) {
                if (v55 == 0) {
                    if ((uint32_t)(v65 + 500) < *(uint32_u *)&g_14abbef40) {
                        v66 = (struct s_142c5f9e0_41 *)v2->f0x38_64;
                        if (v66 != NULL && v66->f0x156_8 == 1) {
                            v67 = *(float_u *)&g_149aa2b50;
                            v68 = v67 * v67;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v69);
                            sub_14026db50(local_148, v66, (uint32_t)(uint16_t)v69 | 0x10000);
                            v70 = *(uint128_t *)local_148;
                            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            if (__builtin_expect(!!(v68 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))), 0)) {
                                v73 = a1->f0x3a8_64;
                                if (((uint8_t)v73 & 0x10) == 0) {
                                    a1->f0x3a8_64 = v73 | 0x10;
                                }
                            }
                        }
                    }
                }
            } else {
                a1->f0x3a8_64 = v53 | 0x10;
            }
        }
    L_b69:
        if ((a1->f0x3a8_8 & 0x10) == 0) {
            sub_144ecf9b0();
            return;
        }
        v57 = 7;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v57);
    sub_144ecf9b0();
    return;
}

void sub_142c601f0(struct class_146344fb0 *a1, struct s_144318630_0 *a2)
{
    uint64_t v1;
    struct s_142c601f0_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x200140000) != 0) {
        a1->f0x3a8_64 = v1 & 0xfffffffdffebffff;
    }
    if (a1->f0x434_32 == 3) {
        a1->f0x434_32 = 0;
    }
    if (*(uint8_t *)&g_149aa2b68 == 1) {
        v2 = (struct s_142c601f0_32 *)sub_142c624e0(a1);
        if (v2 != NULL) {
            sub_142523db0(v2->f0x54_32, 1);
        }
    }
    sub_144318630(a2, 1);
    sub_144326640(a2, 1);
    sub_144ecf9b0(); return;
}

void sub_142c60280(struct class_146344fb0 *a1, struct s_14433b380_0 *a2)
{
    struct s_142c60280_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x3cc_8 = a1->f0x3cc_8 | 8;
    sub_14433b380(a2, 3);
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    v1 = (struct s_142c60280_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            a1->f0xa60_32 = *(uint32_u *)&g_149aa2e90;
            a1->f0xa64_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2e94);
            sub_142c65c30(a1, *(uint32_u *)&g_149aa2e8c, *(uint32_u *)&g_149aa2e98, 0);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142c60320(struct class_146344fb0 *a1)
{
    struct s_142c60320_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_142c60320_33 *v4;
    uint128_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c60320_32 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x54_32;
    if (v2 == 0x1ffff) {
        v3 = 13;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        v3 = 13;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000) || v4->f0x0_64 == 0) {
        v3 = 13;
    } else {
        v6 = *(uint32_u *)&g_149aa2dd0;
        sub_142c64f20(a1, v6, v6);
        if ((uint8_t)sub_142554840(v1->f0x54_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v3 = (uint64_t)((a1->f0x3c0_8 & 1) == 0) * 9 + 4;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_142c603d0(struct class_146344fb0 *a1, struct s_14433b380_0 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14433b380(a2, 0);
    sub_144ecf9b0(); return;
}

void sub_142c60400(struct class_146344fb0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    a1->f0x7d0_64 = 0xffffffffffffffff;
    a1->f0x7d8_32 = *(uint32_u *)&g_14a955174;
    a1->f0x440_32 = 0;
    sub_142c68800(a1);
    v1 = a1->f0x3a8_64;
    if ((v1 >> 22) & 1) {
        a1->f0x3a8_64 = v1 & 0xffffffffffbfffff;
    }
    sub_144ecf9b0(); return;
}

void sub_142c60470(struct class_146344fb0 *a1, struct s_142c60470_1 *a2)
{
    struct s_142c60470_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v22;
    struct s_142c60470_33 *v3;
    uint128_t v5, v7, v20;
    uint64_t v6, v15, v17, v18, v19, v21, v23;
    struct s_142c60470_34 *v9;
    void *v12;
    struct s_142c60470_35 *v13;
    uint8_t v14;
    struct s_142c60470_36 *v16;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x460_64 == 0) {
        v1 = (struct s_142c60470_32 *)sub_142c624e0(a1);
        if (v1 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
            sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
        v2 = v1->f0x54_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0 && (a1->f0x3aa_8 & 0x40) == 0) {
                    v5 = sub_142553e00(v1);
                    if (!(as_f32((uint32_t)v5) > *(float_u *)&g_149aa2dc8) || (a1->f0x3c0_8 & 0xc0) != 0) {
                        v6 = a1->f0x3a8_64;
                        if (!((v6 >> 22) & 1)) {
                            a1->f0x3a8_64 = v6 | 0x400000;
                        }
                    } else {
                        v7 = *(uint32_u *)&g_149aa2dcc;
                        sub_142c64f20(a1, v7, v7);
                    }
                }
            }
            v8 = v1->f0x54_32;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = (struct s_142c60470_35 *)sub_144e98ba0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                            if (v13 != NULL) {
                                v13->f0x10_8 = v13->f0x10_8 & 0xf7;
                            }
                        }
                    }
                }
            }
        }
        v14 = (uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1)));
        if (v14 != 0) {
            sub_142c629b0(a1);
            sub_142c65b00(a1, a2);
        }
        v15 = a1->f0x3a8_64;
        if (v14 != (uint8_t)((uint32_t)(v15 >> 36) & 1)) {
            v15 = (v15 & 0xffffffefffffffff) | (v14 != 0 ? (uint64_t)0x1000000000 : 0);
            a1->f0x3a8_64 = v15;
        }
        if (((uint8_t)v15 & 0x40) != 0) {
            v16 = (struct s_142c60470_36 *)sub_14520f7a0(a2->f0x9c_32);
            if (v16 != NULL) {
                v16->f0x58_8 = v16->f0x58_8 | 8;
            }
            if ((uint32_t)sub_144327580(a2) == 5) {
                sub_144ecf9b0(); return;
            }
            v15 = a1->f0x3a8_64;
            if (!((v15 >> 38) & 1)) {
                sub_142c68900(a1);
                v17 = a1->f0x3a8_64;
                if ((v17 & 0x4000000000) != 0) {
                    sub_144ecf9b0(); return;
                }
                a1->f0x3a8_64 = v17 | 0x4000000000;
                sub_144ecf9b0(); return;
            }
        } else if ((v15 & 0x4000000200) != 512) {
            v18 = v15 | 0x200;
            v15 = (v15 & 0x4000000000) == 0 ? v18 : v18 & 0xffffffbfffffffbf;
            a1->f0x3a8_64 = v15;
        }
        v19 = sub_142554840(v1->f0x54_32);
        if (((uint32_t)v15 & 0x800020) == 32) {
            sub_142c68940(a1);
            v15 = a1->f0x3a8_64;
        }
        if ((v15 >> 23) & 1) {
            sub_14433b380(a2, 3);
            v20 = *(uint32_u *)&g_149aa2dd4;
            sub_142c64f20(a1, v20, v20);
        } else if ((uint32_t)sub_142da4bd0(a2) == 2) {
            sub_142c66830(a1, sub_142c66770(a1));
        }
        if (*(uint8_t *)&g_149aa2ca1 == 1) {
            sub_142c62560(a1, 1);
        }
        sub_142c625e0(a1);
        if ((uint8_t)v19 == 0) {
            v21 = a1->f0x3a8_64;
            if ((v21 >> 23) & 1) {
                sub_142c66410(a1);
                sub_144ecf9b0(); return;
            }
            v22 = a1->f0x458_32;
            if ((uint8_t)sub_14138dc70(v22) != 0) {
                a1->f0x440_32 = *(uint32_u *)&g_14a955174;
                sub_1443110c0(a2, v22);
                v21 = a1->f0x3a8_64;
            }
            if ((v21 >> 33) & 1) {
                v21 = v21 & 0xfffffffdffffffff;
                a1->f0x3a8_64 = v21;
            }
            if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
                if (!((v21 >> 22) & 1) || *(uint8_t *)&g_149aa2d94 == 0 || (v21 & 0x200000000) != 0 || ((uint32_t)a1->f0x3c0_16 & 0x80) != 0) {
                    sub_142c66410(a1);
                    sub_144ecf9b0(); return;
                }
            } else if ((v21 & 0x200000000) != 0) {
                sub_142c66410(a1);
                sub_144ecf9b0(); return;
            }
            a1->f0x3a8_64 = v21 | 0x200000000;
            sub_142c66410(a1);
            sub_144ecf9b0(); return;
        }
        v23 = 13;
    } else {
        v23 = 12;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v23);
    sub_144ecf9b0(); return;
}

void sub_142c60830(struct class_146344fb0 *a1, struct s_142c60830_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_142c60830_32 *v3;
    struct s_142c60830_33 *v5;
    uint32_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x5a00200000) != 0) {
        a1->f0x3a8_64 = v1 & 0xffffffa5ffdfffff;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        if (sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
                if ((uint32_t)sub_142c687d0() == 0 && (a1->f0x3c1_8 & 1) != 0) {
                    v2 = a1->f0x3a8_64;
                    if (!((v2 >> 48) & 1)) {
                        a1->f0x3a8_64 = v2 | 0x1000000000000;
                    }
                }
            }
        }
    }
    sub_142c629b0(a1);
    sub_142c62bb0(a1);
    if ((int8_t)a1->f0x3ae_8 <= -1) {
        v3 = (struct s_142c60830_32 *)sub_142c624e0(a1);
        if (v3 != NULL) {
            sub_142523db0(v3->f0x54_32, 1);
        }
        v4 = a1->f0x3a8_64;
        if ((v4 & 0x80000000000000) != 0) {
            a1->f0x3a8_64 = v4 & 0xff7fffffffffffff;
        }
    }
    sub_14433b380(a2, 0);
    sub_142c68800(a1);
    sub_144318630(a2, 1);
    sub_144326640(a2, 1);
    sub_142c68850(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    v5 = (struct s_142c60830_33 *)sub_14520f7a0(a2->f0x9c_32);
    if (v5 == NULL) {
        sub_144ecf9b0(); return;
    }
    v6 = v5->f0x10_32;
    if ((v6 >> 27) & 1) {
        v5->f0x10_32 = v6 & 0xf7ffffff;
        if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
            ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 27);
        }
    }
    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
        v5->f0x59_8 = v5->f0x59_8 | 0x20;
    }
    sub_144ecf9b0(); return;
}

void sub_142c609b0(struct class_146344fb0 *a1, struct s_142c609b0_1 *a2)
{
    struct s_142c609b0_32 *v1;
    bool v2;
    struct s_142c609b0_33 *v3;
    struct s_142c65fb0_0 *v4;
    uint8_t v5;
    struct s_142c609b0_35 *v6;
    int32_t v7, v10, v27;
    uint64_t v8, v23, v24, v25;
    struct s_142c609b0_36 *v9;
    uint128_t v11, v16, v18, v21, v28;
    float v12, v13, v14, v15, v17, v19, v20, v22;
    struct s_142c609b0_34 *v26;
    uint32_t local_ac;
    uint128_t local_a8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c624e0(a1);
    v1 = (struct s_142c609b0_32 *)a1->f0x8b0_64;
    v2 = (uint32_t)sub_144327580(a2) != 0;
    sub_1443110c0(a2, v2);
    sub_142c629b0(a1);
    v3 = (struct s_142c609b0_33 *)sub_14520f7a0(a2->f0x9c_32);
    sub_142c63000(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (v3 == NULL) goto L_b11;
    } else {
        sub_142c686c0(a1, v1);
        v4 = (struct s_142c65fb0_0 *)sub_142c65f70(a1);
        if (v4 != NULL) {
            sub_142c65fb0(v4, a2, ((struct s_1400ca9a0_35 *)(sub_142c65f40(((struct s_1400016d0_33 *)(a1->f0x10_64))))));
        }
        sub_142c66350(a1);
        if (v3 == NULL) goto L_b11;
        v5 = v1->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3->f0x2194_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v3->f0x58_8 = v3->f0x58_8 | 0x80;
    if (*(float_u *)&g_149aa2be4 >= 0.0f) {
        sub_142dad670(((struct s_142c3e400_36 *)(v3)));
        local_ac = 0;
        if ((uint8_t)sub_142dae2d0(((struct s_142c3e400_36 *)(v3)), &local_ac) == 0) {
            v8 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (v8 != 0) {
                v9 = (struct s_142c609b0_36 *)sub_144ecfea0(((void *)(v8)));
                local_a8 = *(uint128_t *)v9;
                v10 = v9->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v10, 1,   &v11);
                local_ac = v11;
            }
        }
        v12 = as_f32(local_ac);
        v13 = *(float_u *)&g_149aa2be4 * 0.008726646f;
        v14 = v12 + v13;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        v19 = v12 - v13;
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        sub_142daf820(((struct s_142c3e400_36 *)(v3)), v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32)), v18);
        v23 = a1->f0x3a8_64;
        if (!((v23 >> 46) & 1)) {
            a1->f0x3a8_64 = v23 | 0x400000000000;
        }
    }
L_b11:
    v24 = a1->f0x3a8_64;
    if (!((v24 >> 36) & 1)) {
        a1->f0x3a8_64 = v24 | 0x1000000000;
    }
    sub_142c5a740(a1);
    sub_142c68710(a1);
    a1->f0x440_32 = 0;
    a1->f0xa50_32 = 0xffffffff;
    a1->f0x938_64 = 0xffffffffffffffff;
    a1->f0x390_8 = a1->f0x390_8 & 0xdf;
    v25 = a1->f0x3a8_64;
    if ((v25 & 0x8001c000000) != 0x80000000000) {
        a1->f0x3a8_64 = (v25 & 0xffffffffe3ffffff) | (~v25 & 0x80000000000);
    }
    v26 = (struct s_142c609b0_34 *)a1->f0x10_64;
    if (v26 != NULL) {
        if ((uint8_t)sub_144da28f0(v26->f0x9c_32) != 0) {
            a1->f0xa60_32 = *(uint32_u *)&g_149aa2eb0;
            a1->f0xa64_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2eb4);
            v27 = *(uint32_u *)&g_149aa2eb8;
            ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v28);
            sub_142c65c30(a1, as_f32((uint32_t)v28) * *(float_u *)&g_149aa2eac, v27, 0);
        }
    }
    sub_144134fc0(a2);
    sub_144ecf9b0(); return;
}

void sub_142c60d60(struct class_146344fb0 *a1, struct s_142c60d60_1 *a2)
{
    struct s_142c66b60_2 *v1;
    struct s_142c65fb0_0 *v2;
    uint32_t v3;
    struct s_142c60d60_32 *v4;
    bool v5;
    uint64_t v6, v7, v8, v9, v10, v14;
    uint128_t v11, v12, v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
        sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_142c65cb0(a1);
    v1 = (struct s_142c66b60_2 *)sub_142c65f40(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_142c65fb0_0 *)sub_142c65f70(a1);
        if (v2 != NULL) {
            sub_142c65fb0(v2, a2, v1);
        }
        sub_142c66350(a1);
    }
    sub_142c66410(a1);
    v3 = a1->f0x458_32;
    if ((uint8_t)sub_14138dc70(v3) != 0) {
        a1->f0x440_32 = *(uint32_u *)&g_14a955174;
        sub_1443110c0(a2, v3);
    }
    v4 = (struct s_142c60d60_32 *)sub_142c624e0(a1);
    v5 = v4 == NULL;
    if (!v5) {
        if (*(uint8_t *)&g_149aa2be8 == 1) {
            v6 = sub_144339c50(a2);
            v7 = a1->f0x3a8_64;
            if ((uint8_t)v6 == 0) {
                if ((v7 & 0x80000000000000) != 0) {
                    sub_142523db0(v4->f0x54_32, 1);
                    v8 = a1->f0x3a8_64;
                    if ((v8 & 0x80000000000000) != 0) {
                        a1->f0x3a8_64 = v8 & 0xff7fffffffffffff;
                    }
                }
            } else {
                if ((v7 & 0x80000000000000) == 0) {
                    sub_142523db0(v4->f0x54_32, 0);
                    v9 = a1->f0x3a8_64;
                    if ((v9 & 0x80000000000000) == 0) {
                        a1->f0x3a8_64 = v9 | 0x80000000000000;
                    }
                }
                sub_142c665f0(a1);
            }
        }
    }
    v10 = a1->f0x3a8_64;
    if ((v10 >> 33) & 1) {
        v10 = v10 & 0xfffffffdffffffff;
        a1->f0x3a8_64 = v10;
    }
    if (*(uint8_t *)&g_149aa2d95 == 1) {
        if ((((v10 & 0x200000000) != 0) | (a1->f0x3c0_8 >> 7)) == 0) {
            v10 = v10 | 0x200000000;
            a1->f0x3a8_64 = v10;
        }
    }
    if ((v10 & 0x200000000) == 0 && (a1->f0x3c1_8 & 1) == 0) {
        if (*(float_u *)&g_149aa2c90 > 0.0f) {
            ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v11);
            if ((uint8_t)sub_142c66750(a1) == 0) {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)&g_149aa2c74), 0, 32);
            }
            if (as_f32((uint32_t)v11) > 0.0f && !v5 && as_f32((uint32_t)v11) >= *(float_u *)&g_149aa2c24) {
                v12 = sub_142553de0(v4);
                if (*(float_u *)&g_149aa2c94 > as_f32((uint32_t)v12)) {
                    v13 = insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)&g_149aa2c90), 0, 32);
                    sub_142c64ce0(a1, v13, v13);
                    v14 = a1->f0x3a8_64;
                    if ((v14 & 0x100000200000000) != 0x100000000000000) {
                        a1->f0x3a8_64 = (v14 & 0xfffffffdffffffff) | (~v14 & 0x100000000000000);
                    }
                }
            }
        }
    }
    sub_142c66830(a1, sub_142c66770(a1));
    if (*(uint8_t *)&g_149aa2ca0 == 1) {
        sub_142c62560(a1, 1);
    }
    sub_144ecf9b0(); return;
}

void sub_142c60fe0(struct class_146344fb0 *a1, struct s_142c60fe0_1 *a2)
{
    uint64_t v1, v4, v6;
    struct s_142c60fe0_32 *v2;
    uint32_t v3, v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa68_32 = 0;
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x100001a00100003) != 0) {
        a1->f0x3a8_64 = v1 & 0xfeffffe5ffeffffc;
    }
    v2 = (struct s_142c60fe0_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((v3 >> 27) & 1) {
            v2->f0x10_32 = v3 & 0xf7ffffff;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 27);
            }
        }
        sub_142dad670(v2);
        v4 = a1->f0x3a8_64;
        if ((v4 >> 46) & 1) {
            a1->f0x3a8_64 = v4 & 0xffffbfffffffffff;
        }
    }
    sub_142c629b0(a1);
    v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v5 != 11) {
        sub_142c62bb0(a1);
        if (v5 != 10) {
            sub_144318630(a2, 1);
            sub_144326640(a2, 1);
            v6 = a1->f0x3a8_64;
            if ((v6 >> 21) & 1) {
                a1->f0x3a8_64 = v6 & 0xffffffffffdfffff;
            }
        }
    }
    a1->f0xa50_64 = 0xffffffffffffffff;
    sub_144ecf9b0(); return;
}

void sub_142c61100(struct class_146344fb0 *a1, struct s_142c61100_1 *a2)
{
    struct s_142c61100_33 *v1;
    struct s_142c61100_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c62e60(a1);
    sub_14433b380(a2, 0);
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    v1 = (struct s_142c61100_33 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x2194_32 = 0x1ffff;
        v1->f0x58_8 = v1->f0x58_8 | 0x80;
    }
    v2 = (struct s_142c61100_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_142c65c30(a1, *(uint32_u *)&g_149aa2ebc, *(uint32_u *)&g_149aa2ec8, 0);
            a1->f0xa60_32 = *(uint32_u *)&g_149aa2ec0;
            a1->f0xa64_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2ec4);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142c611c0(struct class_146344fb0 *a1, struct s_142c65b00_1 *a2)
{
    struct s_142c611c0_32 *v1;
    void *v2;
    uint128_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c611c0_32 *)sub_142c624e0(a1);
    if ((uint8_t)sub_144339c50(a2) == 0) {
        sub_144318630(a2, 1);
        sub_144326640(a2, 1);
        if (a1->f0xd4_f32 > *(float_u *)&g_149aa2de8) {
            sub_142c65b00(a1, a2);
        }
        if (v1 == NULL) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_142554840(v1->f0x54_32) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
            sub_144ecf9b0(); return;
        }
        sub_14433b380(a2, 3);
        v2 = (void *)&g_149aa2dd4;
    } else {
        sub_144318630(a2, 0);
        sub_144326640(a2, 0);
        if (v1 == NULL) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_142554840(v1->f0x54_32) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
            sub_144ecf9b0(); return;
        }
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149aa2dd8)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
            sub_144ecf9b0(); return;
        }
        v2 = (void *)&g_149aa2ddc;
    }
    v3 = *(uint32_u *)v2;
    sub_142c64f20(a1, v3, v3);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint64_t)(((uint8_t)a1->f0x3c0_16 & 1) == 0) * 9 + 4);
    sub_144ecf9b0(); return;
}

void sub_142c612c0(struct class_146344fb0 *a1, struct s_144318630_0 *a2)
{
    uint64_t v1;
    struct s_142c612c0_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14433b380(a2, 0);
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x800200000) != 0) {
        a1->f0x3a8_64 = v1 & 0xfffffff7ffdfffff;
    }
    v2 = (struct s_142c612c0_32 *)sub_142c624e0(a1);
    if (v2 != NULL) {
        sub_142554700(v2, sub_1425548e0(v2->f0x54_32), -1.0f);
        v2->f0x2c_8 = v2->f0x2c_8 & 0xfd;
    }
    sub_144318630(a2, 1);
    sub_144326640(a2, 1);
    sub_144ecf9b0(); return;
}

void sub_142c61360(struct class_146344fb0 *a1, struct s_144134a30_0 *a2)
{
    uint64_t v1, v2, v7, v8, v10;
    struct s_142c61360_33 *v3;
    struct s_142c61360_34 *v4;
    struct s_142c61360_32 *v5;
    struct s_142c61360_35 *v6;
    struct s_142c61360_36 *v9;
    struct s_142c61360_37 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3a8_64;
    if (!((v1 >> 27) & 1)) {
        v2 = sub_142c65330(a1);
        v1 = a1->f0x3a8_64;
        if ((uint8_t)v2 != (uint8_t)(((uint32_t)v1 >> 27) & 1)) {
            v1 = (v1 & 0xfffffffff7ffffff) | ((uint32_t)(uint8_t)v2 << 27);
            a1->f0x3a8_64 = v1;
        }
    }
    v3 = (struct s_142c61360_33 *)a1->f0x8b0_64;
    v4 = (struct s_142c61360_34 *)sub_142c637f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v4 != NULL && (v4->f0x44_8 & 2) != 0) {
        sub_142c65370(a1, 1);
        v1 = a1->f0x3a8_64;
    }
    if ((v1 >> 29) & 1) {
        a1->f0x3a8_64 = v1 & 0xffffffffdfffffff;
    }
    v5 = (struct s_142c61360_32 *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            v6 = ((struct s_141525850_32 *)(*(ptr_u *)&g_149aa4188));
            if ((uint8_t)sub_142c657f0(((struct s_1400262f0_0 *)(v6->f0x98_64)), v6->f0xa0_16, ((struct s_140067900_33 *)(v4))) != 0) {
                v7 = sub_140b79480(0);
                v8 = a1->f0x3a8_64;
                if ((uint8_t)v7 != (uint8_t)(((uint32_t)v8 >> 29) & 1)) {
                    a1->f0x3a8_64 = ((uint32_t)(uint8_t)v7 << 29) | (v8 & 0xffffffffdfffffff);
                }
            }
        }
    }
    v9 = (struct s_142c61360_36 *)sub_142c624e0(a1);
    if (v9 != NULL) {
        v9->f0x2c_8 = v9->f0x2c_8 & 0xcf;
        sub_142523db0(v9->f0x54_32, 0);
        sub_142c62e00(a1, 0);
    }
    sub_144326640(a2, 0);
    v10 = a1->f0x3a8_64;
    if ((v10 & 0x1c0200004) != 0x200000) {
        a1->f0x3a8_64 = (~(uint32_t)v10 & 0x200000) | (v10 & 0xfffffffe3ffffffb);
    }
    if (a1->f0x958_32 != 0) {
        a1->f0x958_32 = 0;
    }
    a1->f0x960_32 = 0;
    a1->f0x964_32 = *(uint32_u *)&g_14a955174;
    a1->f0x968_64 = 0xffffffff;
    sub_144134a30(a2, 0);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        v11 = (struct s_142c61360_37 *)sub_144dd11e0(v3->f0x9c_32);
        if (v11 != NULL && (v11->f0x305_8 & 2) == 0) {
            VCALL(v3, 84)(v3);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142c61560(struct class_146344fb0 *a1, struct s_14433b380_0 *a2)
{
    struct s_142c637f0_0 *v1;
    struct s_142c63e40_2 *v2;
    struct s_142c61560_32 *v3;
    int32_t v4, v7, v9, v11, v14;
    uint8_t v5;
    struct s_142c61560_33 *v6;
    uint64_t v8, v12;
    struct s_142c61560_34 *v10;
    int32_t v13;
    uint8_t local_50[8];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c637f0_0 *)a1->f0x10_64;
    v2 = (struct s_142c63e40_2 *)sub_142c637f0(v1);
    sub_142c63820(v1);
    sub_142c63850(a1);
    if (__builtin_expect(!!(a1->f0x958_32 == 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_142c61560_32 *)a1->f0x8b0_64;
    sub_14433b380(a2, 0);
    if ((a1->f0x3ae_8 & 8) == 0) {
        if (v3 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = v3->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v8 = ((uint64_t)(sub_142c444c0(a1)));
        if (v8 == 0) {
            v9 = 0x1ffff;
        } else {
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        *(ptr_u *)local_48 = local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_142c639b0;
        *(uint32_u *)local_50 = v4;
        *(uint32_u *)&local_50[4] = v9;
        *(ptr_u *)&local_48[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        v12 = a1->f0x3a8_64;
        if ((v12 & 0x8000000000000) == 0) {
            a1->f0x3a8_64 = v12 | 0x8000000000000;
        }
    }
    v13 = a1->f0x958_32;
    if (v13 <= (int32_t)a1->f0x960_32) {
        v14 = v13 - 1;
        if (v14 > 3) {
            sub_144ecf9b0();
            return;
        }
        switch ((uint64_t)v14) {
        case 0:
            if (a1->f0x940_64 != 0) {
                sub_144ecf9b0();
                return;
            }
            sub_142c63b10(a1, 2);
            sub_144ecf9b0();
            return;
        case 1:
            sub_142c63b70(a1, v2);
            sub_144ecf9b0();
            return;
        case 2:
            sub_142c62b50(a1);
            break;
        case 3:
            sub_142c62a30(a1);
            break;
        default:
            __unreachable();
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        sub_142c63aa0(a1);
        a1->f0x960_32 = a1->f0x958_32;
    }
    sub_144ecf9b0();
    return;
}

void sub_142c61730(struct class_146344fb0 *a1, struct s_1437fe1e0_2 *a2)
{
    struct s_142c61730_33 *v1;
    uint64_t v2, v13, v17, v18;
    struct s_142c61730_34 *v3;
    struct s_1437fe1e0_0 *v4;
    struct s_142c61730_35 *v5;
    uint32_t v6, v7, v11, v12, v14, v16;
    uint128_t v8;
    uint8_t v9;
    struct s_142c61730_37 *v10;
    struct s_142c61730_38 *v15;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c61730_33 *)sub_142c624e0(a1);
    sub_142c629f0(a1->f0x970_32);
    if ((a1->f0x3ac_8 & 1) == 0) {
        if (a1->f0x958_32 != 4) {
            sub_142c62b50(a1);
        } else {
            sub_142c62a30(a1);
        }
    }
    sub_142c62bb0(a1);
    sub_144318630(a2, 1);
    sub_144326640(a2, 1);
    v2 = a1->f0x3a8_64;
    if ((v2 >> 21) & 1) {
        a1->f0x3a8_64 = v2 & 0xffffffffffdfffff;
    }
    sub_144134a30(a2, 2);
    v3 = (struct s_142c61730_34 *)a1->f0x8b0_64;
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3) {
            if ((a1->f0x3a8_8 & 4) != 0) {
                v4 = (struct s_1437fe1e0_0 *)sub_145049640(v3->f0x9c_32);
                if (v4 != NULL) {
                    v5 = (struct s_142c61730_35 *)sub_140ba8580(a1);
                    if (v5 != NULL) {
                        v6 = v5->f0x20_32;
                        *(uint32_u *)local_88 = 0;
                        *(uint32_u *)&local_88[4] = v6;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_80)), 0);
                        sub_1437fe1e0(v4, ((struct s_14003be70_32 *)(local_88)), a2);
                    }
                }
            }
            sub_142c62bf0(a1);
            if ((a1->f0x3a8_8 & 4) != 0) {
                v7 = v3->f0x9c_32;
                if ((uint8_t)sub_144e23920(v7) == 0) {
                    if ((uint8_t)sub_14506d5a0(v7) == 0) {
                        sub_14191d9b0(v3, 0.0, 0);
                    } else {
                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v8 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_70[32] = v8;
                        *(ptr_u *)local_70 = local_70;
                        *(uint32_u *)&local_70[8] = 8;
                        *(uint32_u *)&local_70[24] = 0;
                        *(uint8_t *)&local_70[28] = 0;
                        *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_70[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                        *(uint8_t *)local_90 = 0;
                        sub_142c62cc0(v3, local_90, ((struct s_14026d4b0_1 *)(local_70)));
                    }
                }
            }
        }
        v9 = v3->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v13 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_142c444c0)(a1, __noarg)));
        if (v13 == 0) {
            v14 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        *(uint32_u *)local_90 = v12;
        *(uint32_u *)&local_90[4] = v14;
        *(ptr_u *)local_70 = local_90;
        *(ptr_u *)&local_70[8] = (void *)sub_142c62d10;
        *(ptr_u *)&local_70[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_70)));
    }
    v17 = a1->f0x3a8_64;
    if ((v17 >> 51) & 1) {
        a1->f0x3a8_64 = v17 & 0xfff7ffffffffffff;
    }
    if (v1 != NULL) {
        sub_142554590(((struct class_1461fb550 *)(v1)), 1);
        v1->f0x2d_8 = v1->f0x2d_8 & 0xf7;
        sub_142523db0(v1->f0x54_32, 1);
    }
    sub_142c62e00(a1, 1);
    sub_142c62e60(a1);
    sub_142c63000(a1);
    v18 = a1->f0x3a8_64;
    if ((v18 & 0x240081c0020004) != 0) {
        a1->f0x3a8_64 = v18 & 0xffdbff7e3ffdfffb;
    }
    sub_144ecf9b0();
    return;
}

void sub_142c61a90(struct class_146344fb0 *a1, struct s_14433b380_0 *a2)
{
    uint64_t v1;
    struct s_1452dfc40_1 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x468_32 = (int32_t)a1->f0xd0_32 >> 25;
    sub_14433b380(a2, 0);
    v1 = a1->f0x3a8_64;
    if ((~(uint32_t)v1 & 0x100200) != 0) {
        a1->f0x3a8_64 = v1 | 0x100200;
    }
    sub_142c629b0(a1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x460_64)), 0);
    if (__builtin_expect(!!(a1->f0x460_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfc40_1 *)a1->f0x460_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 1120);
        }
        a1->f0x460_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_144ecf9b0(); return;
}

void sub_142c61b50(struct class_146344fb0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x460_64 == 0) {
        if (a1->f0x468_32 == 8) {
            if (*(uint8_t *)&g_149aa2ca1 == 1) {
                sub_142c62560(a1, 0);
            }
            sub_142c625e0(a1);
        }
        if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v1 = a1->f0x468_32;
            if (v1 != -1) {
                v2 = v1;
            } else {
                v2 = 13;
            }
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_142c61bd0(struct class_146344fb0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x468_32 = 0xffffffff;
    v1 = a1->f0x3a8_64;
    if ((v1 >> 20) & 1) {
        a1->f0x3a8_64 = v1 & 0xffffffffffefffff;
    }
    sub_144ecf9b0(); return;
}

void sub_142c61c10(struct class_146344fb0 *a1, struct s_14433b380_0 *a2)
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14433b380(a2, 0);
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x20000100000) != 0x100000) {
        v2 = v1 | 0x100000;
        a1->f0x3a8_64 = (v1 & 0x20000000000) == 0 ? v2 : v2 & 0xfffffdffffffffff;
    }
    sub_142c62280(a1, 0.0, 0.0, 1, 1);
    sub_142c62490(a1);
    sub_144ecf9b0(); return;
}

void sub_142c61ca0(struct class_146344fb0 *a1, struct s_142c61ca0_1 *a2)
{
    struct s_142c61ca0_32 *r12;
    uint64_t rbp;
    struct s_142c61ca0_34 *v1;
    bool v2;
    uint8_t v3, v6, v13;
    int16_t v4, v15;
    uint64_t v5, v10, v11, v12, v17, v18, v23, v24;
    struct s_142c61ca0_35 *v7;
    uint32_t v8, v14, v21;
    void *v9, *v22;
    struct s_1403b5d70_0 *v16;
    struct s_142c61ca0_38 *v19;
    struct s_142c61ca0_39 *v20;
    uint32_t local_3c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c62030(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32, 0);
    v1 = (struct s_142c61ca0_34 *)sub_14520f7a0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else if (v1->f0x1cb4_32 != 0) {
        v3 = 1;
    } else if ((v1->f0x10_8 & 0x20) != 0) {
        v3 = 0;
    } else {
        v4 = v1->f0x370_32;
        if ((v4 >> 14) & 1) {
            v3 = (uint32_t)v4 >> 15;
        } else {
            v3 = 0;
        }
    }
    if ((a1->f0x3c0_8 & 1) != 0) {
        if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
            sub_1453e1070(a1, 0xffffffff);
            v5 = sub_1417b34a0(a2, 1, 0, 0);
            v6 = (uint8_t)sub_1407f5c70((uint32_t)v5);
            if ((v3 & v6) != 1) {
                if (v6 == 0) goto L_b15;
            } else {
                v7 = (struct s_142c61ca0_35 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v7 != NULL) {
                    r12 = (struct s_142c61ca0_32 *)v7->f0x6e68_64;
                    if (r12 != NULL) {
                        if ((uint8_t)sub_1406d3bd0(r12->f0x30_32, 0x31ffe8bb) != 0) goto L_b15;
                        v8 = r12->f0x44_32;
                        v9 = (void *)r12->f0x48_64;
                        if ((uint8_t)sub_1409c4860(v8, v9, 0x94d2a25c) != 0 || r12->f0x1c_32 != 2) {
                            rbp = v8;
                            goto L_b15;
                        }
                        if ((uint32_t)sub_140090860(v8, v9, 0x94d2a25c) != 0) {
                            rbp = v8;
                            goto L_b15;
                        }
                    }
                }
            }
            if (!v2) {
                sub_142dad2e0(v1);
                sub_142db07a0(v1);
                if (v3 != 0) {
                    v1->f0x59_8 = v1->f0x59_8 | 0x80;
                }
            }
            v10 = a1->f0x3a8_64;
            if (!((v10 >> 41) & 1)) {
                v11 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v11);
                sub_144ecf9b0(); return;
            }
            v12 = v10 & 0xfffffdffffffffff;
            v11 = 1;
            a1->f0x3a8_64 = v12;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v11);
            sub_144ecf9b0(); return;
        }
    }
L_b15:
    v13 = 1;
    if (__builtin_expect(!!((int8_t)a1->f0x3a9_8 <= -1), 1)) {
        v14 = (rbp & 0xffffffffffffff00) | 1;
        if (!v2) {
            if (v3 != 0) {
                v15 = v1->f0x370_32;
                if (__builtin_expect(!!(!((v15 >> 11) & 1)), 1)) {
                    if (((uint8_t)v15 & 1) != 0) {
                        local_3c = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            local_3c = 0;
                        }
                        if ((uint8_t)sub_144332030(a2, 13, &local_3c) != 0) goto L_b42;
                    }
                    v16 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
                    if (v16 != NULL) {
                        v17 = sub_1403b5d70(v16, v1->f0x1cb4_32);
                        v18 = a1->f0x3a8_64;
                        if ((v18 >> 41) & 1) {
                            v3 = (uint32_t)v17 != 1 ? 0 : (uint32_t)v3;
                        } else if ((uint32_t)v17 == 1) {
                            a1->f0x3a8_64 = v18 | 0x20000000000;
                        }
                    }
                    if (v3 != 0) {
                        if ((uint8_t)sub_141859a40(a1->f0xd4_32, 5.0f) == 0) {
                            if ((v1->f0x370_8 & 1) != 0) {
                                v14 = 0;
                            } else {
                                sub_144326640(a2, 0);
                                v14 = 0;
                            }
                        }
                    }
                }
            }
        }
        v13 = v14;
        if (v3 == 0) {
        L_b42:
            v19 = (struct s_142c61ca0_38 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v19 != NULL) {
                v20 = (struct s_142c61ca0_39 *)v19->f0x6e68_64;
                if (v20 != NULL) {
                    if ((uint8_t)sub_1406d3bd0(v20->f0x30_32, 0x31ffe8bb) != 0) goto L_b50;
                    v21 = v20->f0x44_32;
                    v22 = (void *)v20->f0x48_64;
                    if ((uint8_t)sub_1409c4860(v21, v22, 0x94d2a25c) != 0) goto L_b50;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v20->f0x24_32, 0x31ffe8bb, 92)   != 0) goto L_b50;
                    if ((uint8_t)sub_140315760(v21, v22, 0x94d2a25c) != 0) goto L_b50;
                }
            }
        }
        if (v13 == 0) goto L_b50;
    }
    if (((uint8_t)sub_142c620c0(((struct s_1400016d0_33 *)(a1->f0x10_64))) & v13) == 0) {
    L_b50:
        if ((uint8_t)sub_141859a40(a1->f0xd4_32, 5.0f) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1443210f0(a2, 0);
    v23 = a1->f0x3a8_64;
    if ((int16_t)v23 > -1) {
        v11 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v11);
        sub_144ecf9b0(); return;
    }
    v24 = v23 & 0xffffffffffff7fff;
    v11 = 3;
    a1->f0x3a8_64 = v24;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v11);
    sub_144ecf9b0(); return;
}

void sub_142c62030(struct s_142c62030_0 *a1, float a2, uint8_t a3)
{
    struct s_142c62030_32 *v1;
    int32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142c62030_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_8 >> 7 == a3) {
        return;
    }
    if (a3 == 0) {
        v2 = v1->f0x3d0_32;
        if (v2 >= 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v2) < 100) {
                return;
            }
        }
    } else {
        if (a2 == 0.0f) {
            return;
        }
        if ((uint32_t)sub_142da4bd0(a1) != 2) {
            return;
        }
    }
    sub_1443210f0(a1, a3); return;
}

int32_t sub_142c620c0(struct s_142c620c0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v7, v9;
    uint64_t v2, v4;
    void *v3;
    struct s_142c620c0_32 *v5;
    struct s_142c620c0_33 *v6;
    struct s_142c620c0_34 *v8;
    uint128_t v10, v11, v13;
    float v12;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)(v2 + 5136);
    v4 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v3)), 0)));
    v5 = (struct s_142c620c0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v3)), 0);
    if (v5 == NULL) {
        return v1;
    }
    v6 = (struct s_142c620c0_33 *)v5->f0x340_64;
    if (((v6 == NULL) | (v4 == 0)) != 0) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return v1;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_a8)), 0x7d177861);
    if (*(uint8_t *)local_a8 == 0) {
        return v1;
    }
    v7 = *(uint32_u *)&local_a8[4];
    if (v7 == -1) {
        return v1;
    }
    v8 = (struct s_142c620c0_34 *)sub_1450ed6c0(v6->f0x9c_32);
    if (v8 != NULL && v7 == (uint32_t)(int16_t)v8->f0x148_16) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), ((struct s_14002cac0_1 *)(local_a8)), 0xb0060cca);
        if (*(uint8_t *)local_a8 != 0) {
            v9 = *(uint32_u *)&local_a8[4];
            if (v9 != -1) {
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29(v7, local_a8);
                *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_68 = v256(0, 0, 0, 0);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf29(v9, local_68);
                v10 = v_fsub32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)&local_68[48]);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = *(float_u *)&g_149aa30d4;
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v1 = ((uint64_t)local_a8 & 0xffffffffffffff00) | (uint8_t)(v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
            }
        }
    }
    return v1;
}

void sub_142c62280(struct class_146344fb0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    struct s_142c62280_32 *v1;
    struct s_142525be0_0 *v2;
    uint8_t v3, v6, v12, v13, v14, v15, v16, v17, v18;
    struct s_142c62280_33 *v4;
    uint64_t v5, v9, v10;
    struct s_144f95310_0 *v7;
    uint128_t v8, v23;
    void *v11;
    struct s_142c62280_34 *v19;
    struct s_142c62280_35 *v20;
    struct s_142c62280_36 *v21, *v22;
    uint8_t local_4c[4];

    if (a4 != 0) {
        a1->f0x738_32 = a3;
        a1->f0x728_32 = a3;
        a1->f0x72c_32 = 0;
    }
    v1 = (struct s_142c62280_32 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142525be0_0 *)v1->f0x20_64;
        if (a5 == 0) {
            v3 = (uint8_t)sub_142555500(v2, a2, a3);
        } else {
            sub_142555600(v2);
            v3 = 0;
        }
        v4 = (struct s_142c62280_33 *)sub_142c444c0(a1);
        if (v4 != NULL) {
            v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v4)));
            if (v5 != 0) {
                v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14a95df30 + 192);
                if (v6 != 255) {
                    v7 = ((struct s_14153c960_0 *)(*(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16)));
                    if (v7 != NULL) {
                        if ((uint8_t)sub_142c62520(a1) == 0) {
                            if (v3 != 0) {
                                sub_144f95310(v7, 0xbefaf34, 0.0);
                                v8 = 0;
                                sub_144f95310(v7, 0x890b296d, v8);
                            }
                        } else {
                            v9 = sub_144d9fa40(v4->f0x9c_32);
                            if (v9 != 0) {
                                v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                                v11 = (void *)(v9 + v10);
                                v12 = *(uint8_t *)(((char *)(v11)) + 24);
                                if (v12 != 30) {
                                    v13 = v12;
                                } else {
                                    v14 = *(uint8_t *)(((char *)(v11)) + 25);
                                    if (v14 != 30) {
                                        v13 = v14;
                                    } else {
                                        v15 = *(uint8_t *)(((char *)(v11)) + 26);
                                        if (v15 != 30) {
                                            v13 = v15;
                                        } else {
                                            v16 = *(uint8_t *)(((char *)(v11)) + 27);
                                            if (v16 != 30) {
                                                v13 = v16;
                                            } else {
                                                v17 = *(uint8_t *)(((char *)(v11)) + 28);
                                                if (v17 != 30) {
                                                    v13 = v17;
                                                } else {
                                                    v18 = *(uint8_t *)(((char *)(v11)) + 29);
                                                    if (v18 == 30) goto L_b26;
                                                    v13 = v18;
                                                }
                                            }
                                        }
                                    }
                                }
                                v19 = ((struct s_142c62280_34 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
                                if (v19 != NULL) {
                                    v20 = (struct s_142c62280_35 *)v19->f0x18_64;
                                    v21 = (struct s_142c62280_36 *)v20->f0x8_64;
                                    if ((uint8_t)sub_140005d30(((void *)(v20->f0x0_64)), ((void *)(v21->f0x0_64)), v21->f0x30_32, 0x2deefadd, 0x7f70cd9e, ((uint64_t)(local_4c))) != 0) {
                                        sub_144f95310(v7, 0xbefaf34, 1.0f);
                                    }
                                    v22 = (struct s_142c62280_36 *)v20->f0x8_64;
                                    if ((uint8_t)sub_140005d30(((void *)(v20->f0x0_64)), ((void *)(v22->f0x0_64)), v22->f0x30_32, 0x2deefadd, 0x54c1f841, ((uint64_t)(local_4c))) != 0) {
                                        v23 = 0x3f800000;
                                        sub_144f95310(v7, 0x890b296d, v23);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b26:
    a1->f0x76c_32 = a2;
    a1->f0x78c_32 = a3;
    return;
}

void sub_142c62490(struct class_146344fb0 *a1)
{
    struct s_142537840_0 *v1;
    uint64_t v2;

    v1 = (struct s_142537840_0 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        sub_142537840(v1);
    }
    v2 = a1->f0x3a8_64;
    if (!((v2 >> 47) & 1)) {
        a1->f0x3a8_64 = v2 | 0x800000000000;
    }
    return;
}

uint64_t sub_142c624e0(void *a1)
{
    struct s_142c624e0_32 *v1;

    v1 = (struct s_142c624e0_32 *)sub_1404e8910(a1, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0xf8c4fcf4)));
}

int8_t sub_142c62520(struct class_146344fb0 *a1)
{
    struct s_142c62520_32 *v1;
    struct s_142c62520_33 *v2;

    v1 = (struct s_142c62520_32 *)a1->f0x940_64;
    if (v1 != NULL) {
        if ((v1->f0x24_8 & 1) != 0) {
            v2 = (struct s_142c62520_33 *)sub_1453e1070(a1, 0xffffffff);
            if (v2 != NULL) {
                if ((v2->f0x11cb_8 & 1) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_142c62560(struct class_146344fb0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_142c62560_32 *v2;

    v1 = sub_142c5eab0(a1);
    if (v1 == 0) {
        return v1;
    }
    v1 = a1->f0x3a8_64;
    if ((v1 >> 23) & 1) {
        return v1;
    }
    if (a2 != 0 && (a1->f0x3c1_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_142c62560_32 *)a1->f0x10_64;
    if (!((v1 >> 34) & 1)) {
        v1 = v1 | 0x400000000;
        a1->f0x3a8_64 = v1;
    }
    if (v2 != NULL) {
        v1 = sub_144da10f0(v2->f0x9c_32);
        if (v1 != 0) {
            return sub_141363d90(((void *)(v1)), 2);
        }
    }
    return v1;
}

void sub_142c625e0(struct class_146344fb0 *a1)
{
    struct s_142c625e0_32 *v1;
    struct s_142c625e0_33 *v2;
    uint32_t v3, v8;
    struct s_142c625e0_34 *v4;
    struct s_142c625e0_35 *v5;
    uint128_t v6, v9, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    float v7, v10, v11, v12, v13, v14, v16, v17, v21;
    struct s_142c625e0_36 *v15;
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[92];

    if (a1->f0x8b0_64 != 0) {
        return;
    }
    v1 = (struct s_142c625e0_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c625e0_33 *)sub_142535c00(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142c625e0_34 *)sub_1450bb780(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142c625e0_35 *)sub_144dd1230(v3);
    if (*(uint8_t *)&g_149aa30a0 == 1 && a1->f0x10_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_142535450)(v1, 1, 1,   &v6);
        v7 = *(float_u *)&g_149aa30a4;
        if (as_f32((uint32_t)v6) > v7 * v7) {
            v8 = v1->f0x30_32;
            if (v8 == 0) {
                v9 = *(uint64_u *)&g_149aa30b8;
                v10 = *(float_u *)&g_149aa30c0;
            } else if (v8 != 1) {
                v9 = 0;
                v10 = 0.0f;
            } else {
                v9 = *(uint64_u *)&g_149aa30ac;
                v10 = *(float_u *)&g_149aa30b4;
            }
            local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_e8, local_d8);
            v11 = as_f32((uint32_t)v9) + *(float_u *)&local_d8[8];
            if (v5 == NULL || v5->f0x14_32 == 0) {
                v12 = 0.0f;
            } else {
                v13 = v5->f0x18_f32;
                v12 = as_f32((uint32_t)(insert128(0xccbebc20, (uint32_t)-(int32_t)(-100000000.0f < v13), 0, 32) & (uint128_t)as_u32(v13)));
            }
            v14 = v11 - v12;
            if (v8 == 0) {
                v14 = f32_max_x86(v14, 0.0f);
            }
            v15 = (struct s_142c625e0_36 *)sub_144e98ba0(v2->f0x9c_32);
            if (v15 == NULL) {
                sub_144e40a00(v4, local_118);
            } else {
                v16 = v15->f0x24_f32;
                sub_144e40a00(v4, local_118);
                if (0.100001f > v16) {
                    *(uint64_u *)local_118 = v_fmul32x4((uint128_t)*(uint64_u *)local_118, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0));
                }
            }
            v17 = v14 * v10;
            *(float_u *)&local_118[8] = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) * *(float_u *)&local_118[8];
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v18);
            if (*(uint8_t *)&g_149aa30a8 == 0) {
                *(float_u *)&local_118[8] = f32_fma(as_f32((uint32_t)v18), v17, *(float_u *)&local_118[8]);
            }
            v19 = *(uint128_t *)local_118;
            *(ptr_u *)local_d8 = v4;
            *(ptr_u *)local_108 = local_d8;
            *(ptr_u *)&local_108[8] = (void *)sub_142c62950;
            *(ptr_u *)&local_108[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            *(uint128_t *)&local_d8[16] = v19;
            *(float_u *)&local_d8[32] = v17;
            *(uint32_u *)&local_d8[36] = v18;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
        }
    }
    if (*(uint8_t *)&g_149aa30c8 == 1) {
        v20 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_142553cd0(((struct s_140500080_32 *)(v1->f0x20_64)), local_108);
        v21 = a1->f0x878_f32;
        if (as_f32(as_u32(v21) & 0x7fffffff) > 1e-6f) {
            *(uint32_u *)local_d8 = 0;
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
            v24 = v_fsub32x4(v23, *(uint128_u *)local_108);
            v25 = (uint128_t)as_u32(v21 * 10.0f);
            v26 = v_shuffle32x4(v24, v24, 0, 1, -1, 4);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            *(uint128_t *)&local_d8[64] = v_shuffle32x4(v23, v23, 0, 1, 4, 4);
            *(uint32_u *)&local_d8[80] = 0x3d4ccccd;
            *(uint64_u *)&local_d8[84] = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), 0x3d4ccccdbd4ccccd);
            *(uint32_u *)&local_d8[48] = (uint32_t)(v23 >> 64);
            *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26));
            *(uint128_t *)&local_d8[32] = 0;
            *(uint16_u *)&local_d8[52] = 1;
            sub_1408e0b50(((uint64_t)(local_d8)));
        }
    }
    return;
}

uint64_t sub_142c62950(struct s_142c62950_0 *a1)
{
    struct s_1401e3b80_0 *v1, *v3;
    uint64_t v2;
    uint128_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1401e3b80_0 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = sub_1401e3b80(v1, &local_18);
    if (*(uint8_t *)&g_149aa30a8 == 1) {
        v3 = (struct s_1401e3b80_0 *)a1->f0x0_64;
        v4 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa30c4, a1->f0x20_f32) * a1->f0x24_f32);
        local_28 = v_shuffle32x4(v4, v4, -1, -1, 4, -1);
        sub_143be39b0(v3, &local_28);
    }
    return v2;
}

uint64_t sub_142c629b0(struct class_146344fb0 *a1)
{
    struct s_142c629b0_32 *v1;

    v1 = (struct s_142c629b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142c629b0_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_142c629b0_32 *)sub_142da61d0(((struct s_142c3e400_36 *)(v1)));
        }
    }
    a1->f0x938_32 = 0xffffffff;
    return (uint64_t)v1;
}

void sub_142c629f0(uint32_t a1)
{
    struct s_142c629f0_32 *v1;
    struct s_1412eaae0_0 *v2;

    v1 = (struct s_142c629f0_32 *)sub_1407e9040(a1);
    if (v1 != NULL) {
        v2 = (struct s_1412eaae0_0 *)v1->f0x80_64;
        if (__builtin_expect(!!((uint8_t)sub_141feded0(v1->f0x18_64, v2) == 0), 0)) {
            VCALL(v1, 4)(v1, v2); return;
        }
    }
    return;
}

uint64_t sub_142c62a30(struct s_142c62a30_0 *a1)
{
    uint64_t v1, v3;
    struct s_142c62a30_32 *v2;
    uint32_t v4, v6, v9, v10;
    struct s_142c62a30_33 *v5;
    uint8_t v7, v11;
    struct s_142c62a30_34 *v8;
    uint8_t local_3c[9];
    uint8_t local_30[32];

    v1 = a1->f0x3a8_64;
    if ((v1 >> 32) & 1) {
        return v1;
    }
    v1 = v1 | 0x100000000;
    a1->f0x3a8_64 = v1;
    v2 = (struct s_142c62a30_32 *)a1->f0x8b0_64;
    if (v2 == NULL) {
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_142c62bf0)(a1, 0);
    v3 = a1->f0x10_64;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v7 = v2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    *(uint32_u *)local_3c = v4;
    v11 = a1->f0x3a8_8;
    *(uint32_u *)&local_3c[4] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
    *(ptr_u *)local_30 = local_3c;
    *(uint8_t *)&local_3c[8] = (v11 >> 2) & 1;
    *(ptr_u *)&local_30[8] = (void *)sub_142c63230;
    *(ptr_u *)&local_30[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    return v1;
}

uint64_t sub_142c62b50(struct s_142c62b50_0 *a1)
{
    struct s_142c62b50_32 *v1;
    void *v2;

    v1 = (struct s_142c62b50_32 *)a1->f0x3a8_64;
    if (((uint64_t)v1 >> 32) & 1) {
        return (uint64_t)v1;
    }
    a1->f0x3a8_64 = (uint64_t)v1 | 0x100000000;
    v1 = (struct s_142c62b50_32 *)sub_142c5eab0(a1);
    if (v1 == NULL || (v1->f0x2d_8 & 8) == 0) {
        v2 = (void *)a1->f0x8b0_64;
        if (v2 != NULL) {
            return VCALL(v2, 79)(v2);
        }
    }
    return (uint64_t)v1;
}

void sub_142c62bb0(struct class_146344fb0 *a1)
{
    if (a1->f0x976_16 != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1->f0x974_32);
        a1->f0x974_32 = 0;
    }
    return;
}

void sub_142c62bf0(struct s_142c62bf0_0 *a1)
{
    struct s_142c62bf0_32 *v1;
    struct s_142c62bf0_33 *v2;
    struct s_1416d5490_0 *v3;
    uint64_t v4;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!((int8_t)a1->f0x3ac_8 > -1), 0)) {
        return;
    }
    v1 = (struct s_142c62bf0_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_142c62bf0_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1416d5420(v2, 0, 1, 0);
            v3 = (struct s_1416d5490_0 *)sub_144f59270(v2);
            sub_14154c5a0(&local_30);
            sub_1416d5490(v3, local_30);
            sub_14154c5a0(&local_2c);
            sub_1418f00b0(v3, local_2c);
            v2->f0x15_8 = v2->f0x15_8 | 1;
            v4 = a1->f0x3a8_64;
            if ((v4 & 0x8000000000) != 0) {
                a1->f0x3a8_64 = v4 & 0xffffff7fffffffff;
            }
        }
    }
    return;
}

void sub_142c62cc0(struct s_142c62cc0_0 *a1, void *a2, struct s_1426e2bb0_2 *a3)
{
    struct class_14620a170 *v1;
    uint64_t v2;

    v1 = (struct class_14620a170 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620a170 *)(v1))->ctor(*(uint8_t *)a2, a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_142c62d10(struct s_142c62d10_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    uint64_t v2;
    struct s_142c62d10_32 *v3;
    void *v6, *v7, *v12;
    struct s_142c62d10_33 *v9;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    VCALL(v7, 40)(v7, 0, 0, 0);
                }
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v12 + v10 * v9->f0x8_32)))->class_14633e180__vf40_off1(0, 0, 0); return;
        }
    }
    return;
}

void sub_142c62e00(struct class_146344fb0 *a1, uint8_t a2)
{
    struct s_142535820_0 *v1;
    uint64_t v2;

    v1 = (struct s_142535820_0 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        sub_142535820(v1, a2);
    }
    v2 = a1->f0x3a8_64;
    if ((uint8_t)(((uint32_t)v2 >> 16) & 1) != a2) {
        a1->f0x3a8_64 = ((uint32_t)a2 << 16) | (v2 & 0xfffffffffffeffff);
    }
    return;
}

void sub_142c62e60(struct class_146344fb0 *a1)
{
    struct s_142c62e60_32 *v1;
    struct s_142c62e60_33 *v2, *v18;
    bool v3;
    uint64_t v4, v9;
    uint32_t v5, v7, v8, v10, v13, v15, v17;
    struct s_142c62e60_34 *v6;
    uint8_t v11, v14;
    struct s_142c62e60_35 *v12;
    struct s_142c62e60_36 *v16;
    uint8_t local_44[9];
    uint8_t local_38[32];

    v1 = (struct s_142c62e60_32 *)sub_142c624e0(a1);
    v2 = (struct s_142c62e60_33 *)a1->f0x8b0_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = v1->f0x4c_32;
        if (v5 == 0x1ffff) {
            v4 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
    }
    if (((uint64_t)v2 | v4) != 0) {
        v9 = a1->f0x3a8_64;
        if (v2 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = v2->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        v14 = (uint8_t)(v9 >> 51) & 1;
        if (v4 == 0) {
            v15 = 0x1ffff;
        } else {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = (uint32_t)((v4 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        }
        *(uint32_u *)local_44 = v10;
        *(uint32_u *)&local_44[4] = v15;
        *(uint8_t *)&local_44[8] = v14;
        *(ptr_u *)local_38 = local_44;
        *(ptr_u *)&local_38[8] = (void *)sub_142c63100;
        *(ptr_u *)&local_38[16] = (void *)sub_142c14400;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    if (!v3) {
        sub_142554270(((struct s_142554270_0 *)(v1)));
    }
    if (__builtin_expect(!!(a1->f0x8b0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v18 = (struct s_142c62e60_33 *)a1->f0x8b0_64;
        if (v18 != NULL) {
            sub_1452dfd90(v18, ((char *)((void *)a1)) + 2224);
        }
        a1->f0x8b0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

void sub_142c63000(struct class_146344fb0 *a1)
{
    struct s_142c63000_32 *v1;
    void *v2;
    struct s_142c63060_0 *v3;

    v1 = (struct s_142c63000_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_142db0ae0(v2);
        v3 = (struct s_142c63060_0 *)a1->f0x930_64;
        if (v3 != NULL) {
            sub_142c63060(v3);
        }
        sub_142c629f0(a1->f0x970_32); return;
    }
    return;
}

void sub_142c63060(struct s_142c63060_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_141df2f50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 16)));
    sub_141df2f50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 104)));
    sub_142c5aff0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 192)));
    sub_142c5afa0(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 280)));
    sub_142c5af50(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 424))); return;
}

uint64_t sub_142c63100(struct s_142c63100_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v10;
    struct s_142c63100_33 *v2;
    struct s_142c63100_32 *v3;
    void *v6, *v7, *v11;

    v1 = a1->f0x0_32;
    v2 = (struct s_142c63100_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v2 = (struct s_142c63100_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
                        v7 = ((char *)(v6)) + (uint64_t)v2;
                        if (a1->f0x8_8 == 1) {
                            v2 = (struct s_142c63100_33 *)VCALL(v7, 40)(v7, 0, 0, 0);
                        }
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                            v2 = (struct s_142c63100_33 *)sub_144fab120(*(uint32_u *)(((char *)(v7)) + 156));
                            if (v2 != NULL) {
                                v2->f0x10_8 = v2->f0x10_8 & 0xfe;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_140003c30_33 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + 40) + ((uint64_t)v9 << 2));
    if ((~v10 & *(uint32_u *)(((char *)((void *)v2)) + 48)) != 0) {
        return (uint64_t)v2;
    }
    if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v11 = *(ptr_u *)v2;
        if (v11 != NULL) {
            v2 = (struct s_142c63100_33 *)sub_144dd11e0(*(uint32_u *)(((char *)(v11)) + v9 * *(uint32_u *)(((char *)((void *)v2)) + 8) + 156));
            if (v2 != NULL) {
                return sub_1412f1610(((struct class_14653e240 *)(v2)), 0xa818381b);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_142c63230(struct s_142c63230_0 *a1)
{
    int32_t v1, v4, v5, v6, v12, v15, v19, v28, v34, v35, v36, v38, v40, v43, v45, v46;
    struct s_141318fa0_0 *v2;
    struct s_142c63230_33 *v3;
    struct s_142c63230_34 *v7;
    void *v8, *v9, *v30, *v31;
    struct s_142c63230_35 *v10;
    int32_t v11, v13;
    uint128_t v14, v16, v18;
    uint64_t v17, v20, v23, v24, v25, v26, v29, v37, v39, v41, v49;
    struct s_142c63230_38 *v21;
    struct s_142c63230_39 *v22;
    bool v27, v42;
    struct class_146216120 *v32;
    struct s_142c63230_40 *v33;
    struct s_142c63230_41 *v44;
    struct class_14665a2a0 *v47;
    struct class_146714550 *v48;
    struct s_142f81280_0 *v50;
    uint8_t local_d8[60];
    uint128_t local_98;
    uint8_t local_88[60];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141318fa0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    v8 = (void *)(v7->f0x0_64 + (v6 & 0x1ffff) * v7->f0x8_32);
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        VCALL(v8, 40)(v8, 0, 0, 0);
        sub_141318fa0(v2, ((struct s_1400016d0_33 *)(v8)), 0, 0, 0, 0);
    } else {
        v9 = ((char *)(v8)) + 156;
        v10 = (struct s_142c63230_35 *)sub_1450f21c0(*(uint32_u *)v9);
        if (v10 != NULL && v10->f0x28_64 != 0) {
            sub_142d8f4c0(v10, 1);
        }
        VCALL(v8, 40)(v8, 0, 0, 0);
        sub_141318fa0(v2, ((struct s_1400016d0_33 *)(v8)), 0, 0, 0, 0);
        v11 = *(uint32_u *)&g_14ab767b8;
        if (__builtin_expect(!!(v11 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v12 = *(uint32_u *)&g_14ab767b8;
            if (v12 != -1) {
                v13 = v12;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v13 = *(uint32_u *)&g_14ab767b8;
            }
        } else {
            v13 = v11;
        }
        v14 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_d8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_d8[32] = v14;
        *(ptr_u *)local_d8 = local_d8;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint32_u *)&local_d8[24] = 0;
        *(uint8_t *)&local_d8[28] = 0;
        *(uint64_u *)&local_d8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_d8[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_d8)));
        v15 = (uint32_t)a1->f0x8_8 << 3;
        if (__builtin_expect(!!(v13 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v16 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_88[32] = v16;
        *(uint32_u *)&local_88[8] = v15;
        *(ptr_u *)local_88 = local_88;
        *(uint32_u *)&local_88[24] = 0;
        *(uint8_t *)&local_88[28] = 0;
        *(uint64_u *)&local_88[16] = 0xffffffff00000000;
        *(uint32_u *)&local_88[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
        v17 = *(uint64_u *)&local_88[48];
        *(v256_u *)local_d8 = *(v256_u *)local_88;
        v18 = *(uint128_u *)&local_88[32];
        *(uint64_u *)&local_d8[48] = v17;
        v19 = *(uint32_u *)&local_88[56];
        *(uint128_u *)&local_d8[32] = v18;
        *(ptr_u *)local_d8 = local_d8;
        *(uint32_u *)&local_d8[56] = v19 | 0x12;
        v20 = sub_140332520(((struct class_1462e6510 *)(v8)), ((struct s_1403315c0_1 *)(local_d8)));
        v21 = (struct s_142c63230_38 *)sub_144e63d10(*(uint32_u *)v9);
        if (v21 != NULL) {
            local_98 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_98, local_88);
            v21->f0xb58_32 = *(uint32_u *)&local_88[8];
            sub_1411b3c40(v21, 1);
        }
        if (a1->f0x8_8 == 1) {
            sub_14191d9b0(((struct s_1400016d0_33 *)(v8)), 0.0, 0);
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v9) == 0) {
                return;
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (__builtin_expect(!!(v23 == v26), 0)) {
                    v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v29 = v22->f0x28_64 + v24;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                    v30 = (void *)v22->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v31);
                    }
                    ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v31))->ctor(0x80102, 0);
                    v32 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v32 != NULL), 0)) {
                        ((struct class_146216120 *)(v32))->ctor(2, ((struct s_1400016d0_33 *)(v31)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 466, ((uint64_t)(local_d8)), 0, 0, 0);
                        sub_140871790(*(uint32_u *)v9, v32);
                        return;
                    }
                    sub_141aed920(((struct s_141120aa0_48 *)(v31)));
                    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v34 = ((uint64_t)v31 - v33->f0x0_64) / v33->f0x8_32;
                    v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                    v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                    v37 = v33->f0x20_64;
                    v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                    v39 = v36 & 0x1ffff;
                    v40 = v36 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                        v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v37, (v37 & 0xffffffff00000000) + v39 + 0x100000000);
                        v42 = v37 == v41;
                        if (v37 != v41) {
                            v37 = v42 ? v37 : v41;
                        } else {
                            break;
                        }
                    }
                    if (v33->f0x18_64 == 0) {
                        return;
                    }
                    sub_140189080(v33, v31);
                    return;
                }
                v23 = v27 ? v23 : v26;
            }
            __trap("bp");
        }
        if ((uint8_t)v20 == 0) {
            return;
        }
        v43 = *(uint32_u *)v9;
        if ((uint8_t)sub_14506d5a0(v43) == 0) {
            return;
        }
        v44 = (struct s_142c63230_41 *)sub_144fab120(v43);
        if (v44 != NULL) {
            v44->f0x1eb_8 = 1;
        }
        v45 = *(uint32_u *)&g_149aa2e48;
        v46 = *(uint32_u *)&g_149aa2e4c;
        v47 = (struct class_14665a2a0 *)sub_1417dfec0(-(int32_t)(v45 == 0) | v45, -(int32_t)(v46 == 0) | v46, -1.0f);
        v48 = (struct class_146714550 *)sub_140871a00();
        if (v48 == NULL) {
            v49 = *(uint32_u *)v9;
            v48 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v48))->ctor();
            v48->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v48->f0x10_32 = 344;
            v48->f0xa0_16 = 0;
            v49 = *(uint32_u *)v9;
            v48->f0xa8_64 = (uint64_t)v47;
        }
        sub_140871790(v49, v48);
        v50 = (struct s_142f81280_0 *)sub_140e34740(((struct s_1400016d0_33 *)(v8)), 1);
        if (v50 != NULL) {
            sub_142f81280(v50, 34, -1.0f);
        }
    }
    return;
}

void *sub_142c637f0(struct s_142c637f0_0 *a1)
{
    struct s_142c637f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c637f0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x2180_64;
        }
    }
    return NULL;
}

void sub_142c63820(struct s_142c63820_0 *a1)
{
    struct s_142c63820_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c63820_32 *)sub_144e371c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x62_8 = 1;
        }
    }
    return;
}

uint64_t sub_142c63850(struct class_146344fb0 *a1)
{
    struct s_142c63850_32 *v1;
    struct s_142c63850_33 *v2;
    struct s_142c63850_34 *v3;
    uint128_t v4, v8;
    float v5, v7;
    uint64_t v6;

    v1 = (struct s_142c63850_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142c63850_33 *)a1->f0x8b0_64;
    v3 = (struct s_142c63850_34 *)sub_142535c00(v1);
    if (v2 != NULL) {
        if (((uint64_t)(sub_144de6230(v2->f0x9c_32))) == (uint64_t)v3) goto L_142c638aa;
    }
    if (v3 != NULL) {
        if (sub_144de6230(v3->f0x9c_32) == 0) goto L_142c638e2;
    L_142c638aa:
        if ((a1->f0x3ad_8 & 0x20) != 0) {
            v4 = *(uint32_u *)&g_149aa2e38;
            return sub_142c64ce0(a1, v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v5 = a1->f0x850_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            return sub_142c62560(a1, 0);
        }
    }
L_142c638e2:
    v6 = sub_142554840(v1->f0x54_32);
    if ((uint8_t)v6 != 0) {
        v7 = a1->f0x850_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
            return v6;
        }
    }
    if (a1->f0x958_32 == 0) {
        v1 = (struct s_142c63850_32 *)sub_142535c00(v1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_142c63850_32 *)sub_144dd1230(*(uint32_u *)(((char *)((void *)v1)) + 156));
        if (v1 == NULL || (*(uint8_t *)(((char *)((void *)v1)) + 16) & 1) == 0) {
            return (uint64_t)v1;
        }
    }
    v8 = *(uint32_u *)&g_149aa2e38;
    return sub_142c64f20(a1, v8, v8);
}

void sub_142c639b0(struct s_142c639b0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    uint64_t v2;
    struct s_142c639b0_32 *v3;
    void *v6, *v7, *v12;
    struct s_142c639b0_33 *v9;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        VCALL(v7, 41)(v7, 1, 0, 6);
                    }
                }
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v12 + v10 * v9->f0x8_32)))->class_14633e180__vf41_off1(1, 0, 6); return;
        }
    }
    return;
}

void sub_142c63aa0(struct s_142c63aa0_0 *a1)
{
    struct s_142c64c10_0 *v1;
    struct s_142c63aa0_32 *v2;
    struct s_142c63e90_1 *v3;

    v1 = (struct s_142c64c10_0 *)sub_142c637f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = ((struct s_141525850_32 *)(*(ptr_u *)&g_149aa4188));
    v3 = (struct s_142c63e90_1 *)sub_142c64c80(((struct s_1400262f0_0 *)(v2->f0x98_64)), v2->f0xa0_16, ((struct s_140067900_33 *)(v1)), a1->f0x958_32);
    if (__builtin_expect(!!((uint64_t)v3 == a1->f0x940_64), 0)) {
        return;
    }
    a1->f0x940_64 = (uint64_t)v3;
    sub_142c63e90(a1, v3, v1); return;
}

void sub_142c63b10(struct s_142c63b10_0 *a1, uint32_t a2)
{
    struct s_142c63b10_32 *v1;
    struct s_142c63b10_33 *v2;

    if (a1->f0x958_32 == a2) {
        return;
    }
    a1->f0x958_32 = a2;
    a1->f0x964_32 = *(uint32_u *)&g_14a955174;
    sub_142c63aa0(a1);
    if ((int32_t)a1->f0x958_32 < 1) {
        return;
    }
    v1 = (struct s_142c63b10_32 *)a1->f0x8b0_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_142c63b10_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xdf;
        }
    }
    return;
}

void sub_142c63b70(struct class_146344fb0 *a1, struct s_142c63e40_2 *a2)
{
    struct s_142c63b70_32 *v1, *v3;
    struct s_142c63b70_33 *v2;

    v1 = (struct s_142c63b70_32 *)a1->f0x940_64;
    if ((v1 == NULL || (v1->f0x24_8 & 2) == 0) && (a1->f0x3a8_8 & 4) != 0) {
        v2 = ((struct s_141525850_32 *)(*(ptr_u *)&g_149aa4188));
        v3 = (struct s_142c63b70_32 *)sub_142c63e40(((struct s_1400262f0_0 *)(v2->f0x98_64)), v2->f0xa0_16, a2);
        if (v3 != NULL) {
            a1->f0x940_64 = (uint64_t)v3;
            sub_142c63e90(a1, v3, ((struct s_140003340_34 *)(a2))); return;
        }
    }
    return;
}

void sub_142c63be0(struct class_146344fb0 *a1)
{
    struct s_142c63be0_33 *v1, *v2;
    bool v3;
    struct s_142c63be0_32 *v4;
    uint64_t v5, v6, v10;
    uint32_t v7;
    struct s_142c63be0_34 *v8;
    uint8_t v9;
    uint128_t local_98;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142c63be0_33 *)a1->f0x8b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8 == 3 ? v1 : NULL;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_142c63be0_32 *)sub_1450f21c0(v2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x14_8 = v4->f0x14_8 | 0x40;
        }
    }
    v5 = a1->f0x3a8_64;
    if ((v5 >> 17) & 1) {
        if (((uint8_t)((uint32_t)(v5 >> 53) & 1) | v3) != 0) {
            return;
        }
        v6 = sub_144dc06c0(a1->f0x96c_32);
        if ((uint32_t)v6 < *(uint32_u *)&g_149aa2e50) {
            return;
        }
        if (*(uint8_t *)&g_149aa2e54 == 1) {
            sub_14462b8e0(v2->f0x9c_32);
            v5 = a1->f0x3a8_64;
        }
        if ((v5 & 0x20000000000000) == 0) {
            a1->f0x3a8_64 = v5 | 0x20000000000000;
        }
        a1->f0x3cd_8 = a1->f0x3cd_8 | 0x20;
    } else {
        if (!((v5 >> 32) & 1)) {
            return;
        }
        v7 = v1->f0x9c_32;
        if (sub_144de6230(v7) != 0) {
            return;
        }
        v8 = (struct s_142c63be0_34 *)sub_144dd1230(v7);
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x10_8;
        if ((((v9 & 2) == 0) & (v9 ^ 1)) != 0) {
            return;
        }
        sub_142c63e00(v1);
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_68);
        sub_145362750(local_50);
        local_38 = v_fadd32x4(*(uint128_t *)local_68, *(uint128_u *)&g_149aa2b90);
        local_98 = 0;
        if ((uint32_t)sub_144f413e0(&local_38, &local_6c, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_50)), 0) != 0) {
            *(uint32_u *)&local_68[8] = local_6c;
        }
        sub_14339cc30(local_68);
        sub_1441353b0(v2);
        v10 = a1->f0x3a8_64;
        if (!v3 && !((v10 >> 53) & 1) && *(uint32_u *)&g_149aa2e50 == 0) {
            if (*(uint8_t *)&g_149aa2e54 == 1) {
                sub_14462b8e0(v2->f0x9c_32);
                v10 = a1->f0x3a8_64;
            }
            if ((v10 & 0x20000000000000) == 0) {
                v10 = v10 | 0x20000000000000;
                a1->f0x3a8_64 = v10;
            }
            a1->f0x3cd_8 = a1->f0x3cd_8 | 0x20;
        }
        if (!((v10 >> 17) & 1)) {
            a1->f0x3a8_64 = v10 | 0x20000;
        }
        a1->f0x96c_32 = *(uint32_u *)&g_14a955174;
    }
    return;
}

uint64_t sub_142c63e00(struct s_140e34740_0 *a1)
{
    struct s_142f81280_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_142f81280_0 *)sub_140e34740(a1, 1);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142f81280)(rax, 34, -1.0f)));
        }
    }
    return   (uint64_t)rax;
}

void *sub_142c63e40(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c63e40_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142c63e40_32 *v4;

    if (a3 == NULL) {
        return NULL;
    }
    v1 = a3->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a3->f0x18_64;
        v3 = 0;
        do {
            v4 = (struct s_142c63e40_32 *)sub_1400ff260(a1, a2, *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
            if ((v4->f0x24_8 & 2) != 0) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}

void sub_142c63e90(struct s_142c63e90_0 *a1, struct s_142c63e90_1 *a2, struct s_142c64c10_0 *a3)
{
    struct s_142fca200_0 *v1;
    uint32_t v2, v4;
    struct s_142c63e90_32 *v3;
    uint64_t v5, v7;
    uint128_t v6;
    uint8_t local_88[49];
    uint8_t local_50[12];
    uint8_t local_40[32];

    if (((uint64_t)a2 | (uint64_t)a3) == 0) {
        return;
    }
    v1 = (struct s_142fca200_0 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        v1 = (struct s_142fca200_0 *)sub_142c64000(a1, a3);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        sub_142fca200(v1, v2);
    }
    if (*(uint8_t *)&g_149aa2de0 == 1 && (a2->f0x24_8 & 1) != 0) {
        v3 = (struct s_142c63e90_32 *)sub_142c624e0(a1);
        if (v3 != NULL) {
            sub_142555600(((struct s_140500080_32 *)(v3->f0x20_64)));
            sub_142555450(((struct s_140500080_32 *)(v3->f0x20_64)));
        }
    }
    v4 = a1->f0x958_32;
    if (v4 == 3) {
        v5 = (uint64_t)sub_142c642e0;
    } else {
        if (v4 != 4) {
            return;
        }
        v5 = (uint64_t)sub_142c642d0;
    }
    *(uint64_u *)local_50 = v5;
    *(uint32_u *)&local_50[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_50, 16);
    *(ptr_u *)&local_40[24] = (void *)sub_142bed800;
    v6 = *(uint128_u *)local_40;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_40[16];
    v7 = *(uint64_u *)&local_40[24];
    *(uint128_u *)local_88 = v6;
    *(uint64_u *)&local_88[24] = v7;
    *(uint32_u *)&local_88[32] = 0x1ffff;
    *(uint64_u *)&local_88[40] = 0;
    *(uint8_t *)&local_88[48] = 1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if (__builtin_expect(!!((uint8_t)sub_145227dc0(*(uint64_u *)local_88, *(uint64_u *)&local_88[16], *(uint64_u *)local_40, *(uint64_u *)&local_40[16]) == 0), 0)) {
        sub_1457698a0(v1, local_88);
    }
    return;
}

void *sub_142c64000(struct s_142c64000_0 *a1, struct s_142c64c10_0 *a2)
{
    struct s_142c64000_32 *v1;
    uint128_t v2;
    uint64_t v3, v8, v9, v10, v11, v14;
    struct s_1450caf90_0 *v4;
    struct s_142535c00_0 *v5;
    struct s_1450caf90_0 *v6;
    struct s_142c64000_33 *v7;
    bool v12;
    uint32_t v13, v18;
    void *v15, *v16;
    v256_t v17;
    uint8_t local_c8[49];
    uint8_t local_88[12];
    uint8_t local_78[48];
    uint8_t local_48[31];

    v1 = (struct s_142c64000_32 *)sub_1407e9040(a1->f0x970_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_142c64000_32 *)sub_142c642f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8b0_64)), a2);
        if (v1 == NULL) {
            return NULL;
        }
    }
    *(ptr_u *)local_88 = (void *)sub_142c64380;
    *(uint32_u *)&local_88[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), a1, 0, local_88, 16);
    *(ptr_u *)&local_78[24] = (void *)sub_142bed800;
    v2 = *(uint128_u *)local_78;
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_78[16];
    v3 = *(uint64_u *)&local_78[24];
    *(uint128_u *)local_c8 = v2;
    *(uint64_u *)&local_c8[24] = v3;
    *(uint32_u *)&local_c8[32] = 0x1ffff;
    *(uint64_u *)&local_c8[40] = 0;
    *(uint8_t *)&local_c8[48] = 1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_c8, *(uint64_u *)&local_c8[16], *(uint64_u *)local_78, *(uint64_u *)&local_78[16]) == 0) {
        sub_142ff0170(v1, local_c8);
    }
    v4 = (struct s_1450caf90_0 *)sub_142c444c0(a1);
    if (v4 != NULL) {
        sub_142f7bf70(v1, v4, 0xc32a50f, 0, 0);
    }
    v5 = (struct s_142535c00_0 *)sub_142c624e0(a1);
    if (v5 != NULL) {
        v6 = (struct s_1450caf90_0 *)sub_142535c00(v5);
        if (v6 != NULL) {
            sub_142f7bf70(v1, v6, 0x3c6587c7, 0, 0);
        }
    }
    if ((a1->f0x3ab_8 & 8) != 0) {
        v1->f0x11_8 = v1->f0x11_8 | 8;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v16))->ctor(0x2808, v1);
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 0x3f80000000000000;
            *(uint128_t *)&local_78[16] = 0;
            *(uint64_u *)&local_78[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_78[40] = 0x3f8000003f800000;
            *(uint128_t *)local_48 = 0;
            *(uint32_u *)&local_48[16] = 0x1ffff;
            *(uint64_u *)&local_48[20] = 0;
            *(uint16_u *)&local_48[28] = 255;
            *(uint8_t *)&local_48[30] = 0;
            if ((uint8_t)sub_142c643a0(a1, ((struct s_1402da0c0_46 *)(local_78)), ((struct s_140196dd0_0 *)(sub_142c637f0(((struct s_1400016d0_33 *)(a1->f0x10_64)))))) != 0) {
                v17 = *(v256_u *)local_78;
                *(v256_u *)(((char *)((void *)v1)) + 208) = *(v256_u *)&local_78[16];
                *(v256_u *)(((char *)((void *)v1)) + 192) = v17;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v1)) + 240)), ((struct s_142b7ddb0_1 *)(local_48)));
                v18 = *(uint32_u *)&local_48[27];
                v1->f0x108_32 = *(uint32_u *)&local_48[24];
                v1->f0x10b_32 = v18;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            return v16;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

uint64_t sub_142c642d0(struct s_142c62a30_0 *a1)
{
    return sub_142c62a30(a1);
}

uint64_t sub_142c642e0(struct s_142c62b50_0 *a1)
{
    return sub_142c62b50(a1);
}

void *sub_142c642f0(struct s_14546b690_1 *a1, struct s_1400ff2c0_3 *a2, struct s_142c64c10_0 *a3)
{
    uint64_t v1;
    struct s_14194ab90_0 *v2;
    uint8_t local_68[72];

    if (((a1 == NULL) | (a3 == NULL)) == 0) {
        v1 = sub_142c64c10(a3, a1, a2);
        if (v1 != 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), a2);
            v2 = (struct s_14194ab90_0 *)sub_1419cdaa0(2, a1, ((struct s_1401013c0_1 *)(local_68)), 1);
            if (v2 != NULL) {
                sub_14194ab90(v2, v1);
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_142c64380(struct s_142c64380_0 *a1)
{
    if (a1->f0x958_32 != 1) {
        return;
    }
    sub_142c63b10(a1, 2); return;
}

int8_t sub_142c643a0(struct s_142c643a0_0 *a1, struct s_141d14470_0 *a2, struct s_142c643a0_2 *a3)
{
    struct s_142c64b80_0 *v1;
    struct s_142c643a0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v50, v51, v52,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73;
    float v20, v21, v23, v24;
    uint32_t v42;
    uint64_t v43, v72, v74;
    v256_t v44, v45, v46, v47, v48, v49;
    void *v53;
    struct s_142c643a0_34 *v54;
    uint8_t local_ec0[37];
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[48];
    uint8_t local_e38[1264];
    uint8_t local_948[40];
    uint8_t local_920[1133];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = (struct s_142c64b80_0 *)a1->f0x10_64;
    if (((a3 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if ((a3->f0x44_8 & 1) == 0) {
        return 0;
    }
    if ((a1->f0x3ab_8 & 8) == 0 || (a1->f0x390_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_142c643a0_32 *)sub_142c64b80(v1);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = *(uint32_u *)&g_149aa2e60;
    v5 = *(uint32_u *)&g_149aa2e68;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint32_u *)&g_149aa2e64;
    v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3))));
    v9 = sub_142c64bd0(((struct s_140001440_32 *)(a1->f0x10_64)));
    v10 = *(uint128_t *)&g_149aa2e70;
    v11 = sub_142c64bd0(((struct s_140001440_32 *)(a1->f0x10_64)));
    v12 = *(uint32_u *)&g_149aa2e74;
    v13 = v_fsub32x4(v_shuffle32x4(v10, v12, 0, 4, 2, 3), v_shuffle32x4(v9, v11, 0, 4, 2, 3));
    v14 = v_select32x4(v_fcmp_ole32x4(0, v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v15 = v_fadd32x4(v14, v13);
    v16 = fmodf(v15, 6.2831855f);
    v17 = v_fsub32x4(v_shuffle32x4(v16, as_u128(fmodf(v_shuffle32x4(v15, v15, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v14);
    v18 = v_select32x4(v_fcmp_ole32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3))), 0, 32), (uint128_t)*(uint32_u *)&g_149aa2e70, v12);
    v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32)));
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    *(uint32_u *)&local_4a8[368] = 0;
    *(uint128_u *)&local_4a8[376] = 0;
    *(ptr_u *)&local_4a8[392] = local_318;
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_318[48] = 128;
    v24 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32)));
    v25 = (uint128_t)as_u32(v24 * 0.63661975f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
    v36 = v_select32x4(v_sub32x4(0, v34), v33, v32);
    v37 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_shuffle32x4(0, v37 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
    v40 = v_shuffle64x2(v8, v8, 1, 2);
    v41 = v_shuffle32x4(v8, insert128(v40, as_u32(as_f32((uint32_t)v40) + 1.0f), 0, 32), 0, 1, 4, 3);
    sub_1451ae520(((struct s_14010a590_0 *)(local_e38)));
    if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
        memcpy(local_948, local_e38, 1264);
    } else {
        v42 = *(uint32_u *)&local_e38[36];
        *(v256_u *)local_948 = *(v256_u *)local_e38;
        *(uint64_u *)&local_948[32] = 256;
        if (v42 != 0) {
            v43 = (uint64_t)v42 << 2;
            if (v42 >= 257) {
                *(uint32_u *)&local_948[32] = v42;
            }
            memcpy(local_920, &local_e38[40], v43);
            *(uint32_u *)&local_948[36] = v42;
        }
        v44 = *(v256_u *)&local_e38[1064];
        v45 = *(v256_u *)&local_e38[1141];
        v46 = *(v256_u *)&local_e38[1128];
        *(v256_u *)&local_920[1056] = *(v256_u *)&local_e38[1096];
        v47 = *(v256_u *)&local_e38[1184];
        *(v256_u *)&local_920[1101] = v45;
        *(v256_u *)&local_920[1088] = v46;
        *(v256_u *)&local_920[1024] = v44;
        v48 = *(v256_u *)&local_e38[1216];
        *(v256_u *)local_4a8 = v47;
        v49 = *(v256_u *)&local_e38[1232];
        *(v256_u *)&local_4a8[32] = v48;
        *(v256_u *)&local_4a8[48] = v49;
    }
    v50 = v_shuffle32x4(v_shuffle32x4(0, v38, 4, 1, 2, 3), v37, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v39, v38, 0, 4, 1, 5);
    *(v256_u *)&local_e78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e78[32] = 0xffffffff00000000;
    *(ptr_u *)local_ec0 = local_e78;
    *(uint128_u *)&local_ec0[8] = 0;
    *(uint16_u *)&local_e78[40] = 0xffff;
    *(ptr_u *)local_948 = local_4a8;
    *(uint64_u *)&local_ec0[24] = 0x1ffffffff;
    *(uint32_u *)&local_ec0[32] = 0;
    *(uint8_t *)&local_ec0[36] = 0;
    v52 = v_shuffle32x4(u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), v8, 4, 5, 2, 3);
    v53 = (void *)sub_144febb80(local_948);
    local_e98 = v_shuffle32x4(v52, v52, 0, 1, 6, 4);
    local_e88 = v41;
    sub_1451ae4b0(v53, &local_e88, &local_e98);
    *(uint64_u *)&local_920[1096] = 128;
    *(uint32_u *)&local_318[568] = 0;
    v54 = ((struct class_146208640 *)(*(ptr_u *)local_948));
    v54->f0x1f_8 = v54->f0x1f_8 & 0xfc;
    v54->f0x8_64 = sub_1452b3730(0);
    *(ptr_u *)&local_4a8[376] = local_ec0;
    sub_144f65500(v54, local_e78, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_948 + 16) = local_ec0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_948, 0, 1)   != 0) {
        v8 = v_shuffle32x4(v8, *(uint128_u *)*(uint64_u *)local_ec0, 0, 1, 6, 3);
    }
    v55 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
    v56 = v_shuffle32x4(v_shuffle32x4(v50, 0, 4, 5, 2, 3), v51, 0, 2, 4, 4);
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v61 = rsqrtps(v59);
    v62 = v_shuffle32x4(v_shuffle32x4(v51, 0, 4, 5, 2, 3), v50, 2, 0, 5, 4);
    v63 = v_fadd32x4(v62, v56);
    v64 = v_fsub32x4(v62, v56);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = (uint32_t)v65;
    v68 = (uint32_t)v_fcmp_olt32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v_fmuladd32x4(v51, v51, v_fmuladd32x4(v50, v50, u128(0x3f8000003f800000, 0x0)));
    *(uint128_t *)local_e38 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v59, 0, 1, 2, 7)), v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v59, 0, 1, 6, 3), v_shuffle32x4(v65, v65, 2, 2, 6, 6)), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v59, 4, 1, 2, 3))));
    v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v71 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70)));
    v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
    v73 = rsqrtps(v69);
    *(uint128_t *)&local_e38[16] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
    *(uint128_t *)&local_e38[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v69, v_fmul32x4(v73, v73)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
    *(uint128_t *)&local_e38[48] = 0;
    *(uint32_u *)&local_e38[64] = 0x1ffff;
    *(uint64_u *)&local_e38[68] = 0;
    *(uint16_u *)&local_e38[76] = 255;
    *(uint8_t *)&local_e38[78] = 0;
    sub_1453b2ce0(local_e38);
    sub_141d14470(a2, v1, v1, ((struct s_1402da0c0_46 *)(local_e38)));
    sub_144e510e0(((struct class_1463708a0 *)(local_ec0)));
    *(uint64_u *)&local_318[48] = 128;
    *(uint32_u *)&local_4a8[388] = 0;
    v74 = *(uint64_u *)&local_4a8[392];
    if (__builtin_expect(!!((uint64_t)local_318 != v74 && v74 != 0), 1)) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&local_4a8[384] = 6;
    *(uint64_u *)&local_4a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_948)));
    return 1;
}

void *sub_142c64b80(struct s_142c64b80_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = ((uint64_t)(sub_140debe80(a1)));
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(a1->f0x38_64)))));
        if (v1 == 0) {
            return NULL;
        }
    }
    if (*(uint8_t *)(v1 + 48) == 2 && (uint8_t)(*(uint8_t *)(v1 + 250) - 9) < 3) {
        return (void *)v1;
    }
    return NULL;
}

float sub_142c64bd0(struct s_142c64bd0_0 *a1)
{
    struct s_142dae480_0 *v1;
    uint32_t local_4;

    if (a1 != NULL) {
        v1 = (struct s_142dae480_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_142dae480(v1, &local_4) != 0) {
                return as_f32(local_4);
            }
        }
    }
    return 0.0f;
}

uint64_t sub_142c64c10(struct s_142c64c10_0 *a1, void *a2, struct s_1400ff2c0_3 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142c64c10_32 *v3;
    uint128_t local_30;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
        v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb8_64)), v3->f0xc0_16, v1)));
        if (v2 == 0) {
            local_30 = 0;
            v2 = ((uint64_t)(sub_1418b7e20(v3, a2, a3, v1, 2, __unset(stack_30), __unset(stack_38))));
        }
    }
    return v2;
}

void *sub_142c64c80(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c64c80_2 *a3, uint32_t a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142c64c80_32 *v4;

    if (a3 == NULL) {
        return NULL;
    }
    v1 = a3->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a3->f0x18_64;
    v3 = 0;
    do {
        v4 = (struct s_142c64c80_32 *)sub_1400ff260(a1, a2, *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
        if (v4 != NULL && v4->f0x10_32 == a4) {
            return (void *)v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return NULL;
}

uint64_t sub_142c64ce0(struct class_146344fb0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_142c64ce0_32 *v1;
    uint32_t v2, v4;
    struct s_142c64ce0_33 *v3;
    float v5, v7, v10, v14, v16;
    uint128_t v6, v8, v9, v11, v15, v17, v18, v19;
    bool v12;
    uint64_t v13;

    v1 = (struct s_142c64ce0_32 *)sub_142c624e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x54_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v4 & v3->f0x30_32) != 0), 0)) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return (uint64_t)v1;
    }
    v5 = *(float_u *)&g_149aa2c70 * *(float_u *)&g_14abbef4c;
    a1->f0x87c_f32 = v5 * as_f32((uint32_t)a3);
    v6 = sub_142553d60(v1->f0x54_32);
    if (as_f32((uint32_t)v6) >= v1->f0xa0_f32 + -0.1f) {
        v7 = a1->f0x850_f32;
        v8 = 0;
    } else {
        v9 = sub_142553e00(v1);
        v7 = a1->f0x850_f32;
        if (__builtin_expect(!!(f32_max_x86(v7, as_f32((uint32_t)v9)) >= *(float_u *)&g_149aa2fc8), 0)) {
            v8 = 0;
        } else {
            v8 = (uint128_t)as_u32(v5 * as_f32((uint32_t)a2));
        }
    }
    v10 = as_f32((uint32_t)v8) + v7;
    v11 = insert128(v8, as_u32(v10), 0, 32);
    a1->f0x850_f32 = v10;
    v12 = (a1->f0xd0_32 & 0x1fc0000) != 0x200000;
    if (!v12) {
        if ((uint8_t)sub_140590f90(a1->f0x924_32) != 0) {
            a1->f0x850_32 = 0;
            v11 = 0;
        }
    }
    v13 = sub_142c652f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x390_8);
    if (__builtin_expect(!!((uint8_t)v13 == 0), 1)) {
        v14 = v1->f0xa0_f32;
        v15 = sub_142553d60(v1->f0x54_32);
        v16 = as_f32((uint32_t)v8) + as_f32((uint32_t)v15);
        v17 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v14, v16)));
        if (v12 || *(uint8_t *)&g_149aa2fa3 != 1) {
            v18 = 0xbf800000;
        } else if ((uint8_t)sub_140590f90(a1->f0x924_32) != 0) {
            v18 = 0xbf800000;
        } else {
            v18 = insert128(v11, as_u32(f32_fma(*(float_u *)&g_149aa2fb8, as_f32((uint32_t)v11), *(float_u *)&g_149aa2fac)), 0, 32);
        }
        v13 = sub_142554700(v1, v17, v18);
    }
    v19 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    a1->f0x814_64 = v_fmax_x86_32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    a1->f0x878_32 = v8;
    return v13;
}

uint64_t sub_142c64f20(struct class_146344fb0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_142c64f20_32 *v1;
    uint32_t v2, v4, v14;
    struct s_142c64f20_33 *v3;
    uint128_t v5, v6, v8, v15, v16, v18, v19, v20, v22;
    uint64_t v7, v13;
    float v9, v11, v12, v17, v21;
    bool v10;
    uint32_t local_9c;

    v1 = (struct s_142c64f20_32 *)sub_142c624e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x54_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v4 & v3->f0x30_32) != 0), 0)) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return (uint64_t)v1;
    }
    v5 = sub_142553d60(v2);
    v6 = ((float (*)(FD_ANYARGS))sub_1425548e0)(v2,   &v7);
    if (as_f32((uint32_t)v6) >= as_f32((uint32_t)v5)) {
        return v7;
    }
    local_9c = as_u32(as_f32((uint32_t)a3) * *(float_u *)&g_14abbef4c);
    sub_142c651e0(a1, &local_9c);
    a1->f0x87c_32 = local_9c ^ 0x80000000;
    ((__regs_t (*)(FD_ANYARGS))sub_142c65250)(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)&g_14abbef4c * *(float_u *)&g_149aa2c6c), 0, 32),   &v8);
    v9 = a1->f0x850_f32;
    v10 = (a1->f0xd0_32 & 0x1fc0000) != 0x200000;
    if (__builtin_expect(!!(!v10), 1)) {
        v8 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f < v9), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)&g_149aa2fcc), 0, 32), v8);
    }
    v11 = f32_max_x86(0.0f, v9 - as_f32((uint32_t)v8));
    a1->f0x850_f32 = v11;
    if (v10) {
        v12 = v11;
    } else if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
        v12 = v11;
    } else {
        a1->f0x850_32 = 0;
        v12 = 0.0f;
    }
    v13 = sub_142c652f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x390_8);
    if ((uint8_t)v13 == 0 && (*(uint8_t *)&g_149aa2d88 != 0 || (a1->f0x3ad_8 & 0x20) == 0)) {
        v14 = v1->f0x54_32;
        v15 = sub_142553d60(v14);
        v16 = sub_1425548e0(v14);
        v17 = as_f32((uint32_t)v15) - as_f32((uint32_t)v8);
        v18 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v16)), 0, 32), v16, insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), v17)), 0, 32));
        if (v10) {
            v19 = 0xbf800000;
            v13 = sub_142554700(v1, v18, v19);
        } else {
            if (*(uint8_t *)&g_149aa2fa3 != 1) {
                v20 = 0xbf800000;
            } else if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
                v21 = *(float_u *)&g_149aa2fac;
                if (!(v12 > 0.1f)) {
                    v20 = (uint128_t)as_u32(v21);
                } else {
                    v20 = (uint128_t)as_u32(f32_fma(v12, *(float_u *)&g_149aa2fb8, v21));
                    v18 = sub_142553d60(v14);
                }
            } else {
                v20 = 0xbf800000;
            }
            v13 = sub_142554700(v1, v18, v20);
        }
    }
    v22 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    a1->f0x814_64 = v_fmax_x86_32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
    a1->f0x878_32 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v13;
}

void sub_142c651e0(struct class_146344fb0 *a1, void *a2)
{
    struct s_142553e00_0 *v1;
    uint128_t v2;

    v1 = (struct s_142553e00_0 *)sub_142c5eab0(a1);
    if (v1 != NULL && (a1->f0xd0_32 & 0x1fc0000) == 0x240000) {
        v2 = sub_142553de0(v1);
        if (*(float_u *)&g_149aa2c98 > as_f32((uint32_t)v2)) {
            *(float_u *)a2 = f32_fma(a1->f0x904_f32, *(float_u *)&g_149aa2c9c + -1.0f, 1.0f) * *(float_u *)a2;
        }
    }
    return;
}

__regs_t sub_142c65250(struct class_146344fb0 *a1)
{
    uint128_t xmm1;
    uint32_t v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x200000 || (int8_t)a1->f0x3aa_8 < 0) {
        v2 = v1;
    } else {
        v3 = *(float_u *)&g_149aa2cac;
        if (!(1.0f > v3)) {
            v2 = v1;
        } else {
            v4 = f32_min_x86(a1->f0x808_f32, 1.0f);
            if (!(v4 > v3)) {
                v2 = v1;
            } else {
                ((float (*)(FD_ANYARGS))powf)((v4 - v3) / (1.0f - v3), *(uint32_u *)&g_149aa2cb4,   &v5);
                v2 = __clobbered_rax;
                xmm1 = insert128(v5, as_u32(f32_fma(as_f32((uint32_t)v5), *(float_u *)&g_149aa2cb0, 1.0f) * as_f32((uint32_t)xmm1)), 0, 32);
            }
        }
    }
    return __regs(  v2,   xmm1);
}

int8_t sub_142c652f0(struct s_142c652f0_0 *a1, uint8_t a2)
{
    struct s_142c652f0_32 *v1;
    uint8_t v2;

    if (((a1 == NULL) | ((a2 & 2) == 0)) == 0) {
        v1 = (struct s_142c652f0_32 *)sub_144e371c0(a1->f0x9c_32);
        v2 = 1;
        if (v1 == NULL || (v1->f0x63_8 & 2) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_142c65330(struct class_146344fb0 *a1)
{
    struct s_142c65330_32 *v1;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = (struct s_142c65330_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            return sub_144da28f0(v1->f0x9c_32);
        }
    }
    return 0;
}

void sub_142c65370(struct class_146344fb0 *a1, uint8_t a2)
{
    struct s_142c65370_32 *v1;
    bool v2;
    struct s_142c65370_33 *v3;
    struct s_142535450_0 *v4;
    struct s_142c65370_34 *v5;
    uint128_t v6, v14, v15, v17, v18, v19, v21, v26, v27, v30, v32;
    struct s_142c65370_35 *v7;
    float v8, v9, v10, v11, v12, v13, v20, v28, v31;
    uint32_t v16, v22;
    struct s_144fb8950_0 *v23;
    struct s_142c65370_36 *v24;
    struct s_142c65370_37 *v25;
    struct s_142c65370_39 *v29;
    uint64_t v33;
    uint8_t local_148[16];
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142c65370_32 *)a1->f0x8b0_64;
    if (v1 == NULL) {
        sub_142c62bb0(a1); return;
    }
    v2 = a2 != 0;
    if (!v2 && (a1->f0x390_8 & 8) == 0) {
        v3 = (struct s_142c65370_33 *)a1->f0x10_64;
        v4 = (struct s_142535450_0 *)sub_142c5eab0(a1);
        if (((v4 == NULL) | (v3 == NULL)) == 0) {
            local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_d8, local_118);
            v5 = (struct s_142c65370_34 *)sub_144e63d10(v3->f0x9c_32);
            if (v5 == NULL) {
                v6 = (uint128_t)as_u32(*(float_u *)&local_118[8] + -1.0f);
            } else {
                v7 = (struct s_142c65370_35 *)v5->f0x928_64;
                if (v7 == NULL) {
                    v6 = (uint128_t)as_u32(*(float_u *)&local_118[8] + -1.0f);
                } else {
                    v6 = (uint128_t)as_u32(*(float_u *)&local_118[8] - v7->f0x28_f32);
                }
            }
            local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_e8, local_108);
            v8 = as_f32((uint32_t)v6) - *(float_u *)&local_108[8];
            if (v8 > *(float_u *)&g_149aa2c0c) {
                v9 = v8 / *(float_u *)&g_149aa2ba8;
                if (!(v9 > 0.0f)) {
                    v10 = 1.0f;
                } else {
                    v11 = *(float_u *)&g_149aa2ba4;
                    v12 = f32_fma(v11 + -1.0f, v9, 1.0f);
                    if (!(v11 > 1.0f)) {
                        v10 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v12 < v11), 0, 32), (uint128_t)as_u32(v11), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
                    } else {
                        v10 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v12 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v11, v12))));
                    }
                }
                v13 = v10 * *(float_u *)&g_149aa2c08;
                ((void (*)(FD_ANYARGS))sub_142535450)(v4, 1, 1,   &v14);
                if (v13 * v13 > as_f32((uint32_t)v14)) {
                    sub_142c62bb0(a1);
                    return;
                }
            }
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, local_118);
    local_11c = 0;
    sub_145362750(local_108);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint32_u *)&local_118[12];
    local_98 = v_fadd32x4(v15, *(uint128_u *)&g_149aa2b90);
    *(uint128_u *)local_148 = 0;
    if ((uint32_t)sub_144f413e0(&local_98, &local_11c, 2, 0, *(uint64_u *)local_148, __unset(stack_30), 1, ((uint64_t)(local_108)), 0) == 0) {
        sub_142c62bb0(a1);
        return;
    }
    v17 = v_fadd32x4(v15, *(uint128_u *)&g_149aa2b90);
    v18 = *(uint32_u *)&g_149aa2c00;
    *(uint8_t *)local_108 = 0;
    local_a8 = v17;
    v19 = sub_140039840(&local_a8, local_108, 0, -1.0f, 4);
    if (__builtin_expect(!!(*(uint8_t *)local_108 == 1), 1)) {
        v20 = as_f32(local_11c);
        VCALL(v1, 66)(v1,   &v21);
        if (v1->f0x30_8 == 3) {
            v22 = v1->f0x9c_32;
            v23 = (struct s_144fb8950_0 *)sub_144fab120(v22);
            if (v23 != NULL) {
                if ((uint8_t)sub_144eadaa0(v23) != 0) {
                    v24 = (struct s_142c65370_36 *)sub_144e63d10(v22);
                    if (v24 != NULL) {
                        v25 = (struct s_142c65370_37 *)v24->f0x928_64;
                        if (v25 != NULL && v25->f0xc_8 == 3) {
                            VCALL(v25, 8)(v25,   &v26);
                            v21 = (uint128_t)as_u32(f32_max_x86(v25->f0x74_f32 * 0.5f, as_f32((uint32_t)v26)));
                        }
                    }
                }
            }
        }
        v27 = *(uint32_u *)&g_149aa2c04;
        v28 = v20 - as_f32((uint32_t)v19);
        if (a2 != 0) {
            v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((uint8_t)sub_142c65850(v28, v1, v27) == 0) {
            v18 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21) - v28, *(float_u *)&g_149aa2c00)), 0, 32);
        } else {
            if (!v2) {
                sub_142c62bb0(a1);
                return;
            }
            v18 = 0;
        }
    }
    if (a1->f0x976_16 == 0) {
        sub_142c65910(a1, insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32(local_11c)), 0, 32));
        return;
    }
    v29 = (struct s_142c65370_39 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x974_32);
    if (v29 == NULL) {
        sub_142c62bb0(a1);
        return;
    }
    v30 = *(uint128_t *)local_118;
    v31 = as_f32((uint32_t)v18) + as_f32(local_11c);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
    local_b8 = v30;
    v33 = (uint32_t)(uint16_t)v32 | 0x10000;
    VCALL(v29, 15)(v29, &local_b8, v33);
    *(uint64_u *)local_c8 = v15;
    *(float_u *)&local_c8[8] = v31;
    *(uint32_u *)&local_c8[12] = v16;
    VCALL(v29, 16)(v29, local_c8, v33);
    if (*(uint8_t *)&g_149aa2c10 != 1) {
        return;
    }
    v29->f0x14_8 = v29->f0x14_8 | 0x40;
    return;
}

int8_t sub_142c657f0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c657f0_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_142c657f0_32 *v4;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a3->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = (struct s_142c657f0_32 *)sub_1400ff260(a1, a2, *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
        if (v4 != NULL && (v4->f0x24_8 & 4) != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142c65850(float a1, struct s_142c65850_1 *a2, float a3)
{
    struct s_142c65850_32 *rax;
    uint128_t v1, v4;
    uint32_t v2;
    struct s_142c65850_33 *v3;

    if (a2 == NULL) {
        v1 = *(uint32_u *)&g_149aa2e04;
    } else {
        rax = (struct s_142c65850_32 *)VCALL(a2, 66)(a2,   &v1);
        if (a2->f0x30_8 != 3) {
            return ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) + a3 >= a1);
        }
        v2 = a2->f0x9c_32;
        rax = (struct s_142c65850_32 *)sub_144fab120(v2);
        if (rax == NULL) {
            return ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) + a3 >= a1);
        }
        rax = (struct s_142c65850_32 *)sub_144eadaa0(((struct s_140833560_38 *)(rax)));
        if ((uint8_t)(uint64_t)rax == 0) {
            return ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) + a3 >= a1);
        }
        rax = (struct s_142c65850_32 *)sub_144e63d10(v2);
        if (rax != NULL) {
            v3 = (struct s_142c65850_33 *)rax->f0x928_64;
            if (v3 != NULL && v3->f0xc_8 == 3) {
                rax = (struct s_142c65850_32 *)VCALL(v3, 8)(v3,   &v4);
                v1 = (uint128_t)as_u32(f32_max_x86(v3->f0x74_f32 * 0.5f, as_f32((uint32_t)v4)));
            }
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) + a3 >= a1);
}

void sub_142c65910(struct class_146344fb0 *a1, uint128_t a2)
{
    struct s_142c65910_32 *v1;
    struct s_1402c5990_1 *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5;
    void *v6;
    uint128_t local_168;
    uint8_t local_138[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_108[7];
    uint8_t local_100[160];

    if (a1->f0x976_16 != 0) {
        sub_142c62bb0(a1);
    }
    v1 = (struct s_142c65910_32 *)a1->f0x8b0_64;
    if (v1 != NULL) {
        v2 = (struct s_1402c5990_1 *)v1->f0x38_64;
        if (v2 != NULL) {
            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_118, local_138);
            local_11c = 0;
            sub_145362750(local_108);
            local_168 = 0;
            if ((uint32_t)sub_144f413e0(local_138, &local_11c, 2, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_108)), 0) == 0) {
                return;
            }
            v3 = *(uint32_u *)&local_138[12];
            v4 = *(uint64_u *)local_138;
            *(uint32_u *)local_108 = 5;
            *(uint16_u *)&local_108[4] = 257;
            *(uint8_t *)&local_108[6] = 0;
            *(uint64_u *)local_100 = 0xffffffff00000000;
            *(uint64_u *)&local_100[8] = 0xffffffff00000000;
            *(uint8_t *)&local_100[34] = 0;
            *(uint16_u *)&local_100[32] = 256;
            *(uint64_u *)&local_100[24] = 0x3f80000000000000;
            *(uint64_u *)&local_100[16] = 0x3f8000003f800000;
            *(uint8_t *)&local_100[36] = 0;
            *(uint64_u *)&local_100[40] = 0x461c4000;
            *(v256_u *)&local_100[104] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_100[135] = 0;
            *(uint128_u *)&local_100[144] = 0;
            sub_1451986d0(v2, ((struct s_1402c5990_0 *)(local_100)));
            v5 = *(uint128_t *)local_138;
            v6 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_100[56] = 0x8000000080000000;
            *(uint64_u *)&local_100[64] = 0x80000000bf800000;
            *(uint128_t *)&local_100[72] = v5;
            *(uint64_u *)&local_100[88] = v4;
            *(uint32_u *)&local_100[96] = a2;
            *(uint32_u *)&local_100[100] = v3;
            sub_141236280(((struct class_14668ad08 *)(v6)), ((struct s_14025a090_1 *)(&local_120)), ((struct s_14006aff0_33 *)(local_108)));
            a1->f0x974_32 = local_120;
            return;
        }
    }
    return;
}

void sub_142c65b00(struct class_146344fb0 *a1, struct s_142c65b00_1 *a2)
{
    uint64_t v1, v2;
    struct s_142c65b00_32 *v3;
    uint32_t v4;
    uint128_t v5, v8;
    float v6, v7, v9;
    uint128_t local_48;

    v1 = a1->f0x3a8_64;
    if ((v1 >> 35) & 1) {
        return;
    }
    a1->f0x3a8_64 = v1 | 0x800000000;
    if (*(float_u *)&g_149aa2adc >= 0.0f) {
        v2 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_142c65b00_32 *)sub_144ecfea0(((void *)(v2)));
            local_48 = *(uint128_t *)v3;
            v4 = v3->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
            v6 = as_f32((uint32_t)sub_142c5ea20(((struct s_142c20a40_0 *)(a1)))) - as_f32((uint32_t)v5);
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            if (as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa2adc) {
                sub_144336e40(a2->f0x9c_32); return;
            }
        }
    }
    return;
}

void sub_142c65c30(struct class_146344fb0 *a1, float a2, float a3, uint8_t a4)
{
    struct s_142c65c30_32 *v1;

    v1 = (struct s_142c65c30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        if (a4 != 0) {
            a1->f0xa58_32 = as_u32(a2);
            a1->f0xa5c_32 = 0;
        }
        a1->f0xa68_32 = as_u32(a2);
        a1->f0xa70_32 = as_u32(a3);
    }
    return;
}

void sub_142c65cb0(struct class_146344fb0 *a1)
{
    uint64_t v1, v4, v14, v15, v16, v17, v18, v20;
    struct s_142c64b80_0 *v2;
    uint8_t v3, v6, v19;
    struct s_142c65cb0_32 *v5;
    struct s_142c65cb0_33 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v12;
    float v11, v13;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[12];

    v1 = a1->f0x3a8_64;
    if ((v1 >> 26) & 1) {
        return;
    }
    v2 = (struct s_142c64b80_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x390_8;
    if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
        v4 = v1 | 0x4000000;
    } else {
        if ((v3 & 0x20) == 0) {
            v5 = (struct s_142c65cb0_32 *)sub_142c65f40(v2);
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                v6 = v3 & 8;
                if (__builtin_expect(!!((v5->f0x58_8 & (v6 >> 3)) != 0), 0)) {
                    a1->f0x3a8_64 = v1 | 0xc000000;
                    return;
                }
                if (((v6 == 0) | !(*(float_u *)&g_149aa30f0 >= 0.0f)) == 0) {
                    v7 = (struct s_142c65cb0_33 *)sub_142c64b80(v2);
                    if (v7 != NULL) {
                        v8 = (struct s_144e40a00_0 *)sub_144db7a10(v7->f0x9c_32);
                        if (v8 != NULL) {
                            sub_144e40a00(v8, local_88);
                            v9 = *(uint128_t *)local_88;
                            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                            v11 = *(float_u *)&g_149aa30f0;
                            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11) goto L_b24;
                        }
                    }
                }
                if (!(v5->f0x3c_f32 >= 0.0f) || a1->f0x8b0_64 == 0) goto L_b14;
                *(uint32_u *)local_88 = 0xbf800000;
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, local_58);
                v13 = *(float_u *)&local_58[8] + -1.0f;
                *(float_u *)&local_58[8] = v13;
                sub_142c671e0(local_68, v2);
                if (__builtin_expect(!!((uint8_t)sub_142c67280(local_88, ((struct s_1400044d0_16 *)(local_58)), local_68, __noarg) != 0), 1)) {
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v13 - *(float_u *)local_88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v5->f0x3c_f32)) goto L_b14;
                    v14 = a1->f0x3a8_64;
                    if ((~(uint32_t)v14 & 0xc000000) == 0) {
                        return;
                    }
                    a1->f0x3a8_64 = v14 | 0xc000000;
                    return;
                }
            L_b24:
                v15 = a1->f0x3a8_64;
                if ((~(uint32_t)v15 & 0xc000000) == 0) {
                    return;
                }
                v16 = v15 | 0xc000000;
                a1->f0x3a8_64 = v16;
                return;
            }
        L_b14:
            if (__builtin_expect(!!((a1->f0x3ab_8 & 0x10) == 0), 1)) {
                sub_142c67490(a1, v2, ((struct s_140073030_34 *)(sub_142c67460(((struct s_1400016d0_33 *)(a1->f0x10_64))))));
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_142c677a0(a1) == 0), 0)) {
                return;
            }
            v17 = sub_142c67800(((struct s_142c20a40_0 *)(a1)));
            v18 = a1->f0x3a8_64;
            v19 = !((v18 >> 27) & 1) & (uint8_t)v17;
            v20 = v19 == 0 ? v18 : v18 | 0x8000000;
            if ((!((v20 >> 26) & 1) | v19) == 0) {
                return;
            }
            v16 = v20 | 0x4000000;
            a1->f0x3a8_64 = v16;
            return;
        }
        v4 = v1 | 0xc000000;
    }
    a1->f0x3a8_64 = v4;
    return;
}

void *sub_142c65f40(struct s_142c65f40_0 *a1)
{
    struct s_142c65f40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c65f40_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x2160_64;
        }
    }
    return NULL;
}

void *sub_142c65f70(struct class_146344fb0 *a1)
{
    struct s_142c67120_0 *v1;

    v1 = (struct s_142c67120_0 *)a1->f0x930_64;
    if (v1 == NULL) {
        v1 = (struct s_142c67120_0 *)sub_144f97130(568);
        if (v1 != NULL) {
            sub_142c67120(v1);
        }
        a1->f0x930_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_142c65fb0(struct s_142c65fb0_0 *a1, struct s_142c65fb0_1 *a2, struct s_142c66b60_2 *a3)
{
    uint32_t v1, v2;
    struct s_142c65fb0_32 *v3;
    void *v4, *v9, *v10, *v11, *v12, *v13;
    uint128_t v5, v6, v8;
    float v7;
    struct s_142c65fb0_33 *v14;
    struct s_142c65fb0_34 *v15;
    struct s_142c65fb0_35 *v16;
    uint64_t v17, v20, v22, v24;
    struct s_142c65fb0_36 *v18;
    struct s_142c65fb0_37 *v19;
    struct s_142c65fb0_38 *v21;
    struct s_142c65fb0_39 *v23;
    struct s_142c65fb0_40 *v25;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 == NULL) {
        sub_142c63060(a1);
    }
    sub_14546b690(((char *)((void *)a1)) + 8, a2);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = 7;
    } else {
        v3 = (struct s_142c65fb0_32 *)sub_144fa1860(v1);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((int8_t)v3->f0xe42_8 < 0) {
                v2 = 5;
                goto L_b9;
            }
        }
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            v2 = 3;
        } else {
            local_78 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v5 = v_fsub32x4(local_58, local_68);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_149aa2ee0;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                v2 = 3;
            } else {
                v2 = 5;
            }
        }
    }
L_b9:
    local_90 = (uint64_t)a2;
    v9 = ((char *)((void *)a1)) + 16;
    v10 = ((char *)((void *)a1)) + 104;
    v11 = ((char *)((void *)a1)) + 192;
    v12 = ((char *)((void *)a1)) + 280;
    v13 = ((char *)((void *)a1)) + 424;
    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a3), 0)) {
        sub_142b523c0(((struct s_140066dc0_0 *)(v9)), v2);
        sub_142b523c0(((struct s_140066dc0_0 *)(v10)), v2);
        sub_142c66e70(((struct s_140066dc0_0 *)(v11)), v2);
        sub_142c66ec0(((struct s_142c5af50_0 *)(v12)), v2);
        sub_142c66f20(((struct s_142c5af50_0 *)(v13)), v2); return;
    }
    sub_141df2f50(((struct s_140066dc0_0 *)(v9)));
    sub_141df2f50(((struct s_140066dc0_0 *)(v10)));
    sub_142c5aff0(((struct s_140066dc0_0 *)(v11)));
    sub_142c5afa0(((struct s_142c5af50_0 *)(v12)));
    sub_142c5af50(((struct s_142c5af50_0 *)(v13)));
    a1->f0x0_64 = (uint64_t)a3;
    sub_141643960(((struct s_140066dc0_0 *)(v9)), v2);
    v14 = ((struct s_1408fe830_32 *)(*(ptr_u *)&g_149aa4188));
    v15 = (struct s_142c65fb0_34 *)sub_142c66b60(((struct s_1400262f0_0 *)(v14->f0x20_64)), v14->f0x28_16, a3);
    if (v15 != NULL) {
        sub_142c66b80(v15->f0x10_32, ((struct s_140066dc0_0 *)(v9)));
        sub_142c66b80(v15->f0x24_32, ((struct s_140066dc0_0 *)(v9)));
        sub_142c66b80(v15->f0x3c_32, ((struct s_140066dc0_0 *)(v9)));
    }
    sub_141643950(((struct s_140066dc0_0 *)(v9)));
    sub_142c66bc0(((struct s_142c5af50_0 *)(v12)), v2);
    sub_142c66bf0(((struct s_142c5af50_0 *)(v13)), v2);
    v16 = (struct s_142c65fb0_35 *)sub_142c66c20(((struct s_142c66c20_0 *)(*(uint64_u *)&g_149aa4188)), ((struct s_140052c00_37 *)(a3)), local_90, 0);
    if (v16 != NULL) {
        if (v16->f0x28_16 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                sub_142c66ca0(sub_1400ff260(((struct s_1400262f0_0 *)(v18->f0x140_64)), v18->f0x148_16, *(uint32_u *)(v16->f0x20_64 + (v17 << 3))), ((struct s_140066dc0_0 *)(v12)), ((struct s_140066dc0_0 *)(v13)));
                v17 = v17 + 1;
            } while (v17 < v16->f0x28_16);
        }
    }
    sub_142c66d90(((struct s_142c5af50_0 *)(v12)));
    sub_142c66da0(((struct s_142c5af50_0 *)(v13)));
    sub_141643960(((struct s_140066dc0_0 *)(v10)), v2);
    sub_142c66db0(((struct s_140066dc0_0 *)(v11)), v2);
    v19 = (struct s_142c65fb0_37 *)sub_142c66de0(((struct s_142c66de0_0 *)(*(uint64_u *)&g_149aa4188)), ((struct s_140068c00_35 *)(a3)), local_90, 0);
    if (v19 == NULL) {
        sub_141643950(((struct s_140066dc0_0 *)(v10)));
        sub_142c66e60(((struct s_140066dc0_0 *)(v11))); return;
    }
    if (v19->f0x38_16 != 0) {
        v20 = 0;
        do {
            v21 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            sub_142c66ca0(sub_1400ff260(((struct s_1400262f0_0 *)(v21->f0x140_64)), v21->f0x148_16, *(uint32_u *)(v19->f0x30_64 + (v20 << 3))), ((struct s_140066dc0_0 *)(v10)), ((struct s_140066dc0_0 *)(v11)));
            v20 = v20 + 1;
        } while (v20 < v19->f0x38_16);
    }
    if (v19->f0x68_16 != 0) {
        v22 = 0;
        do {
            v23 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            sub_142c66ca0(sub_1400ff260(((struct s_1400262f0_0 *)(v23->f0x140_64)), v23->f0x148_16, *(uint32_u *)(v19->f0x60_64 + (v22 << 3))), ((struct s_140066dc0_0 *)(v10)), ((struct s_140066dc0_0 *)(v11)));
            v22 = v22 + 1;
        } while (v22 < v19->f0x68_16);
    }
    if (v19->f0x98_16 != 0) {
        v24 = 0;
        do {
            v25 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
            sub_142c66ca0(sub_1400ff260(((struct s_1400262f0_0 *)(v25->f0x140_64)), v25->f0x148_16, *(uint32_u *)(v19->f0x90_64 + (v24 << 3))), ((struct s_140066dc0_0 *)(v10)), ((struct s_140066dc0_0 *)(v11)));
            v24 = v24 + 1;
        } while (v24 < v19->f0x98_16);
    }
    sub_141643950(((struct s_140066dc0_0 *)(v10)));
    sub_142c66e60(((struct s_140066dc0_0 *)(v11))); return;
}

void sub_142c66350(struct class_146344fb0 *a1)
{
    struct s_1418bc400_1 *v1;
    struct s_142c64c10_0 *v2;
    uint64_t v3;
    struct s_1418bc400_0 *v4;
    struct s_142c66350_32 *v5;
    uint32_t v6;

    v1 = (struct s_1418bc400_1 *)a1->f0x10_64;
    v2 = (struct s_142c64c10_0 *)sub_142c637f0(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = sub_142c64c10(v2, v1, ((struct s_1400016d0_33 *)(a1->f0x8b0_64)));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1418bc400_0 *)sub_1407e9040(a1->f0x970_32);
    if (v4 == NULL) {
        v4 = (struct s_1418bc400_0 *)sub_142c642f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8b0_64)), v2);
        if (v4 == NULL) {
            return;
        }
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v6 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        a1->f0x970_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    sub_1418bc400(v4, ((struct s_1418bc400_1 *)(a1->f0x10_64)), 2, ((void *)(v3))); return;
}

void sub_142c66410(struct class_146344fb0 *a1)
{
    struct s_142c66410_32 *v1;
    struct s_142c66410_33 *v2;
    struct s_140316b40_1 *v3;
    uint128_t v4;
    uint8_t v5;
    uint32_t v6;
    uint128_t local_4a8;
    uint8_t local_498[106];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if (*(uint8_t *)&g_149aa2ae0 != 1) {
        return;
    }
    v1 = (struct s_142c66410_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_1451cc460(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142c66410_33 *)sub_142c5eab0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140316b40_1 *)sub_142535c00(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_142553d60(v2->f0x54_32);
    if (*(float_u *)&g_149aa2ae8 > as_f32((uint32_t)v4)) {
        return;
    }
    local_4a8 = 0;
    sub_140316b40(((struct s_140316b40_0 *)(local_498)), v3, 0, &local_4a8, 0, 3, 0, 0);
    v5 = *(uint8_t *)&g_149aa2af0;
    *(uint32_u *)&local_498[80] = 0xa818381b;
    *(uint16_u *)&local_498[96] = 515;
    *(uint8_t *)&local_498[98] = 2;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        *(uint16_u *)&local_498[104] = 514;
        ((void (*)(FD_ANYARGS))sub_1451621d0)(local_498, 1, 0);
    }
    if (*(uint8_t *)&g_149aa2af1 == 1) {
        *(uint16_u *)&local_498[102] = 514;
        ((void (*)(FD_ANYARGS))sub_1451621c0)(local_498, 1, 0);
    }
    if (*(uint8_t *)&g_149aa2af2 == 1) {
        *(uint16_u *)&local_498[100] = 770;
        ((void (*)(FD_ANYARGS))sub_14507a110)(local_498, 1, 0);
    }
    *(uint16_u *)&local_498[84] = 0xffff;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    v6 = *(uint32_u *)&g_149aa2aec;
    if (v6 != 0) {
        *(uint32_u *)&local_428[144] = v6;
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v3, 0);
    sub_14177a140(((struct s_140762e30_33 *)(local_428)), ((struct s_1400df830_33 *)(local_498)));
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 146, *(uint32_u *)&g_149aa2ae4, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 1468, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_142c665f0(struct class_146344fb0 *a1)
{
    struct s_142c665f0_32 *v1;
    float v2;

    v1 = (struct s_142c665f0_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = f32_max_x86(*(float_u *)&g_149aa2b38, f32_min_x86(a1->f0x850_f32, f32_max_x86(v1->f0xa4_f32, 0.0f)));
    a1->f0x850_f32 = v2;
    sub_142554a90(v1, v2, 0);
    sub_142554f70(v1->f0x54_32); return;
}

__regs_t sub_142c66660(struct s_142c66660_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142c66660_32 *v1;
    float v2, v3, v4, v5, v6, v9;
    uint128_t v7, v8, v10;

    v1 = (struct s_142c66660_32 *)a1->f0x8b0_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   0);
    }
    if (a3 != 0 && v1->f0x30_8 != 3) {
        return __regs(  (uint64_t)v1,   0);
    }
    v2 = *(float_u *)&g_149aa2c20;
    v3 = *(float_u *)&g_149aa2c1c;
    v4 = a1->f0x8e4_f32;
    v5 = v2 - v3;
    if (v5 >= 1e-6f) {
        v6 = (v4 - v3) / v5;
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    } else {
        v7 = (uint128_t)(uint32_t)-(int32_t)(v2 <= v4) & 0x3f800000;
    }
    v1 = (struct s_142c66660_32 *)((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2c28, v7,   &v8);
    if (a4 != 0) {
        v9 = *(float_u *)&g_149aa2c24;
        v8 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32))), 1.0f - v9, v9)), 0, 32);
    }
    if (a2 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_142c66ae0)(a1,   &v10);
        v1 = (struct s_142c66660_32 *)__clobbered_rax;
        v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    }
    return __regs(  (uint64_t)v1,   v8);
}

int8_t sub_142c66750(void *a1)
{
    struct s_142c66750_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c66750_32 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2c_8 & 8) >> 3;
    }
    return v2;
}

float sub_142c66770(struct class_146344fb0 *a1)
{
    struct s_142553e00_0 *v1;
    float v2, v5;
    uint128_t v3, v4, v6;

    v1 = (struct s_142553e00_0 *)sub_142c5eab0(a1);
    v2 = a1->f0x808_f32;
    v3 = sub_142c669f0(a1->f0x5ac_32);
    v4 = sub_142c66a50(a1);
    if (v1 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)sub_142553e00(v1));
    }
    v6 = (uint128_t)as_u32(v2 * as_f32((uint32_t)v3) * as_f32((uint32_t)v4));
    if ((a1->f0xd0_32 & 0x1f80000) == 0x200000) {
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(*(float_u *)&g_149aa2c8c <= v5), v6, (uint128_t)a1->f0x808_32);
    }
    return as_f32((uint32_t)v6) * *(float_u *)&g_149aa2c68;
}

void sub_142c66830(struct class_146344fb0 *a1, uint128_t a2)
{
    int8_t v1;
    uint128_t v2, v3;

    if ((a1->f0x3af_8 & 1) == 0) {
        if ((uint8_t)sub_142c668c0(a1, a2) != 0) {
            return;
        }
    }
    v1 = a1->f0x3c0_16;
    if ((v1 & 0x40) != 0) {
        v2 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_142c64f20(a1, v2, v2); return;
    }
    if (v1 < 0) {
        v3 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        sub_142c64ce0(a1, v3, v3); return;
    }
    return;
}

int8_t sub_142c668c0(struct class_146344fb0 *a1, uint128_t a2)
{
    float v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint128_t v9, v10, v12;
    uint8_t v11;

    if (*(uint8_t *)&g_149aa2be9 != 1) {
        return 0;
    }
    v1 = a1->f0x624_f32;
    v2 = sub_144327580(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) {
        v1 = f32_max_x86(*(float_u *)&g_149aa2bf0, v1);
    }
    v3 = *(float_u *)&g_149aa2bec;
    if (!(v1 > v3)) {
        return 0;
    }
    v4 = *(float_u *)&g_149aa2bf4;
    v5 = *(float_u *)&g_149aa2bfc;
    v6 = *(float_u *)&g_149aa2bf8;
    v7 = v4 - v3;
    if (v7 >= 1e-6f) {
        v8 = (v1 - v3) / v7;
        v9 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), v5 - v6, v6));
    } else {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v1), (uint128_t)as_u32(v5), (uint128_t)as_u32(v6));
    }
    v10 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = a1->f0x3c0_16;
    if ((v11 & 0x40) != 0) {
        if (as_f32((uint32_t)a2) > as_f32((uint32_t)v9)) {
            v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v9)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            sub_142c64f20(a1, v12, v12);
            return 1;
        }
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v10)), 0, 32);
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else if (v11 <= -1) {
        v9 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)a2))), 0, 32);
    }
    sub_142c64ce0(a1, v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
    return 1;
}

uint128_t sub_142c669f0(float a1)
{
    float v1, v2, v3, v4;

    v2 = *(float_u *)&g_149aa2cdc;
    v1 = *(float_u *)&g_149aa2a90;
    v3 = (a1 - v1) / (*(float_u *)&g_149aa2a8c - v1);
    v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), *(float_u *)&g_149aa2ce0 - v2, v2);
    return ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
}

float sub_142c66a50(struct class_146344fb0 *a1)
{
    uint128_t v1;
    float v2, v4, v5;
    uint32_t v3;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
        return 1.0f;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 0, 0,   &v1);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return 1.0f;
    }
    v2 = *(float_u *)&g_149aa2c78;
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v3 = as_u32(v2);
    } else {
        v4 = *(float_u *)&g_149aa2c7c;
        v5 = f32_fma(v4 - v2, as_f32((uint32_t)v1), v2);
        if (!(v4 > v2)) {
            v3 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v5 < v4), 0, 32), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v2, v5)));
        } else {
            v3 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v5 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v4, v5)));
        }
    }
    return as_f32(v3);
}

uint128_t sub_142c66ae0(void *a1)
{
    struct s_142c66ae0_32 *v1;
    float v2;
    uint128_t v3;

    v1 = (struct s_142c66ae0_32 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(v1->f0xa4_32);
    }
    v3 = powf(f32_max_x86(v2, 0.0f) + 1.0f, (uint128_t)*(uint32_u *)&g_149aa2fbc ^ u128(0x8000000080000000, 0x8000000080000000));
    return ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
}

uint64_t sub_142c66b60(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c66b60_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x28_32)));
}

void sub_142c66b80(uint32_t a1, struct s_142c66b80_1 *a2)
{
    if (a1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(a2, a1) == 0), 0)) {
            if (a2->f0x4_32 != a2->f0x0_32) {
                sub_1404dea80(a2, a1); return;
            }
        }
    }
    return;
}

void sub_142c66bc0(struct s_142c66bc0_0 *a1, uint32_t a2)
{
    sub_142c5afa0(a1);
    a1->f0x8c_8 = 1;
    sub_142c66ec0(a1, a2); return;
}

void sub_142c66bf0(struct s_142c66bf0_0 *a1, uint32_t a2)
{
    sub_142c5af50(a1);
    a1->f0x8c_8 = 1;
    sub_142c66f20(a1, a2); return;
}

void *sub_142c66c20(struct s_142c66c20_0 *a1, struct s_142c66c20_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_24;

    if (a2 != NULL) {
        v1 = a2->f0x30_32;
        v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x50_64)), a1->f0x58_16, v1);
        if (v2 != NULL) {
            return v2;
        }
        sub_142c66ff0(((struct s_1400262f0_0 *)(a1->f0xe0_64)), a1->f0xe8_16, &local_24, v1, a3, ((uint64_t)(a4)));
        v3 = local_24;
        if (v3 != 0) {
            v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x50_64)), a1->f0x58_16, v3);
            return v2;
        }
    }
    return NULL;
}

void sub_142c66ca0(void *a1, struct s_142c66b80_1 *a2, struct s_142c66b80_1 *a3)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)local_68 = 0;
    VCALL(a1, 6)(a1, local_68);
    v1 = *(uint32_u *)&local_68[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_68[8];
        v3 = 0;
        do {
            sub_142c66b80(*(uint32_u *)(((char *)(v2)) + (v3 << 2)), a2);
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    *(uint128_t *)local_58 = 0;
    VCALL(a1, 7)(a1, local_58);
    v4 = *(uint32_u *)&local_58[4];
    v5 = *(ptr_u *)&local_58[8];
    if (v4 == 0) {
        *(uint32_u *)&local_58[4] = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    } else {
        v6 = 0;
        do {
            sub_142c66b80(*(uint32_u *)(((char *)(v5)) + (v6 << 2)), a3);
            v6 = v6 + 1;
        } while (v4 != v6);
        *(uint32_u *)&local_58[4] = 0;
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint32_u *)&local_68[4] = 0;
    v7 = *(uint64_u *)&local_68[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

void sub_142c66d90(struct s_142c66d90_0 *a1)
{
    a1->f0x8c_8 = 0;
    sub_142c670b0(((struct s_142c67040_0 *)(a1))); return;
}

void sub_142c66da0(struct s_142c66da0_0 *a1)
{
    a1->f0x8c_8 = 0;
    sub_142c67040(((struct s_142c67040_0 *)(a1))); return;
}

void sub_142c66db0(struct s_142c66db0_0 *a1, uint32_t a2)
{
    sub_142c5aff0(a1);
    a1->f0x54_8 = 1;
    sub_142c66e70(a1, a2); return;
}

void *sub_142c66de0(struct s_142c66de0_0 *a1, struct s_142c66de0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_24;

    if (a2 != NULL) {
        v1 = a2->f0x2c_32;
        v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x38_64)), a1->f0x40_16, v1);
        if (v2 != NULL) {
            return v2;
        }
        sub_142c66ff0(((struct s_1400262f0_0 *)(a1->f0xe0_64)), a1->f0xe8_16, &local_24, v1, a3, ((uint64_t)(a4)));
        v3 = local_24;
        if (v3 != 0) {
            v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x38_64)), a1->f0x40_16, v3);
            return v2;
        }
    }
    return NULL;
}

void sub_142c66e60(struct s_142c66e60_0 *a1)
{
    a1->f0x54_8 = 0;
    sub_142c66f80(((struct s_142b52350_0 *)(a1))); return;
}

void sub_142c66e70(struct s_142c66e70_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x54_8 != 0), 0)) {
        a1->f0x50_32 = a2;
        return;
    }
    if (a1->f0x50_32 == a2) {
        return;
    }
    if (a1->f0x1c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x1c_32);
    }
    a1->f0x50_32 = a2;
    return;
}

void sub_142c66ec0(struct s_142c66ec0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x8c_8 != 0), 0)) {
        a1->f0x88_32 = a2;
        return;
    }
    if (a1->f0x88_32 == a2) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 40));
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x24_32);
    }
    a1->f0x88_32 = a2;
    return;
}

void sub_142c66f20(struct s_142c66f20_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x8c_8 != 0), 0)) {
        a1->f0x88_32 = a2;
        return;
    }
    if (a1->f0x88_32 == a2) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 40));
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x24_32);
    }
    a1->f0x88_32 = a2;
    return;
}

void sub_142c66f80(struct s_142c66f80_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 32;
        v2 = 0;
        do {
            v3 = a1->f0x1c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x1c_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x50_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142c66ff0(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_140a35080_2 *v3;

    v1 = a5;
    v2 = a6;
    if (a4 != 0) {
        v3 = (struct s_140a35080_2 *)sub_1400ff260(a1, a2, a4);
        if (v3 != NULL) {
            sub_142c276d0(a3, ((void *)(v1)), v3, ((void *)(v2))); return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_142c67040(struct s_142c67040_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 40;
        v2 = 0;
        do {
            v3 = a1->f0x24_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x24_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x88_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142c670b0(struct s_142c670b0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 40;
        v2 = 0;
        do {
            v3 = a1->f0x24_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x24_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x88_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

struct s_142c67120_0 *sub_142c67120(struct s_142c67120_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 3;
    a1->f0x28_64 = 3;
    a1->f0x60_32 = 3;
    a1->f0x64_8 = 0;
    a1->f0x68_64 = 3;
    a1->f0x80_64 = 3;
    a1->f0xb8_32 = 3;
    a1->f0xbc_8 = 0;
    a1->f0xc0_64 = 3;
    a1->f0xd8_64 = 3;
    a1->f0x110_32 = 3;
    a1->f0x114_8 = 0;
    a1->f0x118_64 = 6;
    a1->f0x138_64 = 6;
    a1->f0x1a0_32 = 3;
    a1->f0x1a4_8 = 0;
    a1->f0x1ac_32 = 0;
    a1->f0x1a8_32 = 6;
    a1->f0x1c8_64 = 6;
    a1->f0x230_32 = 3;
    a1->f0x234_8 = 0;
    return a1;
}

void sub_142c671e0(void *a1, struct s_142c671e0_1 *a2)
{
    uint128_t v1, v5, v6, v7;
    uint64_t v2;
    struct s_142c671e0_32 *v3;
    uint32_t v4;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_142c671e0_32 *)sub_144ecfea0(((void *)(v2)));
            local_38 = *(uint128_t *)v3;
            v4 = v3->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v4, 1,   &v5);
            v6 = cosf(v5);
            v7 = as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v1 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_142c67280(void *a1, struct s_142c67280_1 *a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint8_t v1, v12;
    uint32_t v2, v9;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v10, v11;
    uint8_t local_a8[16];
    uint8_t local_71;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint32_u *)a1 = 0;
    sub_145362750(local_70);
    v1 = *(uint8_t *)&g_149aa2a18;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    local_48 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&g_149aa2b90);
    *(uint128_u *)local_a8 = 0;
    if (__builtin_expect(!!((uint32_t)sub_144f413e0(&local_48, a1, v1, (a4 & 0xffffffffffffff00) | 1, *(uint64_u *)local_a8, __unset(stack_30), 1, ((uint64_t)(local_70)), 0) != 0), 0)) {
        return v2;
    }
    v3 = *(uint32_u *)&g_149aa2b18;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3);
    local_71 = 0;
    local_58 = v_fadd32x4(v_fadd32x4(v4, *(uint128_u *)&g_149aa2b90), *(uint128_u *)a2);
    v5 = sub_140039840(&local_58, &local_71, 0, -1.0f, 4);
    if (local_71 == 1) {
        v6 = a2->f0x8_f32 - as_f32((uint32_t)v5);
        if (v6 > 0.0f) {
            v7 = *(float_u *)&g_149aa2ba8;
            if (v7 > 0.0f && v7 > v6) {
                v8 = v6 / v7;
                if (!(v8 > 0.0f)) {
                    v9 = 0x3f800000;
                } else {
                    v10 = *(float_u *)&g_149aa2ba4;
                    v11 = f32_fma(v10 + -1.0f, v8, 1.0f);
                    if (__builtin_expect(!!(!(v10 > 1.0f)), 1)) {
                        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v10), (uint128_t)as_u32(v10), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32));
                    } else {
                        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v10, v11)));
                    }
                }
                v4 = v_fmul32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v4);
            }
        }
    }
    sub_145362750(local_70);
    v12 = *(uint8_t *)&g_149aa2a18;
    local_68 = v_fadd32x4(v_fadd32x4(v4, *(uint128_u *)&g_149aa2b90), *(uint128_u *)a2);
    *(uint128_u *)local_a8 = 0;
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144f413e0(&local_68, a1, v12, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_a8, __unset(stack_30), 1, ((uint64_t)(local_70)), 0) != 0);
    return v2;
}

void *sub_142c67460(struct s_142c67460_0 *a1)
{
    struct s_142c67460_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c67460_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x2188_64;
        }
    }
    return NULL;
}

void sub_142c67490(struct class_146344fb0 *a1, void *a2, struct s_142c67490_2 *a3)
{
    uint64_t v1, v9, v19, v20, v27;
    struct s_142c64b80_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    uint16_t v18, v21;
    struct s_142c67490_32 *v22;
    int32_t v23;
    void *v24;
    struct s_142c68160_2 *v25;
    struct s_142c67d80_1 *v26;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint64_t local_d8;
    uint8_t local_c8[48];
    uint128_t local_98;

    sub_142c5a7f0(a1);
    v1 = a1->f0x3a8_64;
    if (!((v1 >> 28) & 1)) {
        a1->f0x3a8_64 = v1 | 0x10000000;
    }
    if (a3 == NULL) {
        return;
    }
    if (a3->f0x18_16 == 0) {
        return;
    }
    v2 = (struct s_142c64b80_0 *)a1->f0x10_64;
    sub_142c671e0(&local_d8, v2);
    v3 = local_d8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
    local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_f8, &local_98);
    *(uint128_t *)local_c8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)&local_c8[16] = v8;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    if ((a1->f0x390_8 & 8) != 0) {
        v9 = ((uint64_t)(sub_142c64b80(v2)));
        if (v9 != 0) {
            v10 = *(uint128_t *)(v9 + 112);
            v11 = *(uint128_t *)(v9 + 64);
            v12 = *(uint128_t *)(v9 + 80);
            v13 = *(uint128_t *)(v9 + 96);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_142c67d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_e8);
            v15 = *(uint32_u *)local_e8;
            v16 = *(uint32_u *)&local_e8[4];
            v17 = *(uint32_u *)&local_e8[8];
            local_98 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10))));
        }
    }
    v18 = a3->f0x18_16;
    if (v18 == 0) {
        return;
    }
    v19 = 0;
    v20 = 0;
    v21 = v18;
    do {
        if (v19 > 11) goto continue_b17;
        v22 = (struct s_142c67490_32 *)sub_144f97130(64);
        if (v22 == NULL) goto continue_b17;
        *(uint128_u *)v22 = 0;
        v22->f0x10_64 = 0;
        v22->f0x18_64 = 0x20ffffffff;
        v22->f0x20_32 = 0;
        v22->f0x24_8 = 0;
        sub_142c5a880(v22);
        v23 = a1->f0xa40_32;
        a1->f0xa40_32 = v23 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v23 << 3) + 2528) = v22;
        sub_142c5a880(v22);
        v24 = (void *)a3->f0x10_64;
        *(uint64_u *)local_108 = 0;
        *(uint32_u *)&local_108[8] = 0;
        v25 = ((struct s_142c68160_2 *)(((char *)(v24)) + v20));
        v22->f0x28_64 = (uint64_t)v25;
        if ((*(uint8_t *)(((char *)((void *)v25)) + 45) & 1) == 0) {
            v26 = NULL;
        } else {
            v26 = (struct s_142c67d80_1 *)((void * (*)(FD_ANYARGS))sub_142c64b80)(a1->f0x10_64, 0);
        }
        sub_142c67d80(((struct s_142c20a40_0 *)(a1)), v26, ((struct s_140123730_33 *)(local_108)));
        v27 = *(uint64_u *)local_108;
        sub_142c68160(a2, v22, ((struct s_142c68160_2 *)(v22->f0x28_64)), local_c8, v27, *(uint16_u *)&local_108[8]);
        if (v27 != 0 && *(uint16_u *)&local_108[10] != 0) {
            sub_144d9c130(v27);
        }
        v21 = a3->f0x18_16;
    continue_b17:
        v19 = v19 + 1;
        v20 = v20 + 48;
    } while (v19 < v21);
    return;
}

int8_t sub_142c677a0(struct class_146344fb0 *a1)
{
    int32_t v1;
    uint8_t v2;
    struct s_142c677a0_32 *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0xa40_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = (struct s_142c677a0_32 *)a1->f0x9e0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (int64_t)v1 - 1;
            v5 = 0;
            v2 = 0;
            do {
                if (v3->f0x20_32 != 4) {
                    return v2 & 1;
                }
                v6 = v5 + 1;
                v2 = v6 >= (uint64_t)v1;
                if (v4 == v5) {
                    return v2 & 1;
                }
                v3 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 2536)));
                v5 = v6;
            } while (v3 != NULL);
        }
    }
    return v2 & 1;
}

int32_t sub_142c67800(struct s_142c67800_0 *a1)
{
    uint64_t rbp;
    struct class_1462e6510 *v1, *v26;
    int32_t v2;
    float v3;
    int64_t v4;
    struct s_142c67800_33 *v5;
    struct s_142c67800_34 *v6;
    uint16_t v7;
    uint64_t v8, v9, v10, v14, v16, v20, v22;
    struct s_142c67800_35 *v11;
    uint8_t v12, v21, v23, v24, v25;
    uint32_t v13;
    struct s_142c67b70_0 *v15;
    struct s_142c67800_37 *v17;
    struct s_142c67800_38 *v18;
    struct s_142c67800_39 *v19;
    struct s_142c67800_40 *v27;
    uint128_t local_118;
    uint8_t local_f0[32];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct class_1462e6510 *)a1->f0x10_64;
    if (v1 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    ((struct class_1462e6510 *)(v1))->vf29(0, local_a8);
    v2 = a1->f0xa40_32;
    *(ptr_u *)&local_f0[24] = a1;
    if (v2 >= 1) {
        v3 = *(float_u *)&local_a8[56];
        v4 = 0;
        do {
            v5 = ((struct s_142c67800_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2528)));
            if (v5 == NULL) goto continue_b36;
            v6 = (struct s_142c67800_34 *)v5->f0x28_64;
            if (v6 == NULL) goto continue_b36;
            v7 = v5->f0x1e_16;
            *(uint32_u *)&local_f0[20] = v6->f0x2c_32;
            if (v7 == 0) {
                *(uint32_u *)&local_f0[4] = 0;
            } else {
                *(uint32_u *)&local_f0[4] = 0;
                *(ptr_u *)&local_f0[8] = v6;
                v8 = 32;
                v9 = 0;
                do {
                    v10 = v5->f0x0_64 + v8;
                    v11 = (struct s_142c67800_35 *)sub_140aaaec0(*(uint32_u *)v10);
                    if ((uint8_t)sub_1415164b0(v11, 0, 0) != 0) goto continue_b17;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v12 = *(uint32_u *)(*(uint64_u *)&local_f0[8] + 44);
                    if ((v12 & 4) != 0) {
                        return rbp;
                    }
                    v13 = *(uint32_u *)v10;
                    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                        v15 = NULL;
                    } else {
                        v15 = ((struct s_14008e140_35 *)(*(ptr_u *)v14));
                    }
                    v16 = sub_142c67b70(v15);
                    if (__builtin_expect(!!((uint8_t)v16 == 0), 1)) {
                        v17 = ((struct s_140605a10_43 *)(*(ptr_u *)&local_f0[8]));
                    } else {
                        if ((v12 & 2) != 0) goto continue_b17;
                        *(uint32_u *)&local_f0[4] = (v16 & 0xffffffffffffff00) | 1;
                        if ((v12 & 0x20) != 0) {
                            if ((v12 & 0x40) != 0) {
                                if (v11 != NULL) {
                                    v18 = (struct s_142c67800_38 *)v11->f0x20_64;
                                    if (v18 != NULL && (v18->f0x50_8 & 1) != 0) {
                                        v17 = ((struct s_140605a10_43 *)(*(ptr_u *)&local_f0[8]));
                                        goto L_b16;
                                    }
                                }
                                v19 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                                v20 = (((uint64_t)*(uint32_u *)(v10 - 20) << 32) | *(uint32_u *)(v10 - 4)) & v19->f0x10_64;
                                if (__builtin_expect(!!(v20 >= v19->f0x18_32), 0)) {
                                    v20 = 0;
                                }
                                if ((uint8_t)sub_144dd7660(*(uint32_u *)(v19->f0x20_64 + v19->f0x1c_32 * v20 + 64), 7) != 0) {
                                    v17 = ((struct s_140605a10_43 *)(*(ptr_u *)&local_f0[8]));
                                    goto L_b16;
                                }
                            }
                            *(uint32_u *)local_f0 = 0xbf800000;
                            sub_145362750(local_d0);
                            v21 = *(uint8_t *)&g_149aa2a18;
                            local_b8 = *(uint128_t *)(v10 - 32);
                            local_118 = 0;
                            v22 = sub_144f413e0(&local_b8, local_f0, v21, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_d0)), 0);
                            v17 = ((struct s_140605a10_43 *)(*(ptr_u *)&local_f0[8]));
                            if ((uint32_t)v22 != 0) {
                                if (*(float_u *)(v10 - 24) - *(float_u *)local_f0 > v17->f0x28_f32) {
                                    rbp = (rbp & 0xffffffffffffff00) | 1;
                                    return rbp;
                                }
                            }
                        } else {
                            v17 = ((struct s_140605a10_43 *)(*(ptr_u *)&local_f0[8]));
                        }
                    }
                L_b16:
                    if (__builtin_expect(!!(*(float_u *)(v10 - 24) - v3 > v17->f0x24_f32), 1)) {
                        return rbp;
                    }
                continue_b17:
                    v9 = v9 + 1;
                    v8 = v8 + 64;
                } while (v9 < v5->f0x1e_16);
            }
            a1 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_f0[24]));
            v23 = *(uint32_u *)&local_f0[20];
            if ((v23 & 0x18) == 0) goto continue_b36;
            v24 = *(uint32_u *)&local_f0[4];
            if (((((v23 & 0x10) == 0) | v24) & 1) == 0) {
                *(uint32_u *)local_f0 = 0xbf800000;
                sub_145362750(local_d0);
                v25 = *(uint8_t *)&g_149aa2a18;
                local_c8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                local_118 = 0;
                if ((uint32_t)sub_144f413e0(&local_c8, local_f0, v25, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_d0)), 0) == 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                if (!(*(float_u *)local_f0 >= v5->f0x38_f32)) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            } else if ((v24 & 1) == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        continue_b36:
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0xa40_32);
    }
    v26 = (struct class_1462e6510 *)a1->f0x10_64;
    v27 = (struct s_142c67800_40 *)sub_142c65f40(((struct s_1400016d0_33 *)(v26)));
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_142c67b90(v26, *(uint8_t *)(*(uint64_u *)&local_f0[24] + 912), v27->f0x40_32) != 0), 0)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

int8_t sub_142c67b70(struct s_142c67b70_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0xf8_32 & 0x20000c4) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142c67b90(struct class_1462e6510 *a1, uint8_t a2, uint128_t a3)
{
    uint32_t v1;
    struct s_142c67b90_32 *v2;
    struct s_142c67b90_33 *v3;
    float v4, v6, v8;
    bool v5;
    struct s_142c67b90_34 *v7;
    uint8_t v9;
    uint64_t v10;
    uint128_t local_b8;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((((a2 & 8) == 0) & (a1 != NULL)) != 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((0.0f > as_f32((uint32_t)a3)) | ((a2 & 2) >> 1)) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142c67b90_32 *)sub_144dd1230(v1);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_142c67b90_33 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return 0;
    }
    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_88);
    v4 = *(float_u *)&local_88[8];
    v5 = f32_unordered(v4, -1000000.0f);
    if (f32_lessgreater(v4, -1000000.0f) || v5) {
        v6 = v4;
    } else {
        v7 = (struct s_142c67b90_34 *)v3->f0x928_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x28_f32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_88);
        v6 = *(float_u *)&local_88[8] - v8;
    }
    if (v6 != -1000000.0f) {
        sub_145362750(local_70);
        v9 = *(uint8_t *)&g_149aa2a18;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, local_88);
        local_48 = v_fadd32x4(*(uint128_t *)local_88, *(uint128_u *)&g_149aa2b90);
        local_b8 = 0;
        v10 = sub_144f413e0(&local_48, &local_8c, v9, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_70)), 0);
        if ((uint32_t)v10 != 0) {
            if (__builtin_expect(!!(as_f32(local_8c) - v6 > as_f32((uint32_t)a3)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142c67d40(struct s_142c67d40_0 *a1, void *a2)
{
    struct s_142daa2a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142daa2a0_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_142daa2a0(v1, a2) != 0) {
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_142c67d80(struct s_142c67d80_0 *a1, struct s_142c67d80_1 *a2, struct s_142c67d80_2 *a3)
{
    uint64_t v1, v4, v6, v7, v10, v12, v16, v19, v24, v26, v35, v38, v39, v41, v46, v49, v50, v52;
    int16_t v2, v8, v13, v14, v18, v36, v47;
    void *v3, *v5, *v9, *v11, *v15, *v17, *v25, *v27, *v37, *v40, *v48, *v51;
    uint32_t v20, v21, v28, v29, v31, v33, v34, v42, v44, v45;
    struct s_142c67d80_32 *v22;
    struct s_142c67d80_33 *v23;
    struct s_142c67d80_34 *v30;
    struct s_142c67d80_35 *v32;
    struct s_142c67d80_36 *v43;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = a3->f0x8_16;
        v3 = (void *)a3->f0x0_64;
        if (v2 != a3->f0xa_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 3;
            v5 = (void *)sub_144d9c140(8, v6 + 128);
            memcpy(v5, v3, v6);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v2 + 16;
            a3->f0x0_64 = (uint64_t)v5;
            v4 = a3->f0x8_16;
        }
        a3->f0x8_16 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
        v7 = ((uint64_t)(sub_142c444c0(a1)));
        if (v7 != 0) {
            v8 = a3->f0x8_16;
            v9 = (void *)a3->f0x0_64;
            if (v8 != a3->f0xa_16) {
                v10 = v8;
                v11 = v9;
            } else {
                v12 = (uint64_t)v8 << 3;
                v11 = (void *)sub_144d9c140(8, v12 + 128);
                memcpy(v11, v9, v12);
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                a3->f0xa_16 = v8 + 16;
                a3->f0x0_64 = (uint64_t)v11;
                v10 = a3->f0x8_16;
            }
            a3->f0x8_16 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v7;
        }
    }
    if (a2 != NULL) {
        v14 = a3->f0xa_16;
        v13 = a3->f0x8_16;
        v15 = (void *)a3->f0x0_64;
        if (v13 != v14) {
            v16 = v13;
            v17 = v15;
            v18 = v14;
        } else {
            v19 = (uint64_t)v13 << 3;
            v20 = (uint32_t)v13 + 16;
            v17 = (void *)sub_144d9c140(8, v19 + 128);
            memcpy(v17, v15, v19);
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            a3->f0xa_16 = v20;
            a3->f0x0_64 = (uint64_t)v17;
            v16 = a3->f0x8_16;
            v18 = v20;
        }
        v21 = v16 + 1;
        a3->f0x8_16 = v21;
        *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 3)) = a2;
        v22 = (struct s_142c67d80_32 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v22 != NULL) {
            v23 = (struct s_142c67d80_33 *)v22->f0x18_64;
            v24 = v21;
            while (v23 != NULL) {
                if (v23->f0x30_8 != 4) goto continue_b28;
                v25 = (void *)a3->f0x0_64;
                if ((uint16_t)v24 == v18) {
                    v26 = (uint64_t)v18 << 3;
                    v27 = (void *)sub_144d9c140(8, v26 + 128);
                    memcpy(v27, v25, v26);
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                    v28 = (uint32_t)v18 + 16;
                    a3->f0xa_16 = v28;
                    a3->f0x0_64 = (uint64_t)v27;
                    v24 = a3->f0x8_16;
                    v25 = v27;
                    v18 = v28;
                }
                v29 = v24 + 1;
                a3->f0x8_16 = v29;
                *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint16_t)v24 << 3)) = v23;
                v24 = v29;
            continue_b28:
                v23 = (struct s_142c67d80_33 *)sub_144f99dc0(v23->f0x9c_32);
            }
        }
    }
    v30 = (struct s_142c67d80_34 *)sub_142c624e0(a1);
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0x4c_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) == 0) {
            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                v35 = v32->f0x0_64;
                if (v35 != 0) {
                    v36 = a3->f0x8_16;
                    v37 = (void *)a3->f0x0_64;
                    v38 = v35 + v33 * v32->f0x8_32;
                    if (v36 != a3->f0xa_16) {
                        v39 = v36;
                        v40 = v37;
                    } else {
                        v41 = (uint64_t)v36 << 3;
                        v40 = (void *)sub_144d9c140(8, v41 + 128);
                        memcpy(v40, v37, v41);
                        if (v37 != NULL) {
                            sub_144d9c130(((uint64_t)(v37)));
                        }
                        a3->f0xa_16 = v36 + 16;
                        a3->f0x0_64 = (uint64_t)v40;
                        v39 = a3->f0x8_16;
                    }
                    a3->f0x8_16 = v39 + 1;
                    *(uint64_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v39 << 3)) = v38;
                }
            }
        }
    }
    v42 = v30->f0x48_32;
    if (v42 == 0x1ffff) {
        return;
    }
    v43 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v44 = v42 & 0x1ffff;
    v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
    if ((~v45 & v43->f0x30_32) != 0) {
        return;
    }
    if ((v45 & 0x7fe0000) != (v42 & 0xfffe0000)) {
        return;
    }
    v46 = v43->f0x0_64;
    if (v46 == 0) {
        return;
    }
    v47 = a3->f0x8_16;
    v48 = (void *)a3->f0x0_64;
    v49 = v46 + v44 * v43->f0x8_32;
    if (v47 != a3->f0xa_16) {
        v50 = v47;
        v51 = v48;
    } else {
        v52 = (uint64_t)v47 << 3;
        v51 = (void *)sub_144d9c140(8, v52 + 128);
        memcpy(v51, v48, v52);
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
        a3->f0xa_16 = v47 + 16;
        a3->f0x0_64 = (uint64_t)v51;
        v50 = a3->f0x8_16;
    }
    a3->f0x8_16 = v50 + 1;
    *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint16_t)v50 << 3)) = v49;
    return;
}

void sub_142c68160(void *a1, struct s_142c68160_1 *a2, struct s_142c68160_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_142c68160_32 *v1, *v17, *v24, *v26;
    uint64_t v2, v3, v4, v8, v18, v19, v20, v21, v23, v41;
    uint32_t v5, v7;
    void *v6, *v25;
    v256_t v9, v10, v11, v12, v13, v14;
    struct s_142c68160_34 *v15;
    struct s_142c68160_35 *v16;
    uint16_t v22;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t local_e00;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a3 == NULL) {
        return;
    }
    local_e00 = (uint64_t)a1;
    sub_144e71130(a2->f0x18_32);
    a2->f0x1e_16 = 0;
    a2->f0x20_32 = 0;
    v1 = (struct s_142c68160_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a2->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a2->f0x1c_16);
        }
    }
    v5 = a6;
    v6 = (void *)a5;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v7 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8d8[32] = v7;
            }
            memcpy(local_8b0, local_dc0, v8);
            *(uint32_u *)&local_8d8[36] = v7;
        }
        v9 = *(v256_u *)&local_dc0[1056];
        v10 = *(v256_u *)&local_dc0[1088];
        v11 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v10;
        *(v256_u *)&local_8b0[1056] = v9;
        v12 = *(v256_u *)&local_dc0[1144];
        v13 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v11;
        *(v256_u *)local_438 = v12;
        *(v256_u *)&local_438[32] = v13;
        v14 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v14;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1096] = (a3->f0x2c_8 & 1) == 0 ? (uint64_t)0x2007fd3f84 : 0x20000c4;
    *(uint64_u *)&local_8b0[1112] = 0x800d0000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), v6, v5, 0);
    *(uint64_u *)&local_8b0[1104] = 2560;
    *(uint32_u *)&local_2a8[568] = 0;
    v15 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8d8));
    v15->f0x1f_8 = v15->f0x1f_8 & 0xfc;
    v15->f0x8_64 = sub_1452b3730(0);
    v16 = (struct s_142c68160_35 *)sub_144febb80(local_8d8);
    v16->f0x60_8 = 1;
    v15->f0x1f_8 = v15->f0x1f_8 | 0x20;
    *(uint64_u *)local_de8 = 0;
    *(ptr_u *)&local_de8[8] = (void *)sub_142c68690;
    sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_de8);
    *(ptr_u *)&local_438[376] = a2;
    if (__builtin_expect(!!(a2->f0x20_32 == 3), 0)) {
        sub_144e71130(a2->f0x18_32);
        a2->f0x1e_16 = 0;
        a2->f0x20_32 = 0;
        v17 = (struct s_142c68160_32 *)a2->f0x0_64;
        if (v17 == NULL) goto L_b28;
        memset(v17, 0, (uint32_t)a2->f0x1c_16 << 6);
        if (a2->f0x1c_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a2->f0x0_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a2->f0x1c_16);
        }
    }
    v21 = a2->f0x0_64;
    if (__builtin_expect(!!(v21 == 0), 0)) {
    L_b28:
        sub_144ec6720();
        v22 = a2->f0x1c_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_142c68160_32 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = ((char *)((void *)v24)) + v23;
            v26 = v24;
            do {
                *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x20_64 = 0xffffffff00000000;
                v26->f0x28_16 = 0xffff;
                v26 = ((struct s_140c864a0_34 *)(((char *)((void *)v26)) + 64));
            } while (v26 != v25);
        }
        a2->f0x0_64 = (uint64_t)v24;
        sub_144ec6670();
        a2->f0x24_8 = 1;
        v21 = a2->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v21)), a2->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a2;
    if ((int8_t)a3->f0x2c_8 <= -1) {
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)local_e00))->vf31(), 0, 0xffff, 0,   &v27);
        *(uint32_u *)&local_8b0[1120] = v27;
    }
    v28 = *(uint128_t *)a4;
    v29 = *(uint128_t *)(((char *)(a4)) + 48);
    v30 = a3->f0x0_32;
    v31 = *(uint128_t *)(((char *)(a4)) + 16);
    v32 = a3->f0x4_32;
    v33 = a3->f0x10_32;
    v34 = *(uint128_t *)(((char *)(a4)) + 32);
    v35 = a3->f0x8_32;
    v36 = a3->f0x20_32;
    v37 = a3->f0x14_32;
    v38 = v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29)));
    v39 = a3->f0x18_32;
    local_df8 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)local_de8 = v38;
    v40 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v29)));
    *(uint128_t *)&local_de8[16] = v40;
    sub_1453159b0(v16, local_de8, &local_df8);
    if ((a3->f0x2c_8 & 0x10) != 0) {
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmul32x4(v_fadd32x4(v40, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        a2->f0x38_f32 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)));
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v41 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v41 && v41 != 0), 1)) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

int8_t sub_142c68690(struct s_142c68690_0 *a1)
{
    struct s_1415164b0_0 *v1;
    uint8_t v2;

    if (a1 == NULL || (a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1415164b0_0 *)a1->f0x48_64;
    }
    v2 = (uint8_t)sub_1415164b0(v1, 0, 0) ^ 1;
    return v2;
}

void sub_142c686c0(struct class_146344fb0 *a1, struct s_142c88740_2 *a2)
{
    struct s_142c686c0_32 *v1;
    struct s_142db0aa0_0 *v2;

    v1 = (struct s_142c686c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142db0aa0_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142db0aa0(v2, a2);
        }
    }
    sub_142c68760(a1, a2); return;
}

void sub_142c68710(struct class_146344fb0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149aa2f38;
    a1->f0x6b0_32 = v1;
    a1->f0x6a0_32 = v1;
    a1->f0x6a4_32 = 0;
    v2 = *(uint32_u *)&g_149aa2f3c;
    a1->f0x698_32 = v2;
    a1->f0x688_32 = v2;
    a1->f0x68c_32 = 0;
    a1->f0x6ec_32 = v1;
    a1->f0x6cc_32 = v2;
    return;
}

void sub_142c68760(struct class_146344fb0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_14546b690_1 *v1;
    struct s_142c68760_32 *v2;
    uint8_t local_68[72];

    v1 = (struct s_14546b690_1 *)a1->f0x10_64;
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), a2);
    v2 = (struct s_142c68760_32 *)sub_1407e9040(a1->f0x970_32);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 | 1;
        sub_14546b690(((char *)((void *)v2)) + 40, v1);
        sub_1419cdaf0(v2, ((struct s_1401013c0_1 *)(local_68)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return;
}

uint32_t sub_142c687d0(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 640);
    return v2 < 3 ? v2 : 0;
}

void sub_142c68800(struct class_146344fb0 *a1)
{
    uint64_t v1;
    struct s_142c68800_32 *v2;

    v1 = a1->f0x3a8_64;
    if ((v1 >> 23) & 1) {
        a1->f0x3a8_64 = v1 & 0xffffffffff7fffff;
    }
    v2 = (struct s_142c68800_32 *)sub_142c624e0(a1);
    if (v2 != NULL) {
        v2->f0x2c_8 = v2->f0x2c_8 & 0xfb;
    }
    sub_1441351e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 2); return;
}

void sub_142c68850(struct s_1450718c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v6;
    uint8_t v3;
    uint16_t v4;
    struct s_142c68850_32 *v5;
    uint32_t v7;
    uint8_t local_30[3];
    uint8_t local_2c[4];
    uint8_t local_28[16];

    v1 = sub_142c45370(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 704);
    sub_140d1b0b0(((struct class_1465b4a10 *)(v2)), ((struct s_140d1b0b0_1 *)(local_30)), 0x4a99bacf);
    v3 = *(uint8_t *)&local_30[2];
    v4 = *(uint16_u *)local_30;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) != 1), 0)) {
        return;
    }
    *(uint16_u *)local_2c = v4;
    *(uint8_t *)&local_2c[2] = v3;
    *(uint8_t *)&local_2c[3] = 0;
    sub_140d1b010(((struct class_1465b4a10 *)(v2)), ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v5 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_28[8]));
    if (v5 == NULL) {
        return;
    }
    if (a2 == 0) {
        v5->f0x18_8 = 0;
    } else {
        VCALL(v5, 10)(v5, 0xc1a4361f);
    }
    v6 = *(ptr_u *)local_28;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    return;
}

uint64_t sub_142c68900(struct class_146344fb0 *a1)
{
    sub_1443110c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 5);
    if (a1->f0x458_32 != 0) {
        a1->f0x458_32 = 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142c629b0)(a1, 5);
}

void sub_142c68940(struct class_146344fb0 *a1)
{
    uint64_t v1;
    struct s_1441351e0_0 *v2;

    v1 = a1->f0x3a8_64;
    if (!((v1 >> 23) & 1)) {
        a1->f0x3a8_64 = v1 | 0x800000;
        v2 = (struct s_1441351e0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_1441351e0(v2, 1); return;
        }
    }
    return;
}

int8_t sub_142c68970(struct s_144313760_0 *a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 > -1) {
        v1 = 1;
    } else {
        v2 = ((uint64_t)(sub_144313760(a1)));
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = (*(uint8_t *)v2 & 8) >> 3;
        }
    }
    return v1;
}

void sub_142c689a0(struct class_146344fb0 *a1)
{
    struct s_142c689a0_32 *v1;
    struct s_142c689a0_33 *v2;
    struct s_142c689a0_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142c689a0_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c689a0_33 *)sub_142535c00(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_142c689a0_34 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 != NULL) {
        local_58 = 0;
        sub_1401e3b80(v3, &local_58);
        sub_142c68af0(((struct s_142c20a40_0 *)(a1)), &local_68, 1);
        v4 = local_68;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v_shuffle32x4(v9, v9, 2, 3, 4, 5);
        v11 = v_shuffle32x4(v9, insert128(v10, as_u32(as_f32((uint32_t)v10) + *(float_u *)&g_149aa2b64), 0, 32), 0, 1, 4, 3);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v12);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2b60, a1->f0x89c_32,   &v13);
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v12) * *(float_u *)&g_149aa2b5c);
        local_78 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v11);
        sub_1459dbb80(v3->f0x8_64, &local_78);
        if (*(uint8_t *)&g_149aa2b68 == 1) {
            sub_142523db0(v1->f0x54_32, 0);
        }
        a1->f0x8a8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_142c68af0(struct s_142c5d670_0 *a1, void *a2, uint8_t a3)
{
    struct s_142535c00_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_142c5d670(a1, &local_38, &local_28, 0);
    if (a3 != 0) {
        v1 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
        if (v1 != NULL) {
            sub_142535c60(v1, &local_38);
        }
    }
    v2 = (uint64_t)v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    return;
}

float sub_142c68ba0(void)
{
    return *(float_u *)&g_149aa2b10;
}

void sub_142c68bb0(struct class_146344fb0 *a1)
{
    uint64_t v1, v6;
    struct s_142c68bb0_32 *v2;
    struct s_142535c00_0 *v3;
    struct s_140872830_3 *v4;
    uint8_t v5;
    struct s_1450cb0e0_0 *v7;
    struct s_140872830_2 *v8;
    uint128_t local_1f8;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = a1->f0x3a8_64;
    if ((v1 >> 18) & 1) {
        return;
    }
    a1->f0x3a8_64 = v1 | 0x40000;
    if (*(uint8_t *)&g_149aa2b68 == 1) {
        v2 = (struct s_142c68bb0_32 *)sub_142c624e0(a1);
        if (v2 != NULL) {
            sub_142523db0(v2->f0x54_32, 1);
        }
    }
    a1->f0x8ac_32 = *(uint32_u *)&g_14a955174;
    a1->f0xa60_32 = *(uint32_u *)&g_149aa2ea0;
    a1->f0xa64_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2ea4);
    sub_142c65c30(a1, *(uint32_u *)&g_149aa2e9c, *(uint32_u *)&g_149aa2ea8, 0);
    a1->f0x3cc_8 = a1->f0x3cc_8 | 1;
    v3 = (struct s_142535c00_0 *)sub_142c624e0(a1);
    if (v3 != NULL) {
        v4 = (struct s_140872830_3 *)sub_142535c00(v3);
        if (v4 != NULL) {
            local_1b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_1b8, local_1c8);
            local_1cc = 0;
            sub_145362750(&local_158);
            v5 = *(uint8_t *)&g_149aa2a18;
            local_1a8 = *(uint128_t *)local_1c8;
            local_1f8 = 0;
            if ((uint32_t)sub_144f413e0(&local_1a8, &local_1cc, v5, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(&local_158)), 0) != 0) {
                *(uint32_u *)&local_1c8[8] = local_1cc;
            }
            sub_14339cba0(local_1c8);
            v6 = a1->f0x3a8_64;
            if (!((v6 >> 10) & 1)) {
                a1->f0x3a8_64 = v6 | 0x400;
                ((struct class_14627b560 *)((struct class_14627b560 *)&local_158))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
                sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
                local_158 = (uint64_t)&g_1467149b0;
                v7 = (struct s_1450cb0e0_0 *)local_58;
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, &local_58);
                }
                local_58 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
            }
        }
    }
    v8 = (struct s_140872830_2 *)a1->f0x10_64;
    if (v8 != NULL) {
        sub_144134e50(v8);
    }
    return;
}

int8_t sub_142c68db0(struct class_146344fb0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v20;
    struct s_142c64b80_0 *v2;
    float v11;
    struct s_142c68db0_32 *v12;
    uint32_t v14, v16, v17, v18;
    uint64_t v19;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint64_u *)a2;
    v2 = (struct s_142c64b80_0 *)a1->f0x10_64;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_88, local_c8);
    v8 = *(uint32_u *)&g_149aa2b18;
    v9 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_c8);
    local_78 = v9;
    ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(v2, &local_78,   &v10);
    v11 = as_f32((uint32_t)v10) * *(float_u *)&g_149aa2b18;
    if (f32_lessgreater(as_f32((uint32_t)v10), 1.0f) || f32_unordered(as_f32((uint32_t)v10), 1.0f)) {
        local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_98, local_c8);
        v9 = v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), *(uint128_u *)local_c8);
    }
    v12 = (struct s_142c68db0_32 *)sub_142c5eab0(a1);
    if (v12 == NULL) {
        v13 = 0x41f00000;
    } else if ((uint8_t)((struct class_146344fb0 *)(a1))->vf143() == 0) {
        v13 = 0x41f00000;
    } else {
        v13 = v12->f0xa0_32;
    }
    v14 = *(uint32_u *)&g_149aa2ba0;
    v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v11), 0, 32);
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    v16 = v14 - 1;
    sub_142c67d80(((struct s_142c20a40_0 *)(a1)), ((struct s_140001440_32 *)(sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64))))), ((struct s_140123730_33 *)(local_c8)));
    v17 = *(uint32_u *)(g_149aa29e0 + ((uint64_t)((uint32_t)(a1->f0x3a8_64 >> 54) & 1) << 2));
    v19 = *(uint64_u *)local_c8;
    v18 = *(uint16_u *)&local_c8[8];
    local_b8 = v7;
    local_a8 = v9;
    ((__regs_t (*)(FD_ANYARGS))sub_142c69320)(&local_a8, &local_b8, v15, v16, v17, 1, 0, v19, v18,   &v20);
    if (f32_lessgreater(as_f32((uint32_t)v20), -1.0f) || f32_unordered(as_f32((uint32_t)v20), -1.0f)) {
        a1->f0x7cc_f32 = v11 + as_f32((uint32_t)v20);
    }
    if (v19 != 0 && *(uint16_u *)&local_c8[10] != 0) {
        sub_144d9c130(v19);
    }
    return as_f32((uint32_t)v20) != -1.0f;
}

float sub_142c68ff0(struct class_146344fb0 *a1)
{
    float v1, v4;
    uint128_t v2, v3;

    v1 = *(float_u *)&g_149aa2b14;
    v2 = sub_142c69080(a1);
    if (!(as_f32((uint32_t)v2) >= 0.0f)) {
        return as_f32((uint32_t)(uint128_t)as_u32(v1));
    }
    v3 = sub_142c68ba0();
    if (as_f32((uint32_t)v2) > 0.0f) {
        v4 = f32_fma(v1 - as_f32((uint32_t)v3), as_f32((uint32_t)v2), as_f32((uint32_t)v3));
        if (!(v1 > as_f32((uint32_t)v3))) {
            v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 < v1), 0, 32), (uint128_t)as_u32(v1), insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v4)), 0, 32));
        } else {
            v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v3)), 0, 32), v3, (uint128_t)as_u32(f32_min_x86(v1, v4)));
        }
    }
    return as_f32((uint32_t)v3);
}

float sub_142c69080(struct class_146344fb0 *a1)
{
    float v1, v3, v4, v5, v7, v8;
    uint128_t v2;
    uint32_t v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_149aa2b54 != 0), 1)) {
        v1 = a1->f0x7cc_f32;
    } else {
        v1 = -1.0f;
    }
    if (!(v1 >= 0.0f)) {
        return -1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_142c69180)(a1,   &v2);
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return -1.0f;
    }
    v3 = *(float_u *)&g_149aa2b18;
    v4 = as_f32((uint32_t)v2) - v3;
    if (v4 >= 1e-6f) {
        v5 = (v1 - v3) / v4;
        if (0.0f > v5) {
            v6 = 0;
        } else {
            v7 = f32_min_x86(1.0f, v5);
            v6 = as_u32(v7);
            if (!(1.0f > v7)) {
                return as_f32(v6);
            }
        }
    } else {
        if (v1 >= as_f32((uint32_t)v2)) {
            return 1.0f;
        }
        v6 = 0;
    }
    v8 = *(float_u *)&g_149aa2b58;
    if (v8 > 0.0f) {
        if (v8 >= 1.0f) {
            v6 = as_u32(as_f32(v6) / v8);
        } else {
            v6 = as_u32(f32_fma(1.0f - as_f32(v6), 1.0f - v8, as_f32(v6)));
        }
    }
    return as_f32(v6);
}

void sub_142c69180(struct class_146344fb0 *a1)
{
    if ((uint8_t)((struct class_146344fb0 *)(a1))->vf143() != 0) {
        (void)(sub_142c5eab0(a1) == 0);
    }
    return;
}

uint128_t sub_142c691d0(void *a1, void *a2)
{
    float v1, v2, v3, v5, v6;
    uint128_t v4;
    uint128_t local_88;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0x3f800000;
    }
    sub_145362750(local_58);
    local_38 = *(uint128_t *)a2;
    local_88 = 0;
    if ((uint32_t)sub_144f413e0(&local_38, &local_5c, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_58)), 0) == 0) {
        return 0x3f800000;
    }
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, local_58);
    v1 = *(float_u *)&local_58[8] + -1.0f - as_f32(local_5c);
    if (!(v1 > 0.0f)) {
        return 0x3f800000;
    }
    v2 = *(float_u *)&g_149aa2ba8;
    if (!(v2 > 0.0f) || !(v2 > v1)) {
        return 0x3f800000;
    }
    v3 = v1 / v2;
    if (!(v3 > 0.0f)) {
        v4 = 0x3f800000;
    } else {
        v5 = *(float_u *)&g_149aa2ba4;
        v6 = f32_fma(v5 + -1.0f, v3, 1.0f);
        if (__builtin_expect(!!(!(v5 > 1.0f)), 0)) {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v5), (uint128_t)as_u32(v5), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32));
        } else {
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v5, v6)));
        }
    }
    return v4;
}

__regs_t sub_142c69320(void *a1, void *a2, uint128_t a3, int32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v24, v25, v30, v31, v32, v36, v37,
        v40, v41, v42;
    float v3, v13, v23, v29, v35, v39;
    uint32_t v4, v14, v22, v28, v33, v38;
    void *v5;
    uint8_t v6;
    int32_t v7, v15, v34;
    uint64_t v21, v26, v27;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = as_f32(a5);
    v4 = a9;
    v5 = (void *)a8;
    v6 = a6;
    v7 = a4 > 1 ? a4 : 1;
    v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v1);
    v13 = as_f32((uint32_t)a3) / (float)v7;
    if (__builtin_expect(!!(a7 == 0), 0)) {
        if (v6 == 0) {
            v14 = v7 + 1;
            v15 = 0;
            v16 = 0xbf800000;
            for (;;) {
                v17 = (uint128_t)as_u32(v13 * (float)v15);
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v_fmuladd32x4(v18, v12, v2);
                local_a8 = v19;
                local_b8 = v_fadd32x4(v19, *(uint128_u *)&g_149aa2b90);
                v20 = ((float (*)(FD_ANYARGS))sub_142c69600)(&local_a8, &local_b8, v5, v4,   &v21);
                v22 = v15 + 1;
                v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= as_f32((uint32_t)v20)), v16, v18);
                if (v14 == v22) {
                    return __regs(  v21,   v16);
                }
                v15 = v22;
            }
        }
        v23 = v13 * 0.0f;
        v16 = insert128(a3, as_u32(v23), 0, 32);
        v24 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v2);
        local_a8 = v24;
        local_b8 = v_fadd32x4(v24, *(uint128_u *)&g_149aa2b90);
        v25 = ((float (*)(FD_ANYARGS))sub_142c69600)(&local_a8, &local_b8, v5, v4,   &v21);
        if (!(as_f32((uint32_t)v25) >= v3)) {
            return __regs(  v21,   0xbf800000);
        }
        v26 = (uint32_t)-v7;
        v27 = 1;
        for (;;) {
            v28 = v26 + v27;
            if (v28 == 1) {
                return __regs(  v28,   v16);
            }
            v29 = v13 * (float)(int32_t)v27;
            v30 = insert128(a3, as_u32(v29), 0, 32);
            v31 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v2);
            local_a8 = v31;
            local_b8 = v_fadd32x4(v31, *(uint128_u *)&g_149aa2b90);
            v32 = ((float (*)(FD_ANYARGS))sub_142c69600)(&local_a8, &local_b8, v5, v4,   &v21);
            if (as_f32((uint32_t)v32) >= v3) {
                v16 = v30;
                v27 = (uint32_t)v27 + 1;
            } else {
                break;
            }
        }
        return __regs(  v21,   v16);
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v33 = v7 + 1;
        v34 = 0;
        do {
            v35 = v13 * (float)v34;
            v16 = insert128(a3, as_u32(v35), 0, 32);
            v36 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v2);
            local_a8 = v36;
            local_b8 = v_fadd32x4(v36, *(uint128_u *)&g_149aa2b90);
            v37 = ((float (*)(FD_ANYARGS))sub_142c69600)(&local_a8, &local_b8, v5, v4,   &v21);
            if (as_f32((uint32_t)v37) >= v3) {
                return __regs(  v21,   v16);
            }
            v38 = v34 + 1;
            v34 = v38;
        } while (v33 != (uint32_t)v34);
        return __regs(  v21,   0xbf800000);
    }
    v39 = v13 * 0.0f;
    v16 = insert128(a3, as_u32(v39), 0, 32);
    v40 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), v12, v2);
    v41 = v_fadd32x4(v40, *(uint128_u *)&g_149aa2b90);
    local_a8 = v40;
    local_b8 = v41;
    v42 = ((float (*)(FD_ANYARGS))sub_142c69600)(&local_a8, &local_b8, v5, v4,   &v21);
    if (__builtin_expect(!!(as_f32((uint32_t)v42) >= v3), 1)) {
        return __regs(  v21,   v16);
    }
    return __regs(  v21,   0xbf800000);
}

float sub_142c69600(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v5, v9;
    uint128_t v3, v4, v7, v8;
    float v6;
    uint64_t v10, v19, v23, v24;
    v256_t v11, v12, v13, v14, v15, v16;
    void *v17, *v21;
    uint16_t v18;
    struct s_142c69600_33 *v20, *v22;
    uint8_t local_e38[16];
    uint8_t local_e0d;
    uint32_t local_e0c;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    local_e0c = 0;
    sub_145362750(local_8d8);
    v1 = *(uint8_t *)&g_149aa2a18;
    local_dd8 = *(uint128_t *)a1;
    *(uint128_u *)local_e38 = 0;
    v2 = (uint32_t)sub_144f413e0(&local_dd8, &local_e0c, v1, (a4 & 0xffffffffffffff00) | 1, *(uint64_u *)local_e38, __unset(stack_30), 1, ((uint64_t)(local_8d8)), 0);
    local_de8 = *(uint128_t *)a2;
    local_e0d = 0;
    v3 = sub_140039840(&local_de8, &local_e0d, 0, -1.0f, 4);
    if (v2 == 0) {
        return 0.0f;
    }
    if (local_e0d != 1) {
        v4 = local_e0c;
        v5 = *(uint32_u *)&g_149aa2b20;
    } else {
        v6 = as_f32(local_e0c);
        if (!(v6 > as_f32((uint32_t)v3))) {
            return 0.0f;
        }
        v4 = (uint128_t)as_u32(v6);
        v5 = as_u32(v6 - as_f32((uint32_t)v3));
    }
    v7 = *(uint128_t *)a1;
    *(uint32_u *)&local_438[368] = 0;
    v8 = v_shuffle32x4(v7, insert128(v4, as_u32(as_f32((uint32_t)v4) + 10.0f), 0, 32), 0, 1, 4, 3);
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v9 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_8d8[32] = v9;
            }
            memcpy(local_8b0, local_da0, v10);
            *(uint32_u *)&local_8d8[36] = v9;
        }
        v11 = *(v256_u *)&local_da0[1024];
        v12 = *(v256_u *)&local_da0[1101];
        v13 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v14 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v12;
        *(v256_u *)&local_8b0[1088] = v13;
        *(v256_u *)&local_8b0[1024] = v11;
        v15 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v14;
        v16 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v15;
        *(v256_u *)&local_438[48] = v16;
    }
    *(ptr_u *)local_8d8 = local_438;
    v17 = (void *)sub_144febb80(local_8d8);
    local_e08 = v_shuffle32x4(v7, v4, 0, 1, 4, 3);
    local_df8 = v8;
    sub_1451ae4b0(v17, &local_df8, &local_e08);
    *(uint64_u *)&local_8b0[1096] = 0x60021c4;
    *(uint64_u *)&local_8b0[1112] = 0x920d0000;
    if (__builtin_expect(!!((((int32_t)a4 < 1) | (a3 == NULL)) == 0), 1)) {
        sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), a3, (uint32_t)a4, 0);
    }
    *(uint64_u *)&local_dc8[16] = 0;
    *(ptr_u *)&local_438[376] = local_dc8;
    *(uint128_t *)local_dc8 = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    sub_144ec6720();
    v18 = *(uint16_u *)&local_dc8[28];
    v19 = (uint32_t)v18 << 6;
    v20 = (struct s_142c69600_33 *)sub_144f97130(v19);
    if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
        v21 = ((char *)((void *)v20)) + v19;
        v22 = v20;
        do {
            *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v22 = v256(0, 0, 0, 0);
            v22->f0x20_64 = 0xffffffff00000000;
            v22->f0x28_16 = 0xffff;
            v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
        } while (v22 != v21);
    }
    *(ptr_u *)local_dc8 = v20;
    sub_144ec6670();
    *(uint8_t *)&local_dc8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dc8)), *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    v23 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v24 && v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    if ((uint8_t)v23 != 0) {
        v5 = 0;
    }
    return as_f32(v5);
}

void sub_142c69a60(struct class_146344fb0 *a1)
{
    struct s_142c69a60_32 *v1;
    uint64_t v2, v3;
    void *v4;
    bool v5;

    v1 = (struct s_142c69a60_32 *)a1->f0x7c0_64;
    if ((uint8_t)sub_142c69b40(v1) != 0) {
        return;
    }
    if (v1 == NULL) {
        v2 = a1->f0x3a8_64;
        if ((v2 & 0x40000000000) == 0) {
            ((void (*)(FD_ANYARGS))sub_1400df3f0)(v1, 0);
            sub_142c69b50(a1); return;
        }
        v3 = 0;
        v4 = ((char *)((void *)a1)) + 936;
    } else {
        v5 = v1->f0x1e_16 != 0;
        v2 = a1->f0x3a8_64;
        if (!(v5 ^ ((v2 & 0x40000000000) != 0))) {
            ((void (*)(FD_ANYARGS))sub_1400df3f0)(v1, 0);
            sub_142c69b50(a1); return;
        }
        v3 = v5 ? (uint64_t)0x40000000000 : 0;
        v4 = ((char *)((void *)a1)) + 936;
    }
    *(uint64_u *)v4 = (v2 & 0xfffffbffffffffff) | v3;
    ((void (*)(FD_ANYARGS))sub_1400df3f0)(v1, 0);
    sub_142c69b50(a1); return;
}

void sub_142c69b00(struct class_146344fb0 *a1)
{
    struct s_142554580_0 *v1;
    uint64_t v2;

    v1 = (struct s_142554580_0 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        sub_142554580(v1);
    }
    v2 = a1->f0x3a8_64;
    if ((v2 >> 47) & 1) {
        a1->f0x3a8_64 = v2 & 0xffff7fffffffffff;
    }
    return;
}

int8_t sub_142c69b40(struct s_142c69b40_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x20_32 == 3) {
            return 1;
        }
    }
    return 0;
}

void sub_142c69b50(struct class_146344fb0 *a1)
{
    struct s_142c69b50_32 *v1;
    struct s_142c69b50_33 *v2;
    uint32_t v3;
    uint64_t v4, v16, v19, v20, v21, v23, v56, v64, v65;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v11, *v25;
    struct s_142c69b50_35 *v12;
    struct s_142c69b50_36 *v13;
    struct s_142c69b50_37 *v14;
    struct s_144f65500_0 *v15;
    int64_t v17;
    struct s_142c69b50_39 *v18, *v24, *v26;
    uint16_t v22;
    struct s_140070620_0 *v27;
    float v28;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63;
    uint8_t local_e58[16];
    uint8_t local_e48[12];
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[1296];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = (struct s_142c69b50_32 *)a1->f0x10_64;
    v2 = (struct s_142c69b50_33 *)sub_142c5eab0(a1);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    sub_1400df3f0(((struct s_1400cb5a0_34 *)(a1->f0x7c0_64)));
    if ((uint32_t)sub_142da4bd0(v1) != 2) {
        return;
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_908, local_e18, 1296);
    } else {
        v3 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_908 = *(v256_u *)local_e18;
        *(uint64_u *)&local_908[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_908[32] = v3;
            }
            memcpy(local_8e0, &local_e18[40], v4);
            *(uint32_u *)&local_908[36] = v3;
        }
        v5 = *(v256_u *)&local_e18[1096];
        v6 = *(v256_u *)&local_e18[1128];
        v7 = *(v256_u *)&local_e18[1064];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_e18[1141];
        *(v256_u *)&local_8e0[1088] = v6;
        *(v256_u *)&local_8e0[1056] = v5;
        v8 = *(v256_u *)&local_e18[1184];
        v9 = *(v256_u *)&local_e18[1216];
        *(v256_u *)&local_8e0[1024] = v7;
        *(v256_u *)local_468 = v8;
        *(v256_u *)&local_468[32] = v9;
        v10 = *(v256_u *)&local_e18[1264];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_e18[1248];
        *(v256_u *)&local_468[80] = v10;
    }
    *(ptr_u *)local_908 = local_468;
    *(uint64_u *)&local_8e0[1096] = 0x2007fd3fc4;
    *(uint64_u *)local_e48 = 0;
    *(uint32_u *)&local_e48[8] = 0;
    *(uint64_u *)&local_8e0[1112] = 0x800d0040;
    sub_142c67d80(((struct s_142c20a40_0 *)(a1)), ((struct s_140001440_32 *)(sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64))))), ((struct s_140123730_33 *)(local_e48)));
    v11 = *(ptr_u *)local_e48;
    sub_1451ae770(((struct s_140095710_0 *)(local_908)), v11, *(uint16_u *)&local_e48[8], 0);
    *(uint64_u *)&local_8e0[1104] = 2560;
    *(uint32_u *)&local_2d8[568] = 0;
    v12 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_908));
    v12->f0x1f_8 = v12->f0x1f_8 & 0xfc;
    v12->f0x8_64 = sub_1452b3730(0);
    v13 = (struct s_142c69b50_36 *)sub_144febb80(local_908);
    v13->f0x60_8 = 1;
    v12->f0x1f_8 = v12->f0x1f_8 | 0x20;
    *(uint64_u *)local_e18 = 0;
    *(ptr_u *)&local_e18[8] = (void *)sub_142c68690;
    sub_1451ae490(((struct s_140095710_0 *)(local_908)), local_e18);
    v14 = (struct s_142c69b50_37 *)sub_142c6a330(a1);
    *(ptr_u *)&local_468[376] = v14;
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v15 = ((struct class_146208640 *)(*(ptr_u *)local_908));
        v16 = 0;
        v17 = 0;
    } else {
        if (v14->f0x20_32 == 3) {
            sub_144e71130(v14->f0x18_32);
            v14->f0x1e_16 = 0;
            v14->f0x20_32 = 0;
            v18 = (struct s_142c69b50_39 *)v14->f0x0_64;
            if (v18 == NULL) goto L_b36;
            memset(v18, 0, (uint32_t)v14->f0x1c_16 << 6);
            if (v14->f0x1c_16 != 0) {
                v19 = 0;
                v20 = 42;
                do {
                    v19 = v19 + 1;
                    v21 = v14->f0x0_64 + v20;
                    *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v21 = 0;
                    *(uint16_u *)(v21 - 2) = 0xffff;
                    v20 = v20 + 64;
                } while (v19 < v14->f0x1c_16);
            }
        }
        v16 = v14->f0x0_64;
        if (v16 == 0) {
        L_b36:
            sub_144ec6720();
            v22 = v14->f0x1c_16;
            v23 = (uint32_t)v22 << 6;
            v24 = (struct s_142c69b50_39 *)sub_144f97130(v23);
            if (v22 != 0 && v24 != NULL) {
                v25 = ((char *)((void *)v24)) + v23;
                v26 = v24;
                do {
                    *(v256_u *)(((char *)((void *)v26)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v26 = v256(0, 0, 0, 0);
                    v26->f0x20_64 = 0xffffffff00000000;
                    v26->f0x28_16 = 0xffff;
                    v26 = ((struct s_1400dd220_37 *)(((char *)((void *)v26)) + 64));
                } while (v26 != v25);
            }
            v14->f0x0_64 = (uint64_t)v24;
            sub_144ec6670();
            v14->f0x24_8 = 1;
            v16 = v14->f0x0_64;
        }
        v15 = ((struct class_146208640 *)(*(ptr_u *)local_908));
        v17 = v14->f0x1c_16;
    }
    sub_144f65500(v15, ((void *)(v16)), v17, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = v14;
    v27 = (struct s_140070620_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v27 == NULL) {
        v28 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_140070290)(v27,   &v29);
        v28 = as_f32((uint32_t)v29);
    }
    v30 = (uint128_t)as_u32(v28 * 0.63661975f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
    v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
    v42 = v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0);
    v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
    v44 = v_select32x4(v42, v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_fmuladd32x4(v43, 0x3f80000000000000, v_fmul32x4(v44, 0x3f800000));
    v46 = v_fmuladd32x4(v_fneg32x4(v43), 0x3f800000, v_fmul32x4(v44, 0x3f80000000000000));
    local_e38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e38, &local_e28);
    v47 = local_e28;
    if ((a1->f0x3ad_8 & 0x10) != 0) {
        v48 = a1->f0x7a0_32;
        v49 = a1->f0x7a4_32;
        v50 = a1->f0x7a8_32;
        v51 = a1->f0x7b8_32;
        v52 = a1->f0x7b0_32;
        v53 = a1->f0x7b4_32;
        v54 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47)));
        v55 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47)));
    } else {
        *(v256_u *)&local_e18[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e18 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, &local_e28, v42, 0.0078125)   == 0), 0)) {
            v56 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1, 0xffffffff))), ((struct s_14002cac0_1 *)(local_e58)), 0x83c1537c);
            if (*(uint8_t *)local_e58 == 0) {
                v56 = 0xffffffff;
            } else {
                v56 = *(uint32_u *)&local_e58[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v56, local_e18);
        v54 = *(uint128_t *)&local_e18[48];
        sub_142553cd0(((struct s_140500080_32 *)(v2->f0x20_64)), local_e58);
        v57 = v_fsub32x4(v54, v47);
        v55 = *(uint128_t *)local_e58;
        v58 = v_shuffle32x4(v46, v45, 5, 1, -1, -1);
        v59 = v_shuffle32x4(v_shuffle32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v60 = v_shuffle32x4(v45, v46, 0, 4, -1, -1);
        v61 = (uint32_t)v57;
        v62 = v_fsub32x4(v55, v47);
        v63 = (uint32_t)v62;
        *(uint128_t *)&a1->f0x7a0_32 = v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v60)));
        *(uint128_t *)&a1->f0x7b0_32 = v_fmuladd32x4(v59, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60)));
        v64 = a1->f0x3a8_64;
        if ((v64 & 0x100000000000) == 0) {
            a1->f0x3a8_64 = v64 | 0x100000000000;
        }
    }
    *(uint128_t *)local_e18 = v54;
    *(uint128_t *)&local_e18[16] = v55;
    *(uint64_u *)local_e58 = 0x3dcccccd3dcccccd;
    *(uint64_u *)&local_e58[8] = 0x3dcccccd3dcccccd;
    sub_1453159b0(v13, local_e18, local_e58);
    sub_1400d0610(((struct s_140095710_0 *)(local_908)), 1);
    if (__builtin_expect(!!(((v11 == NULL) | (*(uint16_u *)&local_e48[10] == 0)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v65 = *(uint64_u *)&local_468[392];
    if ((uint64_t)local_2d8 != v65 && v65 != 0) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return;
}

void *sub_142c6a330(struct class_146344fb0 *a1)
{
    struct s_142c6a330_32 *v1;

    v1 = (struct s_142c6a330_32 *)a1->f0x7c0_64;
    if (v1 == NULL) {
        v1 = (struct s_142c6a330_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
            *(uint128_u *)v1 = 0;
            v1->f0x18_64 = 0x20ffffffff;
            v1->f0x20_32 = 0;
            v1->f0x24_8 = 0;
        }
        a1->f0x7c0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

uint64_t sub_142c6a390(uint64_t a1)
{
    return sub_142c6a3b0(((struct s_142c6a3b0_0 *)(*(uint64_u *)&g_149aa4188)), ((void *)(a1)));
}

int32_t sub_142c6a3a0(void *a1)
{
    return sub_1412160d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 1, 1);
}

uint64_t sub_142c6a3b0(struct s_142c6a3b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_142c66ff0(((struct s_1400262f0_0 *)(a1->f0xe0_64)), a1->f0xe8_16, &local_14, 0xb4c68ce1, ((uint64_t)(a2)), 0);
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x8_64)), a1->f0x10_16, local_14)));
}

void sub_142c6a400(struct class_146344fb0 *a1, struct s_142c6a400_1 *a2)
{
    struct s_14433b440_1 *v1;
    struct s_142c6a400_32 *v2;
    uint64_t v3;

    if ((a1->f0x390_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_14433b440_1 *)sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c6a400_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v2 != NULL && (v2->f0x13_8 & 2) != 0) {
        v3 = a1->f0x3a8_64;
        if (!((v3 >> 37) & 1)) {
            a1->f0x3a8_64 = v3 | 0x2000000000;
        }
    }
    sub_14433b440(a2, v1);
    a1->f0x390_8 = a1->f0x390_8 | 8;
    return;
}

void sub_142c6a480(struct class_146344fb0 *a1)
{
    struct s_142c6a480_32 *v1;
    uint32_t v2, v5, v7;
    struct s_142c6a480_33 *v3;
    uint128_t v4;
    struct s_142c6a480_34 *v6;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    a1->f0x610_32 = *(uint32_u *)&g_149aa2ab8;
    a1->f0x628_32 = *(uint32_u *)&g_149aa2a7c;
    v1 = (struct s_142c6a480_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    local_2c = 0;
    local_30 = 0;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = (struct s_142c6a480_33 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = (struct s_142c6a480_34 *)sub_144ecfea0(v3);
            local_28 = *(uint128_t *)v6;
            v7 = v6->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v7, 1,   &v4);
            v5 = v3->f0x1404_32;
        }
    } else {
        sub_142c6a580(((struct s_14217b6d0_1 *)(sub_1453aaf60(1))), &local_2c, &local_30);
        v5 = local_30;
        v4 = local_2c;
    }
    a1->f0x608_32 = v4;
    a1->f0x60c_32 = 0;
    a1->f0x618_32 = v4;
    a1->f0x620_32 = v5;
    a1->f0x624_32 = 0;
    a1->f0x630_32 = v5;
    return;
}

void sub_142c6a580(struct s_142c6a580_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v13;
    uint64_t v2;
    float v11, v12;

    v1 = a1->f0x10_64;
    v2 = *(uint64_u *)atan2f;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), 0x3f800000);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v9 = ((fn_t)v2)(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v8, v6, 1.0f);
    v10 = ((fn_t)v2)(0.0, v8);
    v11 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) + -1.0f), v10, v9);
    v12 = a1->f0x18_f32;
    if (!(v12 > -1.0f)) {
        v13 = 0xbfc90fdb;
    } else if (!(1.0f > v12)) {
        v13 = 0x3fc90fdb;
    } else {
        v13 = asinf(v12);
    }
    *(uint32_u *)a3 = v13;
    return;
}

int8_t sub_142c6a6d0(uint32_t a1)
{
    return (a1 & 0xfffffffb) == 8;
}

void sub_142c6a6e0(struct class_146344fb0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x390_8;
    if ((v1 & 0x10) != 0) {
        v2 = v1;
    } else {
        sub_14433bd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), !((a1->f0x3a8_64 >> 37) & 1));
        v2 = a1->f0x390_8;
    }
    a1->f0x390_8 = v2 & 0xf7;
    return;
}

void sub_142c6a720(struct class_146344fb0 *a1)
{
    if (a1->f0x10_64 == 0 || (a1->f0x3a9_8 & 1) == 0) {
        return;
    }
    sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 1084))); return;
}

void sub_142c6a740(struct class_146344fb0 *a1)
{
    struct s_142c6a740_32 *v1, *v6;
    uint64_t v2;
    int32_t v3, v4, v5;

    v1 = (struct s_142c6a740_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142db0af0(v1);
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 != 12) {
        v4 = v3;
    } else {
        v4 = a1->f0x468_32;
    }
    v5 = v4 - 1;
    if (__builtin_expect(!!(v5 > 12), 0)) {
        sub_14433b0a0(v1, (uint32_t)v2); return;
    }
    switch ((uint64_t)v5) {
    case 0:
        v2 = 1;
        break;
    case 1: case 2: case 11:
        break;
    case 3:
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
            v2 = 2;
        } else {
            v6 = (struct s_142c6a740_32 *)a1->f0x10_64;
            if (v6 == NULL) {
                v2 = 2;
            } else if ((uint8_t)sub_144da28f0(v6->f0x9c_32) == 0) {
                v2 = 2;
            } else {
                v2 = 2 - (uint32_t)((a1->f0x3c0_8 & 2) == 0);
            }
        }
        break;
    case 4:
        v2 = 3;
        break;
    case 5:
        v2 = 4;
        break;
    case 6:
        v2 = 2;
        break;
    case 7:
        v2 = 5;
        break;
    case 8:
        v2 = 6;
        break;
    case 9:
        v2 = 8;
        break;
    case 10:
        v2 = 7;
        break;
    case 12:
        v2 = (uint8_t)((struct class_146344fb0 *)(a1))->vf143((uint64_t)(20));
        break;
    default:
        __unreachable();
    }
    sub_14433b0a0(v1, (uint32_t)v2); return;
}

void sub_142c6a840(struct class_146344fb0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16;
    uint16_t v2;
    uint64_t v12;
    struct s_142c6a840_35 *v15;
    struct class_1462b03e0 *v17;
    uint8_t local_e8[188];

    v1 = a1->f0x3a8_64;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x3cc_8 = a1->f0x3cc_8 | 2;
    }
    if ((v1 >> 30) & 1) {
        a1->f0x3cd_8 = a1->f0x3cd_8 | 1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x300000) {
        a1->f0x3cc_8 = a1->f0x3cc_8 | 0x10;
    }
    if ((a1->f0x390_8 & 8) != 0) {
        a1->f0x3cc_8 = a1->f0x3cc_8 | 0x20;
    }
    v2 = a1->f0x3c0_16;
    if (((uint8_t)v2 & 0x40) != 0) {
        a1->f0x3cd_8 = a1->f0x3cd_8 | 4;
    }
    if ((int8_t)v2 <= -1) {
        a1->f0x3cd_8 = a1->f0x3cd_8 | 8;
    }
    v3 = a1->f0x3cc_32;
    if ((v2 >> 8) & 1) {
        v4 = v3 | 0x1000;
        a1->f0x3cc_32 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((v1 >> 23) & 1), 0)) {
        v6 = v5 | 0x40;
        a1->f0x3cc_32 = v6;
        v5 = v6;
    }
    v7 = a1->f0x3d0_32;
    if (v5 != v7) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = a1->f0x3cc_32;
            v9 = a1->f0x3d0_32;
            v10 = ~v9 & v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v5 = v8;
                v11 = v9;
            } else {
                sub_1455db994();
                v5 = a1->f0x3cc_32;
                v11 = a1->f0x3d0_32;
            }
        } else {
            v11 = v7;
            v10 = ~v7 & v5;
        }
        v12 = a1->f0x10_64;
        v13 = ~v5 & v11;
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
        *(uint128_u *)&local_e8[160] = 0;
        *(uint32_u *)&local_e8[176] = v10;
        *(uint32_u *)&local_e8[180] = v13;
        *(uint32_u *)&local_e8[16] = 468;
        *(ptr_u *)local_e8 = (void *)&g_14634bcb0;
        *(uint32_u *)&local_e8[184] = 0x1ffff;
        if (v12 == 0) {
            v14 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = (uint32_t)((v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        *(uint32_u *)&local_e8[184] = v14;
        v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v17->vt->vf1(v17, local_e8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        v5 = a1->f0x3cc_32;
    }
    a1->f0x3d0_32 = v5;
    a1->f0x3cc_32 = 0;
    return;
}

void sub_142c6aa20(struct class_146344fb0 *a1)
{
    struct s_142c6aa20_32 *v1;
    struct s_142c6aa20_33 *v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_142c6aa20_34 *v4;
    uint128_t v9, v10, v11;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[92];

    v1 = (struct s_142c6aa20_32 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c6aa20_33 *)sub_142535c00(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142c6aa20_34 *)sub_144dd1230(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0 && (int32_t)(a1->f0xd0_32 << 7) <= 301989887) {
            v5 = v1->f0x30_32;
            if (v5 == 1) {
                v6 = 0x40200000;
                v7 = 0x3e800000;
            } else if (v5 != 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v6 = 0x40900000;
                v7 = 0x3eb33333;
            }
            local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_b8, local_c8);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), &local_d8);
            v8 = v2->f0x9c_32;
            if ((uint8_t)sub_1404e1e90(v8) != 0) {
                return;
            }
            sub_142bf8d70(v8, 1);
            v9 = v_fmul32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), local_d8);
            *(uint32_u *)local_a8 = 0;
            local_d8 = v9;
            v10 = *(uint128_t *)local_c8;
            *(uint128_t *)&local_a8[64] = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
            v11 = *(uint32_u *)&local_c8[8];
            *(uint32_u *)&local_a8[80] = v7;
            *(uint64_u *)&local_a8[84] = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3e800000be800000);
            *(uint32_u *)&local_a8[48] = (uint32_t)(v10 >> 64);
            *(uint128_t *)&local_a8[16] = local_d8;
            *(uint128_t *)&local_a8[32] = 0;
            *(uint16_u *)&local_a8[52] = 1;
            sub_1408e0b50(((uint64_t)(local_a8)));
            return;
        }
    }
    if ((uint8_t)sub_1404e1e90(v3) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
            sub_142bf8d70(v3, 0); return;
        }
    }
    return;
}

void sub_142c6abf0(struct class_146344fb0 *a1)
{
    struct s_144134130_0 *v1;
    struct s_142c6abf0_32 *v2;
    uint32_t v3, v4, v11, v12, v14, v18, v20, v21;
    float v5;
    uint128_t v6, v7, v8, v10, v13;
    bool v9;
    struct s_142c6abf0_33 *v15;
    struct s_1441342f0_1 *v16;
    struct s_1441345c0_1 *v17;
    struct s_142c6abf0_34 *v19;
    uint8_t local_88[57];
    uint128_t local_48;

    v1 = (struct s_144134130_0 *)a1->f0x10_64;
    v2 = (struct s_142c6abf0_32 *)sub_142c624e0(a1);
    *(v256_u *)&local_88[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[20] = a1->f0x820_32;
    *(uint32_u *)&local_88[16] = a1->f0x87c_32;
    v3 = a1->f0xd0_32;
    if (__builtin_expect(!!((uint32_t)(((int32_t)(v3 << 7) >> 25) - 11) < 2), 0)) {
        v4 = 0;
    } else {
        v4 = a1->f0x818_32;
    }
    *(uint32_u *)&local_88[24] = v4;
    if ((v3 & 0x1f80000) != 0x200000) {
        v5 = 0.0f;
    } else {
        v6 = a1->f0x798_64;
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v5 = f32_sqrt(as_f32((uint32_t)v8));
    }
    *(float_u *)&local_88[28] = v5;
    v9 = v2 == NULL;
    if (v9) {
        ((__regs_t (*)(FD_ANYARGS))sub_142c6ae60)(a1,   &v10);
        local_48 = 0;
        *(uint128_t *)local_88 = local_48;
        v11 = v10;
        v12 = 0;
    } else {
        *(uint32_u *)&local_88[32] = v2->f0x98_32;
        ((__regs_t (*)(FD_ANYARGS))sub_142c6ae60)(a1,   &v13);
        sub_142553cd0(((struct s_140500080_32 *)(v2->f0x20_64)), &local_48);
        *(uint128_t *)local_88 = local_48;
        v12 = (uint32_t)sub_142553de0(v2);
        v11 = v13;
    }
    *(uint32_u *)&local_88[36] = v11;
    *(uint32_u *)&local_88[40] = v12;
    if ((uint8_t)sub_140590f90(a1->f0x924_32) != 0) {
        v14 = 0x3f800000;
    } else {
        v14 = 0;
    }
    *(uint32_u *)&local_88[44] = v14;
    *(uint32_u *)&local_88[48] = a1->f0x904_32;
    *(uint32_u *)&local_88[52] = a1->f0x8e4_32;
    v15 = (struct s_142c6abf0_33 *)sub_142c5eab0(a1);
    if (v15 != NULL) {
        *(uint8_t *)&local_88[56] = (v15->f0x2c_8 >> 3) & 1;
    }
    if (v9) {
        v16 = NULL;
        v17 = NULL;
    } else {
        v16 = (struct s_1441342f0_1 *)sub_142535c00(v2);
        v18 = v2->f0x54_32;
        if (v18 == 0x1ffff) {
            v17 = NULL;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v17 = NULL;
            } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                v17 = NULL;
            } else {
                v17 = (struct s_1441345c0_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
            }
        }
    }
    sub_144134130(v1, v16, v17, ((struct s_1400016d0_33 *)(a1->f0x8b0_64)), ((uint64_t)(local_88)));
    return;
}

void sub_142c6ae00(struct class_146344fb0 *a1)
{
    struct s_142c6ae00_32 *v1;
    uint64_t v2;

    v1 = (struct s_142c6ae00_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_144338d30(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 1084)), 0xe12bdd1b);
            v2 = a1->f0x3a8_64;
            if (!((v2 >> 8) & 1)) {
                a1->f0x3a8_64 = v2 | 0x100;
            }
        }
    }
    return;
}

__regs_t sub_142c6ae60(struct class_146344fb0 *a1)
{
    uint64_t rax;
    struct s_142c6ae60_32 *v1;
    struct s_145026220_0 *v2;
    uint128_t v3, v7, v12, v15;
    uint64_t v4, v5;
    int32_t v6;
    uint32_t v8, v9, v11;
    struct s_142c6ae60_33 *v10;
    float v13, v14, v16;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct s_142c6ae60_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  rax,   0);
    }
    rax = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (rax == 0) {
        return __regs(  rax,   0);
    }
    v2 = (struct s_145026220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v2 == NULL) {
        v3 = 0;
        rax = (uint64_t)v2;
        return __regs(  rax,   v3);
    }
    v4 = VCALL(v1, 81)(v1);
    if ((uint8_t)v4 == 0) {
        v3 = 0;
        rax = v4;
        return __regs(  rax,   v3);
    }
    v5 = sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_88)), 0x2546b0e4);
    if (*(uint8_t *)local_88 == 0) {
        v3 = 0;
        rax = v5;
        return __regs(  rax,   v3);
    }
    v6 = *(uint32_u *)&local_88[4];
    if (v6 < 0) {
        v3 = 0;
        rax = v5;
        return __regs(  rax,   v3);
    }
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[20] = 0x3f800000;
    sub_145026220(v2, (uint32_t)v6, local_88);
    v7 = atan2f(*(uint128_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20]);
    v8 = a1->f0xd0_32 & 0x1fc0000;
    if (v8 != 0x200000) {
        v9 = v8;
    } else {
        if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
            v10 = (struct s_142c6ae60_33 *)sub_145033e90(((void *)(rax)));
            goto L_b12;
        }
        v9 = a1->f0xd0_32 & 0x1fc0000;
    }
    if (v9 != 0x240000) {
        v10 = (struct s_142c6ae60_33 *)sub_144ecfea0(((void *)(rax)));
    } else {
        v10 = (struct s_142c6ae60_33 *)sub_145033e90(((void *)(rax)));
    }
L_b12:
    local_98 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v11, 1,   &v12);
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v7);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    ((float (*)(FD_ANYARGS))fmodf)(v14 + v13, 6.2831855f,   &v15);
    v16 = as_f32((uint32_t)v15) - v14;
    v3 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    rax = __clobbered_rax;
    return __regs(  rax,   v3);
}

struct class_14634bcb0 *class_14634bcb0::vf1()
{
    struct class_14634bcb0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142c6b010_32 *v4;
    struct s_142c6b010_33 *v8;

    v1 = (struct class_14634bcb0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14634bcb0_vtbl *)((void *)&g_14634c120));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_64 = this->f0xb0_64;
    v1->f0x10_32 = 468;
    v1->vt = ((struct class_14634bcb0_vtbl *)((void *)&g_14634bcb0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

struct class_14634c120 *class_14634c120::vf1()
{
    struct class_14634c120 *v1;

    v1 = (struct class_14634c120 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14634c120_vtbl *)((void *)&g_14634c120));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 468;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

void sub_142c6b170(struct class_146344fb0 *a1, struct s_142c6b170_1 *a2)
{
    uint64_t r9;
    uint16_t v1, v4, v5;
    uint64_t v2, v7, v8, v9, v12, v14;
    uint32_t v3, v6, v11, v13;
    struct s_142c6b170_32 *v10;

    v1 = a1->f0x3c0_16;
    if (((uint32_t)v1 & 0x3ff) != 0) {
        a1->f0x3c0_16 = v1 & 0xfc00;
    }
    if (a1->f0x458_32 != 0) {
        a1->f0x458_32 = 0;
    }
    v2 = ((struct class_146344fb0 *)(a1))->vf134(__noarg, __noarg, r9);
    v3 = v2 - 2;
    if (v3 >= 2) {
        if ((uint32_t)v2 != 4 && (uint32_t)v2 != 1) goto L_142c6b1f6;
        v4 = a1->f0x3c0_16;
        if (((uint8_t)v4 & 1) == 0) {
            a1->f0x3c0_16 = v4 | 1;
        }
        if (v3 > 2) goto L_142c6b1f6;
    }
    v5 = a1->f0x3c0_16;
    if (((uint8_t)v5 & 4) == 0) {
        a1->f0x3c0_16 = v5 | 4;
    }
L_142c6b1f6:
    if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) == 0) {
        sub_142c6e330(a1, a2);
    } else {
        sub_142c6cc30(a1, a2);
    }
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint8_t)sub_142c6e840(v6) != 0) {
        if ((a1->f0x3c0_8 & 5) == 0) {
            v7 = 4;
            sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v7);
            goto L_b25;
        }
        if (v6 == 13) {
            sub_1453e1070(a1, 0xffffffff);
            v8 = sub_1417b34a0(a2, 1, 0, 0);
            if ((uint8_t)sub_1407f5c70((uint32_t)v8) == 0) {
                v9 = 4;
                sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v9);
                goto L_b25;
            }
        }
    }
    v10 = (struct s_142c6b170_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x1c8_32;
        if (v11 == 0) {
            v12 = (uint64_t)((uint8_t)((struct class_146344fb0 *)(a1))->vf143() ^ 1) * 3 + 1;
            sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v12);
        } else {
            v13 = a1->f0x438_32;
            if (v11 != v13) {
                a1->f0x434_32 = v11;
                v14 = v13;
                sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v14);
            }
        }
    }
L_b25:
    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
        if ((uint8_t)sub_142c5d620(((char *)((void *)a1)) + 968, a2) == 0) {
            a1->f0x3d4_32 = *(uint32_u *)&g_14a955174;
        }
    }
    return;
}

void sub_142c6b2f0(struct class_146344fb0 *a1)
{
    uint32_t v1, v10, v16;
    struct s_140f998e0_1 *v2;
    float v3, v7, v13;
    void *v4;
    uint128_t v5, v6, v8, v11, v12, v14, v17;
    struct s_142c6b2f0_33 *v9;
    struct s_142c6b2f0_32 *v15;
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;

    if (*(uint8_t *)&g_149aa2ef8 != 0 || *(uint8_t *)&g_149aa2ef0 == 1) {
        v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v1 != 4) {
            if (v1 != 8) goto L_b16;
            if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) goto L_b16;
        }
        v2 = (struct s_140f998e0_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!(*(uint8_t *)&g_149aa2ef8 == 1), 0)) {
                v3 = *(float_u *)&g_149aa2efc;
                if (as_f32((uint32_t)((uint128_t)as_u32(a1->f0x608_f32 - a1->f0x618_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3) {
                    sub_142c629b0(a1);
                } else if (!(as_f32((uint32_t)((uint128_t)as_u32(a1->f0x620_f32 - a1->f0x630_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3)) {
                    v4 = ((char *)((void *)a1)) + 1136;
                    if ((uint8_t)sub_145311e60(v4) != 0) {
                        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 336)), local_78, 0);
                        sub_144ff9ee0(((struct class_1464029b0 *)(v4)), &local_58, 0);
                        v5 = v_fsub32x4(*(uint128_t *)local_78, local_58);
                        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                        v7 = *(float_u *)&g_149aa2efc;
                        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7) {
                            sub_142c629b0(a1);
                            goto L_b10;
                        }
                    }
                    if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
                        v9 = (struct s_142c6b2f0_33 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (v9 != NULL) {
                            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_78, v9->f0x2a6c_16, v9->f0x2a6e_8);
                            v10 = *(uint32_u *)&g_14a9b3f50;
                            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v10);
                            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_60, v9->f0x2a68_16, v9->f0x2a6a_8);
                            if (f32_max_x86(as_f32((uint32_t)(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32((uint32_t)v11 & 0x7fffffff)) > 0.1f) {
                                sub_142c629b0(a1);
                            }
                        }
                    }
                } else {
                    sub_142c629b0(a1);
                }
            }
        L_b10:
            if (*(uint8_t *)&g_149aa2ef0 == 1) {
                sub_140f998e0(local_78, v2, 0);
                v12 = *(uint128_t *)local_78;
                v13 = *(float_u *)&g_149aa2ef4;
                v14 = v_fmul32x4(v12, v12);
                if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13))) {
                    sub_142c629b0(a1);
                } else {
                    if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
                        v15 = (struct s_142c6b2f0_32 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (v15 != NULL) {
                            sub_14501bda0(v15->f0x308_64, v15->f0x2a45_8, local_78, v15->f0x2b58_16, v15->f0x2b5a_8);
                            v16 = *(uint32_u *)&g_14a9b3f50;
                            v17 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v16);
                            sub_14501bda0(v15->f0x308_64, v15->f0x2a45_8, &local_60, v15->f0x2b54_16, v15->f0x2b56_8);
                            if (f32_max_x86(as_f32((uint32_t)(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32((uint32_t)v17 & 0x7fffffff)) > 0.1f) {
                                sub_142c629b0(a1);
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    if ((uint8_t)sub_140590f90(a1->f0x924_32) != 0) {
        sub_142c629b0(a1);
    }
    return;
}

void sub_142c6b650(struct class_146344fb0 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14abbef4c;
    sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1544)), v1);
    sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1568)), v1); return;
}

void sub_142c6b6a0(struct class_146344fb0 *a1)
{
    uint128_t v1;

    v1 = *(uint32_u *)&g_14abbef4c;
    sub_140c920b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1696)), v1);
    sub_140c920b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1672)), v1); return;
}

void sub_142c6b6f0(struct s_142c6b6f0_0 *a1)
{
    void *v1;
    struct s_1452173e0_0 *v2;

    if (a1 != NULL) {
        v1 = (void *)sub_144f12500(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1451c3a70();
            v2 = (struct s_1452173e0_0 *)sub_1403004d0(*(uint32_u *)&g_149aa2edc);
            if (v2 != NULL) {
                sub_1452173e0(v2, v1, 1, 6); return;
            }
        }
    }
    return;
}

void sub_142c6b740(struct class_146344fb0 *a1)
{
    struct s_142c6b740_32 *v1;
    struct s_1406b0800_0 *v2;
    int32_t v3, v7, v8;
    uint64_t v4;
    int64_t v5;
    struct s_142c6b740_33 *v6;

    v1 = (struct s_142c6b740_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406b0800_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 6;
    if (__builtin_expect(!!(v3 > 5), 0)) {
        if ((a1->f0x3ac_8 & 0x40) != 0) {
            v4 = 0x8322eb1;
            v5 = 35;
            sub_1406b0800(v2, v4, v5); return;
        }
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = 0xd4c40235;
        v5 = 18;
        sub_1406b0800(v2, v4, v5); return;
    case 1: case 4:
        v4 = 0x8322eb1;
        v5 = 35;
        sub_1406b0800(v2, v4, v5); return;
    case 2: case 3:
        break;
    case 5:
        v6 = (struct s_142c6b740_33 *)a1->f0x940_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x1c_32;
        if (v7 == 0) {
            return;
        }
        v8 = v6->f0x20_32;
        v4 = v7;
        v5 = v8 != 0 ? v8 : 18;
        sub_1406b0800(v2, v4, v5); return;
    default:
        __unreachable();
    }
    if ((a1->f0x3ac_8 & 0x40) != 0) {
        v4 = 0x8322eb1;
        v5 = 35;
        sub_1406b0800(v2, v4, v5); return;
    }
    return;
}

void sub_142c6b7f0(struct class_146344fb0 *a1)
{
    uint64_t v1, v11, v14, v24, v85, v86;
    struct class_1462e6510 *v2;
    struct s_142c6b7f0_32 *v3;
    struct s_142c6b7f0_33 *v4;
    uint32_t v5, v6, v8, v10, v60, v87, v89, v90;
    bool v7;
    struct s_142c6b7f0_34 *v9;
    float v12, v53, v54, v55, v56, v59, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v73, v75, v76,
        v77, v79, v80, v81, v82;
    int32_t v13, v21;
    v256_t v15, v16, v25, v26;
    uint128_t v17, v18, v19, v20, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v68, v72, v74, v78, v83, v84;
    void *v22, *v91;
    int16_t v23;
    struct s_142c6b7f0_35 *v58;
    struct s_142c6b7f0_36 *v88;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint64_t local_e8;
    uint8_t local_e0[8];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_1462e6510 *)sub_142c444c0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c6b7f0_32 *)sub_142c624e0(a1);
    if (v3 == NULL) {
        return;
    }
    local_11c = 0;
    v4 = (struct s_142c6b7f0_33 *)class_1462e6510__vf21(v2);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v4, 0x312bb16e, &local_11c) == 0) {
        return;
    }
    a1->f0x798_64 = 0;
    a1->f0x734_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2fec);
    a1->f0x74c_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2ff0);
    v5 = a1->f0xd0_32;
    v6 = v5 & 0x1fc0000;
    v7 = v6 == 0x240000;
    v8 = *(uint32_u *)(v7 ? (uint64_t)&g_149aa2fe8 : (uint64_t)&g_149aa2fe0);
    a1->f0x730_32 = *(uint32_u *)(v7 ? (uint64_t)&g_149aa2fe4 : (uint64_t)&g_149aa2fdc);
    a1->f0x748_32 = v8;
    v9 = (struct s_142c6b7f0_34 *)sub_142c637f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(((v9 == NULL) | (v6 != 0x2c0000)) != 0), 1)) {
        v10 = (int32_t)(v5 << 7) >> 25;
        if (v10 != 9) {
            if (v10 != 8) goto L_b17;
            if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) goto L_b17;
        }
        v11 = ((uint64_t)(sub_142535c00(v3)));
        if (v11 == 0) {
            v12 = a1->f0x738_f32;
            goto L_b27;
        }
        v13 = local_11c;
        if (v13 == -1) {
            v14 = v4->f0x0_64 + (uint64_t)v4->f0x1d8_32 * 48;
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 16);
            v17 = trunc128_256(v16);
            v18 = extract128_256(v16, 128);
            v19 = trunc128_256(v15);
            v20 = extract128_256(v15, 128);
        } else {
            v22 = (void *)v4->f0x0_64;
            v21 = v4->f0x1d8_32;
            v23 = *(uint16_u *)(((char *)(v22)) + (int64_t)v21 * 96 + ((int64_t)v13 << 1) + 48);
            if (v23 == -1) {
                sub_144da5ae0(v4, local_118, (uint32_t)v13);
                goto L_b22;
            }
            v24 = (int64_t)v23 * 48 + ((uint64_t)v22 + (uint64_t)(uint32_t)v21 * 48);
            v25 = *(v256_u *)(v24 + 48);
            v26 = *(v256_u *)(v24 + 64);
            v17 = trunc128_256(v26);
            v18 = extract128_256(v26, 128);
            v19 = trunc128_256(v25);
            v20 = extract128_256(v25, 128);
        }
        *(v256_u *)&local_118[16] = concat256_128(v18, v17);
        *(v256_u *)local_118 = concat256_128(v20, v19);
    L_b22:
        v27 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v28 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = *(uint128_t *)(v11 + 112);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v29, v29, 1, 3), v_fneg32x4(v27)));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v28), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)v2)) + 64)), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        v38 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7)), *(uint128_u *)&local_118[16]);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), 0x3f800000);
        sub_142c6c430(a1, local_e0);
        v44 = *(uint32_u *)local_e0;
        v45 = *(uint32_u *)&local_e0[4];
        sub_142c6c580(a1, ((struct s_140008a30_3 *)(&local_e8)));
        v46 = local_e8;
        v47 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v49), v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0x3f800000), v28), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = *(float_u *)&g_149aa3070;
        v55 = as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
        if (v55 > 0.0f) {
            v56 = f32_fma(v55, 1.0f - v54, v54);
            if (!(1.0f > v54)) {
                v54 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v56 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v54, v56))));
            } else {
                v54 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v56 < v54), 0, 32), (uint128_t)as_u32(v54), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32)));
            }
        }
        v57 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v46, v_shuffle32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 4, -1, -1)), v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0)), v_shuffle32x4(v43, v43, 1, 0, 6, 7));
        a1->f0x798_64 = v57;
        a1->f0x738_32 = v57;
        a1->f0x750_32 = (uint32_t)(v57 >> 32);
        v12 = as_f32((uint32_t)v57);
        goto L_b27;
    }
    v58 = (struct s_142c6b7f0_35 *)a1->f0x8b0_64;
    if (v58 != NULL && (int32_t)a1->f0x958_32 <= 1) {
        if (((uint64_t)(sub_144de6230(v58->f0x9c_32))) != v1) {
            v12 = v9->f0x30_f32;
            a1->f0x738_f32 = v12;
            a1->f0x750_32 = v9->f0x34_32;
            goto L_b27;
        }
    }
L_b17:
    a1->f0x738_32 = 0;
    a1->f0x750_32 = 0;
    v12 = 0.0f;
L_b27:
    v59 = a1->f0x728_f32;
    v60 = *(uint32_u *)&g_14abbef4c;
    v61 = v59 - v12;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59)), f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61)) || (v62 = a1->f0x72c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62)))) {
        v63 = a1->f0x730_f32;
        if (!(1e-6f > v63)) {
            sub_142c6c6f0(((char *)((void *)a1)) + 1832, ((char *)((void *)a1)) + 1836, v63, a1->f0x734_32, v12, v60);
        } else {
            a1->f0x728_f32 = v12;
            a1->f0x72c_32 = 0;
        }
    } else {
        a1->f0x728_f32 = v12;
    }
    v64 = a1->f0x740_f32;
    v65 = a1->f0x750_f32;
    v66 = v64 - v65;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v64) ^ u128(0x8000000080000000, 0x8000000080000000))), v64)), f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66)) {
        v67 = a1->f0x744_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67)) {
            a1->f0x740_f32 = v65;
            v68 = (uint128_t)as_u32(v65);
            goto L_b39;
        }
    }
    v69 = a1->f0x748_f32;
    if (!(1e-6f > v69)) {
        sub_142c6c6f0(((char *)((void *)a1)) + 1856, ((char *)((void *)a1)) + 1860, v69, a1->f0x74c_32, v65, v60);
        v68 = a1->f0x740_32;
    } else {
        a1->f0x740_f32 = v65;
        a1->f0x744_32 = 0;
        v68 = (uint128_t)as_u32(v65);
    }
L_b39:
    v70 = *(float_u *)&g_149aa2d04;
    v71 = a1->f0x728_f32;
    if (!(1.0f > v70)) {
        v72 = (uint128_t)as_u32(v71);
    } else {
        v73 = v3->f0x98_f32;
        if (!(v73 > v70)) {
            v72 = (uint128_t)as_u32(v71);
        } else {
            v74 = sub_142553de0(v3);
            v75 = *(float_u *)&g_149aa2d08;
            if (!(v75 > 0.0f)) {
                v72 = (uint128_t)as_u32(v71);
            } else if (!(v75 > f32_max_x86(as_f32((uint32_t)v74), 0.0f))) {
                v72 = (uint128_t)as_u32(v71);
            } else {
                v76 = *(float_u *)&g_149aa2d04;
                v77 = (v73 - v76) / (1.0f - v76);
                v78 = ~(uint128_t)(uint32_t)-(int32_t)(v77 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32);
                v79 = as_f32((uint32_t)v78) * as_f32((uint32_t)v78);
                v80 = v79 * *(float_u *)&g_149aa2d0c;
                v81 = v79 * *(float_u *)&g_149aa2d10;
                v82 = as_f32((uint32_t)(~insert128(v78, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80)), 0, 32)));
                v83 = ~insert128(v78, (uint32_t)-(int32_t)(v81 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v81) * 0.5f), 0, 32);
                v84 = sinf(*(float_u *)&g_149aa2d14 * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40);
                v85 = *(uint64_u *)&g_146df5b88;
                v86 = (uint64_t)(uint32_t)v85 * 0x5cdcfaa7 + (v85 >> 32);
                *(uint64_u *)&g_146df5b88 = v86;
                v72 = (uint128_t)as_u32(f32_fma(v82, f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fff), 6.103702e-5f, -1.0f), v71));
                v68 = insert128(v83, as_u32(f32_fma(as_f32((uint32_t)v83), as_f32((uint32_t)v84), as_f32((uint32_t)v83) + as_f32((uint32_t)v68))), 0, 32);
            }
        }
    }
    sub_142c62280(a1, v72, v68, 0, 0);
    v87 = v3->f0x54_32;
    if (v87 == 0x1ffff) {
        return;
    }
    v88 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v89 = v87 & 0x1ffff;
    v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
    if ((~v90 & v88->f0x30_32) != 0) {
        return;
    }
    if ((v90 & 0x7fe0000) == (v87 & 0xfffe0000)) {
        v91 = (void *)v88->f0x0_64;
        if (v91 != NULL) {
            if (f32_fma(as_f32((uint32_t)v68), as_f32((uint32_t)v68), as_f32((uint32_t)v72) * as_f32((uint32_t)v72)) > 0.0f) {
                sub_14210f750(((struct s_1402b2330_0 *)(*(uint64_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v91)) + v89 * v88->f0x8_32 + 156)))) + 24))));
            }
        }
    }
    return;
}

void sub_142c6c020(struct class_146344fb0 *a1)
{
    float v1, v3, v5, v7;
    struct s_142553e00_0 *v2;
    uint128_t v4, v6, v8;

    v1 = as_f32((uint32_t)sub_142c6c2f0(a1->f0xd0_32));
    if (0.0f > v1) {
        return;
    }
    v2 = (struct s_142553e00_0 *)sub_142c5eab0(a1);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = as_f32((uint32_t)sub_142553e00(v2));
    }
    if (!(v3 > v1)) {
        a1->f0x81c_32 = 0xffffffff;
    } else {
        if ((int32_t)a1->f0x81c_32 <= -1) {
            a1->f0x81c_32 = *(uint32_u *)&g_14a955174;
        }
        ((void (*)(FD_ANYARGS))sub_142c6c320)(a1,   &v4);
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
            if ((uint8_t)sub_140590f90(a1->f0x924_32) != 0) goto L_b9;
        }
        if (!(as_f32((uint32_t)sub_1452da5b0(*(uint32_u *)&g_14a955174, a1->f0x81c_32)) > as_f32((uint32_t)v4))) {
            return;
        }
    L_b9:
        v5 = *(float_u *)&g_149aa2d8c;
        ((void (*)(FD_ANYARGS))sub_142c6c3a0)(a1,   &v6);
        v7 = as_f32((uint32_t)v6) * v5;
        v8 = insert128(v6, as_u32(v7), 0, 32);
        if (v7 > 0.0f) {
            sub_142c64f20(a1, v8, insert128(v6, as_u32(v7 * *(float_u *)&g_149aa2d90), 0, 32)); return;
        }
    }
    return;
}

int8_t sub_142c6c130(uint32_t a1)
{
    return a1 - 6 < 6;
}

void sub_142c6c140(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c6c140_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
            if (v6 != 0) {
                *(uint8_t *)(v6 + 98) = 1;
                v7 = (void *)(v6 + 20);
                *(uint8_t *)v7 = *(uint8_t *)v7 | 6;
            }
        }
    }
    return;
}

void sub_142c6c1b0(struct class_146344fb0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v8;
    struct s_142c6c1b0_32 *v2;
    struct s_144313760_0 *v3;
    uint64_t v4, v7;
    uint128_t v6;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 1) {
        return;
    }
    if (v1 == 11) {
        v2 = (struct s_142c6c1b0_32 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_141792840(v2->f0xd0_32) != 0) {
                return;
            }
        }
    }
    v3 = (struct s_144313760_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144313760(v3)));
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        v6 = 0xbf800000;
        v7 = ((uint64_t)(sub_1406151a0(a1)));
        sub_14433b0e0(v3, (uint32_t)v7, v5, v6); return;
    }
    v8 = *(uint32_u *)v4;
    if (!((v8 >> 9) & 1)) {
        if ((v8 >> 18) & 1) {
            v6 = 0xbf800000;
            v7 = ((uint64_t)(sub_1406151a0(a1)));
            sub_14433b0e0(v3, (uint32_t)v7, v5, v6); return;
        }
        if (__builtin_expect(!!(((uint8_t)v8 & 4) == 0 && (a1->f0x3ad_8 & 2) == 0), 0)) {
            v6 = 0xbf800000;
            v7 = ((uint64_t)(sub_1406151a0(a1)));
            sub_14433b0e0(v3, (uint32_t)v7, v5, v6); return;
        }
    }
    v6 = *(uint32_u *)&g_149aa2ee4;
    v5 = 0;
    v7 = ((uint64_t)(sub_1406151a0(a1)));
    sub_14433b0e0(v3, (uint32_t)v7, v5, v6); return;
}

void sub_142c6c280(struct s_142c6c280_0 *a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    if (a1 != NULL) {
        v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
            *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
            *(v256_u *)local_48 = v2;
            sub_14062fb70(((struct s_1400554e0_0 *)(local_48)), a1);
            sub_14062fb00(v1, 0, 1, local_48);
        }
    }
    return;
}

float sub_142c6c2f0(uint32_t a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 6) {
        return *(float_u *)&g_149aa2d98;
    }
    if (v1 == 9) {
        return *(float_u *)&g_149aa2d9c;
    }
    if (v1 != 8) {
        return -1.0f;
    }
    return *(float_u *)&g_149aa2d98;
}

void sub_142c6c320(struct class_146344fb0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        if ((uint8_t)sub_142c66750(a1) == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
                sub_140590f90(a1->f0x924_32);
            }
        }
    }
    return;
}

void sub_142c6c3a0(struct class_146344fb0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_142c66750(a1) == 0) {
        v1 = a1->f0xd0_32;
        if ((v1 & 0x1fc0000) != 0x240000) {
            if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
                v2 = (int32_t)(v1 << 7) >> 25;
            }
        }
    }
    return;
}

void sub_142c6c430(struct class_146344fb0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10;
    void *v3, *v4;
    uint32_t v11;
    float v12, v13;
    uint32_t local_3c;

    local_3c = 0;
    v1 = (uint8_t)sub_142c6ca20(((struct s_142c20a40_0 *)(a1)), &local_3c);
    if (v1 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 1, 0, 0,   &v2);
        v3 = (void *)&g_149aa3000;
        v4 = (void *)&g_149aa3010;
    } else {
        v3 = (void *)&g_149aa3050;
        v2 = local_3c;
        v4 = (void *)&g_149aa3060;
    }
    v5 = *(uint64_u *)v3;
    v6 = (uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
    v7 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)v4, v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    *(uint64_u *)a2 = v7;
    if (v1 != 0) {
        return;
    }
    v8 = (uint32_t)sub_142c6ca40(a1);
    v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    *(uint64_u *)a2 = v9;
    if ((a1->f0x3c1_8 & 1) != 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v10);
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        v11 = 0x3f800000;
    } else {
        v12 = *(float_u *)&g_149aa3074;
        v13 = f32_fma(v12 + -1.0f, as_f32((uint32_t)v10), 1.0f);
        if (!(v12 > 1.0f)) {
            v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < v12), 0, 32), (uint128_t)as_u32(v12), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
        } else {
            v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v12, v13)));
        }
    }
    *(uint64_u *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v9);
    return;
}

void sub_142c6c580(struct class_146344fb0 *a1, struct s_142c6c580_1 *a2)
{
    uint128_t v1, v4, v8, v11;
    float v2, v6, v7, v9, v10, v12;
    struct s_14430fa60_0 *v3;
    struct s_142535c00_0 *v5;
    uint8_t local_68[8];

    a2->f0x0_32 = 0x3f800000;
    v1 = sub_142c6c910(((struct s_142c20a40_0 *)(a1)));
    v2 = *(float_u *)&g_149aa3024;
    a2->f0x4_f32 = f32_fma(as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32))), *(float_u *)&g_149aa3034 - v2, v2);
    if (*(float_u *)&g_149aa3040 > 0.0f) {
        v3 = (struct s_14430fa60_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = sub_14430fa60(v3, 0);
            v5 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
            sub_142c6c950(local_68, ((void *)(a1->f0x10_64)), v5);
            v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4])));
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = *(float_u *)&g_149aa3020;
            v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v12 = as_f32((uint32_t)v11) / *(float_u *)&g_149aa3040;
            a2->f0x0_f32 = f32_fma(as_f32((uint32_t)(~insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))), *(float_u *)&g_149aa3030 - v10, v10);
        }
    }
    return;
}

void sub_142c6c6f0(void *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint128_t v3, v14, v16, v17;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (!(a4 > 1.000001f)) {
        if (!(0.999999f > a4)) {
            v3 = expf(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))) * v2);
            v4 = *(float_u *)a1 - v1;
            v5 = f32_fma(v4, as_f32((uint32_t)a3), *(float_u *)a2);
            v6 = f32_fma(v5, v2, v4) * as_f32((uint32_t)v3);
            *(float_u *)a1 = v1 + v6;
            v7 = f32_fma(as_f32((uint32_t)v3), v5, -(v6 * as_f32((uint32_t)a3)));
        } else {
            v8 = a4 * as_f32((uint32_t)a3);
            v9 = -a4;
            v10 = f32_fma(v9, a4, 1.0f);
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = f32_sqrt(v10) * as_f32((uint32_t)a3);
            v13 = v11 * -0.5f * f32_fma(v11, v10 * v11, -3.0f) / as_f32((uint32_t)a3);
            v14 = expf(f32_fma(v9, as_f32((uint32_t)a3), -0.0f) * v2);
            v15 = v12 * v2;
            v16 = cosf(v15);
            v17 = sinf(v15);
            v18 = *(float_u *)a1 - v1;
            v19 = v8 * v18;
            v20 = v13 * (v19 + *(float_u *)a2);
            *(float_u *)a1 = f32_fma(as_f32((uint32_t)v14), f32_fma(v20, as_f32((uint32_t)v17), as_f32((uint32_t)v16) * v18), v1);
            v7 = f32_fma(as_f32((uint32_t)v16), f32_fma(v20, v12, -v19), -(f32_fma(v20, v8, v12 * v18) * as_f32((uint32_t)v17))) * as_f32((uint32_t)v14);
        }
    } else {
        v21 = as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))) * a4;
        v22 = f32_sqrt(f32_fma(a4, a4, -1.0f)) * as_f32((uint32_t)a3);
        v23 = v21 - v22;
        v24 = v22 + v21;
        v25 = *(float_u *)a1 - v1;
        v26 = f32_fma(v25, v24, -*(float_u *)a2) / (v22 + v22);
        v27 = v25 - v26;
        v28 = v26 * as_f32((uint32_t)as_u128(expf(v23 * v2)));
        v29 = v27 * as_f32((uint32_t)as_u128(expf(v24 * v2)));
        *(float_u *)a1 = v28 + v1 + v29;
        v7 = f32_fma(v29, v24, v28 * v23);
    }
    *(float_u *)a2 = v7;
    return;
}

float sub_142c6c910(struct s_142c5e770_0 *a1)
{
    float v1;
    uint32_t local_10;
    uint8_t local_c[4];

    sub_142c5e770(a1, local_c, &local_10);
    v1 = *(float_u *)&g_149aa2a90;
    return (as_f32(local_10) - v1) / (*(float_u *)&g_149aa2a8c - v1);
}

void sub_142c6c950(void *a1, void *a2, struct s_142535c00_0 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2 != NULL && a3 != NULL), 1)) {
        v1 = ((uint64_t)(sub_142535c00(a3)));
        if (v1 != 0) {
            local_48 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v2 = v_fsub32x4(local_38, local_28);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v_fmul32x4(v2, u128(0x3f80000000000000, 0x3f8000003f800000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6));
            *(uint128_t *)a1 = v7;
            return;
        }
    }
    v7 = 0;
    *(uint128_t *)a1 = v7;
    return;
}

int8_t sub_142c6ca20(struct s_142c6ca20_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x924_32;
    *(uint32_u *)a2 = v1;
    return sub_140590f90(v1);
}

uint128_t sub_142c6ca40(struct class_146344fb0 *a1)
{
    struct s_142535450_0 *v1;
    uint128_t v2, v3, v5, v6;
    float v4, v7, v8, v9;

    v1 = (struct s_142535450_0 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        return 0x3f800000;
    }
    if (sub_142535c00(v1) == 0) {
        return 0x3f800000;
    }
    if (__builtin_expect(!!(!(*(float_u *)&g_149aa2ff4 > *(float_u *)&g_149aa2ff8)), 0)) {
        return 0x3f800000;
    }
    ((void (*)(FD_ANYARGS))sub_142554960)(v1,   &v2);
    ((void (*)(FD_ANYARGS))sub_142535450)(v1, 1, 1,   &v3);
    v4 = f32_sqrt(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2)));
    if (!(v4 >= 0.0f)) {
        v5 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_142c6cb40)(a1->f0x10_64,   &v6);
        v7 = v4 - as_f32((uint32_t)v6);
        if (!(v7 > 0.0f)) {
            v5 = 0x3f800000;
        } else {
            v8 = *(float_u *)&g_149aa2ff4;
            if (!(v8 > v7)) {
                v5 = 0x3f800000;
            } else {
                v9 = (v8 - v7) / (v8 - *(float_u *)&g_149aa2ff8);
                v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa2ffc, v9)));
            }
        }
    }
    return v5;
}

void sub_142c6cb40(struct s_142c65f40_0 *a1)
{
    struct s_142c6cb40_32 *v1;

    v1 = (struct s_142c6cb40_32 *)sub_142c65f40(a1);
    if (v1 != NULL) {
        if (v1->f0x48_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

void sub_142c6cb70(struct class_146344fb0 *a1)
{
    float v1, v2, v3, v4, v5, v6;
    bool v7;

    v1 = a1->f0x7fc_f32;
    v2 = a1->f0x808_f32;
    v3 = *(float_u *)(g_149aa2c58 + ((uint64_t)!(v1 > v2) << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(208);
        v4 = a1->f0x7fc_f32;
        v2 = a1->f0x808_f32;
    }
    v5 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(v4 > v2)) {
        if (!(v2 > v4)) {
            return;
        }
        v6 = f32_fma(-v5, v3, v2);
        v7 = !(v4 > v6);
    } else {
        v6 = f32_fma(v5, v3, v2);
        v7 = !(v6 > v4);
    }
    a1->f0x808_f32 = v6;
    if (__builtin_expect(!!(v7), 1)) {
        return;
    }
    a1->f0x808_f32 = v4;
    return;
}

void sub_142c6cc30(struct class_146344fb0 *a1, struct s_142c6cc30_1 *a2)
{
    struct s_142c6cc30_33 *v1;
    uint32_t v2, v12, v13, v15, v16, v17, v19, v49, v51, v53, v54, v56, v58, v62, v64, v68, v71, v76,
        v77, v79, v80, v81, v84, v85, v86, v87, v88, v90, v91, v92, v96, v97, v110, v118, v152, v194,
        v209;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v36, v39, v74, v78, v98, v103, v105, v106, v108, v109, v111, v112, v113, v114, v119, v125,
        v126, v130, v132, v133, v134, v137, v138, v139, v140, v141, v143, v144, v146, v147, v148, v149,
        v150, v151, v160, v163, v168, v171, v189, v191, v192, v198, v204;
    uint16_t v10, v11, v44, v46, v47, v48, v50, v52, v57, v59, v60, v82, v83, v93, v94, v95, v164;
    bool v14, v89, v124, v157, v186;
    float v22, v34, v35, v37, v38, v40, v41, v42, v43, v45, v70, v72, v73, v75, v99, v100, v101, v102,
        v104, v107, v115, v120, v121, v122, v123, v127, v129, v131, v135, v136, v145, v153, v154, v156,
        v158, v159, v161, v167, v169, v172, v173, v174, v175, v176, v177, v178, v181, v182, v184, v187,
        v188, v190, v196, v197, v199, v200, v202, v203, v205, v206, v207;
    uint64_t v32, v66, v69, v116, v155, v165, v166, v170, v179, v180, v183, v185, v195, v208;
    uint8_t v55, v142;
    struct s_14501bc50_0 *v61;
    struct s_144db8640_0 *v63;
    int32_t v65, v67, v193;
    struct s_142c6cc30_38 *v117;
    struct s_142c6cc30_39 *v128;
    void *v162;
    struct s_142dab780_0 *v201;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142c6cc30_33 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x3494_16, v1->f0x3496_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), v2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1c0, v1->f0x3490_16, v1->f0x3492_8);
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), v2);
    v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 2, 3), v4, 0, 1, 4, 4);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x349c_16, v1->f0x349e_8);
    v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), v2);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1c0, v1->f0x3498_16, v1->f0x349a_8);
    v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), v2);
    v8 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, 2, 3), v7, 0, 1, 4, 4);
    if (*(uint8_t *)&g_149aa2be0 != 0) {
        v9 = v8;
        v8 = v5;
        v5 = v9;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x2b1c_16, v1->f0x2b1e_8);
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), 0, 0.5f, v2) == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1c0, v1->f0x2b1c_16, v1->f0x2b1e_8);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), 0, 0.5f, v2) == 0) goto L_142c6ce91;
    }
    v10 = a1->f0x3c0_16;
    if (((uint8_t)v10 & 4) == 0) {
        a1->f0x3c0_16 = v10 | 4;
    }
L_142c6ce91:
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x2b20_16, v1->f0x2b22_8);
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), 0, 0.5f, v2) == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1c0, v1->f0x2b20_16, v1->f0x2b22_8);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), 0, 0.5f, v2) == 0) goto L_b12;
    }
    v11 = a1->f0x3c0_16;
    if (((uint8_t)v11 & 2) == 0) {
        a1->f0x3c0_16 = v11 | 2;
    }
L_b12:
    a1->f0x430_32 = 0;
    v12 = a1->f0xd0_32;
    v13 = (int32_t)(v12 << 7) >> 25;
    v14 = v13 != 9;
    if (v14) {
        if (v13 - 9 < 3) goto L_b80;
        if (v13 != 8) goto L_b87;
        if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) == 0) goto L_b76;
    }
    a1->f0x7fc_32 = 0;
    v15 = (uint32_t)sub_142c687d0();
    if (v15 != 2) {
        if (v15 != 1) {
            v16 = a1->f0x400_32;
            v17 = a1->f0x404_32;
            v18 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
            if (__builtin_expect(!!((uint8_t)sub_142c6ecf0(v16, v17, v5, v18, 0xbf800000) == 0), 1)) {
                v19 = a1->f0x3c0_32;
                if (!((v19 >> 8) & 1)) {
                    a1->f0x3c0_16 = v19 | 0x100;
                }
                if ((uint8_t)sub_142c6ecf0(v16, v17, v16, v17, 0xbf800000) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v20 = *(uint128_t *)&a1->f0x400_32;
                    v21 = v_fsub32x4(v5, v20);
                    v22 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    v23 = v_fmul32x4(v21, v21);
                    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                    v26 = v_fmul32x4(v20, v20);
                    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    if (as_f32((uint32_t)v28) >= as_f32((uint32_t)v25)) {
                        v29 = rsqrtps(v25);
                        v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v21);
                        v30 = rsqrtps(v28);
                        v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000))), v30, v_fneg32x4(v30)), v20);
                        v31 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v25, v21);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > *(float_u *)&g_149aa2c44) goto L_b62;
                    }
                    v32 = *(uint64_u *)atan2f;
                    v33 = ((fn_t)v32)(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3), v21, v25);
                    v34 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v32))(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v18)) - as_f32((uint32_t)v33);
                    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v36 = fmodf(v35 + v34, 6.2831855f);
                    v37 = as_f32((uint32_t)v36) - v35;
                    v38 = v22 * 57.295776f;
                    v39 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
                    a1->f0x430_32 = v39;
                    v40 = v38 * as_f32((uint32_t)v39);
                    v41 = f32_fma(-v38, as_f32((uint32_t)v39), -0.0f);
                    if (v22 * *(float_u *)&g_149aa2c38 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < 0.0f), insert128(v39, as_u32(v41), 0, 32), (uint128_t)as_u32(v40)))) {
                        v42 = v22 * *(float_u *)&g_149aa2c34;
                        v43 = v22 * *(float_u *)&g_149aa2c3c;
                        if (!(v40 > v42)) {
                            if (!(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))) > v40)) goto L_b73;
                            v44 = a1->f0x3c0_16;
                            v45 = v41 * a1->f0x810_f32 / v43;
                            if ((int8_t)v44 < 0) {
                                a1->f0x7fc_f32 = f32_min_x86(v45, *(float_u *)&g_149aa2c30);
                                goto L_b73;
                            }
                            v46 = (uint32_t)v44 | 0x80;
                            a1->f0x3c0_16 = v46;
                        } else {
                            v45 = v40 * a1->f0x810_f32 / v43;
                            v47 = a1->f0x3c0_16;
                            if (((uint8_t)v47 & 0x40) == 0) {
                                v48 = (uint32_t)v47 | 0x40;
                                a1->f0x3c0_16 = v48;
                                a1->f0x7fc_f32 = f32_min_x86(v45, *(float_u *)&g_149aa2c30);
                                goto L_b73;
                            }
                        }
                        a1->f0x7fc_f32 = f32_min_x86(v45, *(float_u *)&g_149aa2c30);
                        goto L_b73;
                    }
                L_b62:
                    v49 = a1->f0x3c8_16;
                    v50 = a1->f0x3c0_16;
                    v51 = v49 & 0x40;
                    v52 = (uint32_t)v50 & 0x40;
                    v53 = (uint16_t)v51 == v52 ? (uint32_t)v50 : ((uint32_t)v50 & 0xffffffbf) | v51;
                    v54 = v49 & 0x80;
                    v55 = ((int8_t)v53 < 0) ^ (uint8_t)(v54 >> 7);
                    a1->f0x7fc_f32 = f32_fma(-*(float_u *)&g_149aa2c40, v22, a1->f0x808_f32);
                    if (v52 == (uint16_t)v51) {
                        v56 = v53;
                        v57 = v54;
                        goto L_b63;
                    }
                    v58 = v53;
                    v59 = v54;
                    v60 = v55 == 0 ? v58 : v59 | (v58 & 0xffffff7f);
                    a1->f0x3c0_16 = v60;
                    goto L_b73;
                }
            }
            a1->f0x7fc_32 = 0;
            goto L_b73;
        }
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x34bc_16, v1->f0x34be_8);
        v61 = ((struct s_140250010_38 *)(*(ptr_u *)local_1b8));
        v62 = *(uint32_u *)&g_14a9b3f50;
        v63 = (struct s_144db8640_0 *)sub_14501bc50(v61);
        if ((uint8_t)sub_1452d2920(v63, 0, 0.5f, v62) == 0) {
            if ((uint8_t)sub_1452d2970(v63, 0, 0.5f, v62) == 0) {
                v64 = v62;
            } else {
                if ((uint32_t)sub_1422d7690() == 4) goto L_142c6cfe8;
                v64 = *(uint32_u *)&g_14a9b3f50;
            }
            if (__builtin_expect(!!((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(v61))), 0, 0.5f, v64) == 0), 0)) {
                v65 = a1->f0x42c_32;
                if (v65 >= 0) {
                    v66 = sub_144dc06d0((uint32_t)v65, *(uint32_u *)&g_14abbef40);
                    if ((uint32_t)v66 < *(uint32_u *)&g_149aa2d3c) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        a1->f0x7fc_f32 = f32_max_x86(f32_fma(-*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), *(float_u *)&g_149aa2d40, a1->f0x80c_f32), a1->f0x810_f32 * *(float_u *)&g_149aa2d44);
                        goto L_b71;
                    }
                }
                a1->f0x7fc_32 = 0;
                if (!(a1->f0x808_f32 > 0.0f)) goto L_b73;
                goto L_b71;
            }
            v67 = a1->f0x428_32;
            if (v67 >= 0) {
                v68 = *(uint32_u *)&g_14abbef40;
                v69 = sub_144dc06d0((uint32_t)v67, v68);
                if ((uint32_t)v69 < *(uint32_u *)&g_149aa2d3c) {
                    v70 = a1->f0x80c_f32;
                    v71 = v68;
                    goto L_b69;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = f32_max_x86(f32_fma(-*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), *(float_u *)&g_149aa2d40, a1->f0x80c_f32), a1->f0x810_f32 * *(float_u *)&g_149aa2d44);
            v71 = *(uint32_u *)&g_14abbef40;
        L_b69:
            a1->f0x7fc_f32 = v70;
            a1->f0x42c_32 = v71;
            goto L_b71;
        }
    L_142c6cfe8:
        v72 = a1->f0x80c_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000))), v72)) {
            v73 = *(float_u *)&g_149aa2d44;
        } else {
            v74 = sub_142c6ec80();
            v75 = a1->f0x810_f32;
            v73 = f32_max_x86(f32_min_x86(f32_fma(v75, as_f32((uint32_t)v74), v72), v75), *(float_u *)&g_149aa2d44);
        }
        a1->f0x7fc_f32 = v73;
        v76 = *(uint32_u *)&g_14abbef40;
        a1->f0x42c_32 = v76;
        a1->f0x428_32 = v76;
    L_b71:
        v77 = a1->f0x3c0_32;
        if ((~v77 & 0x140) == 0) goto L_b73;
        a1->f0x3c0_16 = v77 | 0x140;
        goto L_b73;
    }
    v78 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if ((uint8_t)sub_142c6ecf0(a1->f0x400_32, a1->f0x404_32, v5, v78, *(uint32_u *)&g_149aa2d5c) == 0) {
        v79 = a1->f0x3c0_32;
        if ((v79 >> 8) & 1) {
            v80 = v79;
        } else {
            v81 = v79 | 0x100;
            a1->f0x3c0_16 = v81;
            v80 = v81;
        }
        a1->f0x7fc_f32 = as_f32((uint32_t)v78 & 0x7fffffff) * a1->f0x810_f32;
        if (!(as_f32((uint32_t)v78) > 0.0f)) {
            if ((int8_t)v80 < 0) goto L_b73;
            v82 = v80 | 0x80;
            a1->f0x3c0_16 = v82;
            goto L_b73;
        }
        if (((uint8_t)v80 & 0x40) != 0) goto L_b73;
        v83 = v80 | 0x40;
        a1->f0x3c0_16 = v83;
        goto L_b73;
    }
    a1->f0x7fc_32 = 0;
    if (a1->f0x808_f32 > 0.0f) {
        v84 = a1->f0x3c0_32;
        if ((v84 >> 8) & 1) {
            v85 = v84;
        } else {
            v86 = v84 | 0x100;
            a1->f0x3c0_16 = v86;
            v85 = v86;
        }
        v87 = a1->f0x3c8_16;
        v88 = v87 & 0x40;
        v89 = (uint16_t)v88 == (uint16_t)(v85 & 0x40);
        v90 = v89 ? v85 : (v85 & 0xffffffbf) | v88;
        v91 = v87 & 0x80;
        v55 = ((int8_t)v90 < 0) ^ (uint8_t)(v91 >> 7);
        if (!v89) {
            v92 = v90;
            v93 = v91;
            v94 = v55 == 0 ? v92 : v93 | (v92 & 0xffffff7f);
            a1->f0x3c0_16 = v94;
            goto L_b73;
        }
        v56 = v90;
        v57 = v91;
    L_b63:
        if (v55 != 0) {
            v95 = v55 == 0 ? v56 : v57 | (v56 & 0xffffff7f);
            a1->f0x3c0_16 = v95;
        }
    }
L_b73:
    if ((a1->f0x3c1_8 & 1) != 0) {
        sub_142c6cb70(a1);
    }
    if (v13 == 8) {
    L_b76:
        if (a1->f0xd4_f32 > *(float_u *)&g_149aa2d80) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x3480_16, v1->f0x3482_8);
            v96 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), 0, 0.5f, v96) != 0) {
                sub_142c68940(a1);
            }
        }
        if ((v12 & 0x1f00000) == 0x200000) goto L_b80;
    L_b87:
        v97 = *(uint32_u *)&g_149aa2f3c;
        a1->f0x6b0_32 = *(uint32_u *)&g_149aa2f38;
        if (!((a1->f0x3a8_64 >> 42) & 1)) goto L_b94;
        v97 = 0x3f800000;
        goto L_b94;
    }
L_b80:
    v98 = *(uint32_u *)&g_149aa2f38;
    v99 = *(float_u *)&g_149aa2f3c;
    v100 = as_f32((uint32_t)sub_142c6c910(((struct s_142c20a40_0 *)(a1))));
    v101 = v100 + v100;
    if (v100 >= 0.5f) {
        v102 = v101 + -1.0f;
        if (!(v102 > 0.0f)) {
            v103 = (uint128_t)as_u32(v99);
        } else {
            v104 = f32_fma(v102, 1.0f - v99, v99);
            if (!(1.0f > v99)) {
                v103 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v104 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v99, v104)));
            } else {
                v105 = 0x3f800000;
                v106 = insert128(0x3f800000, as_u32(v104), 0, 32);
                v103 = v_select32x4(insert128(v106, (uint32_t)-(int32_t)(as_f32((uint32_t)v106) < v99), 0, 32), (uint128_t)as_u32(v99), insert128(v105, as_u32(f32_min_x86(as_f32((uint32_t)v105), as_f32((uint32_t)v106))), 0, 32));
            }
        }
    } else if (!(v101 > 0.0f)) {
        v103 = 0;
    } else {
        v107 = v99 * v101;
        if (!(v99 > 0.0f)) {
            v108 = 0;
            v109 = (uint128_t)as_u32(v107);
            v103 = v_select32x4(insert128(v109, (uint32_t)-(int32_t)(as_f32((uint32_t)v109) < v99), 0, 32), (uint128_t)as_u32(v99), insert128(v108, as_u32(f32_min_x86(as_f32((uint32_t)v108), as_f32((uint32_t)v109))), 0, 32));
        } else {
            v103 = (uint128_t)as_u32(f32_min_x86(v99, v107));
        }
    }
    *(uint32_u *)local_1c0 = v103;
    if (!v14) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x34a4_16, v1->f0x34a6_8);
        v110 = *(uint32_u *)&g_14a9b3f50;
        v111 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), v110);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_1b8, v1->f0x34a8_16, v1->f0x34aa_8);
        v112 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1b8))))), v110);
        *(float_u *)local_1b8 = f32_fma((as_f32((uint32_t)v112) - as_f32((uint32_t)v111)) * 0.5f, *(float_u *)&g_149aa2f40, 0.5f);
        sub_142c6ea70(a1, local_1b8, local_1c0);
        v98 = *(uint32_u *)local_1b8;
        v103 = *(uint32_u *)local_1c0;
    }
    a1->f0x6b0_32 = ~insert128(v98, (uint32_t)-(int32_t)(as_f32((uint32_t)v98) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v98))), 0, 32);
    v97 = ~insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v103))), 0, 32);
L_b94:
    a1->f0x698_32 = v97;
    v113 = sub_142c5ea20(((struct s_142c20a40_0 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_142c5e900)(a1,   &v114);
    if ((uint8_t)sub_142c5e350(a1) == 0) {
        if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 12) > 0xfffffffd) {
            v115 = as_f32((uint32_t)v114);
        } else {
            v116 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (v116 == 0) {
                v115 = as_f32((uint32_t)v114);
            } else {
                v117 = (struct s_142c6cc30_38 *)sub_145033e90(((void *)(v116)));
                local_108 = *(uint128_t *)v117;
                v118 = v117->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v118, 1,   &v119);
                v115 = as_f32((uint32_t)v119);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v121 = *(float_u *)&g_149aa2ac4;
        v120 = a1->f0x420_f32;
        v122 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (!(0.0f > v120)) {
            if (!(v120 > 0.0f)) {
                a1->f0x630_32 = 0;
                goto L_b191;
            }
            v123 = f32_fma(-v121, v122, v120);
            v124 = !(0.0f > v123);
        } else {
            v123 = f32_fma(v121, v122, v120);
            v124 = !(v123 > 0.0f);
        }
        a1->f0x420_f32 = v123;
        if (v124) {
            a1->f0x630_32 = 0;
        } else {
            a1->f0x420_32 = 0;
            a1->f0x630_32 = 0;
        }
    } else {
        v125 = v_fmul32x4(v8, v8);
        v126 = (uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = as_f32((uint32_t)v_shuffle32x4(v126, v126, 0, 0, 0, 0));
        if (__builtin_expect(!!(!(v127 > 0.01f)), 0)) {
            v128 = (struct s_142c6cc30_39 *)sub_142c5eab0(a1);
            if (v128 == NULL) {
                v129 = 0.0f;
                v130 = v8;
                goto L_b130;
            }
            if ((v128->f0x2d_8 & 4) == 0) {
                v129 = 0.0f;
                v130 = v8;
                goto L_b130;
            }
            v130 = v8;
        } else if (*(uint8_t *)&g_149aa2a78 != 1) {
            v130 = v8;
        } else {
            v131 = as_f32(rsqrtss(as_u32(v127)));
            v132 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v127), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v131 * v131 * v127, -0.5f, 0.5f), v131, v131) * v127), 0, 32);
            v133 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            v134 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v135 = as_f32((uint32_t)v_shuffle32x4(v134, v134, 1, 1, 7, 7));
            v136 = f32_max_x86(as_f32((uint32_t)v134), v135);
            v137 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), 0xbf800000, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32) & 0x3f800000);
            v138 = v_select32x4(insert128(v133, (uint32_t)-(int32_t)(as_f32((uint32_t)v133) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v133)) & 0x3f800000);
            if (v136 >= 1e-6f) {
                v139 = (uint128_t)as_u32(1.0f / v136);
                v140 = v_fmul32x4(v134, v_shuffle32x4(v139, v139, 0, 0, 0, 0));
                v141 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140);
                v142 = movemask64x2(v_shuffle32x4(v141, v141, 0, 0, 5, 5));
                if ((v142 & 1) != 0) {
                    v143 = 0x3f800000;
                } else {
                    v143 = v140;
                }
                v144 = insert128(v143, as_u32(as_f32((uint32_t)v143) * as_f32((uint32_t)v137) * as_f32((uint32_t)v132)), 0, 32);
                if (__builtin_expect(!!((v142 & 2) != 0), 1)) {
                    v145 = 1.0f;
                } else {
                    v145 = as_f32((uint32_t)v_shuffle32x4(v140, v140, 1, 1, 3, 3));
                }
                v146 = insert128(v132, as_u32(as_f32((uint32_t)v132) * v145), 0, 32);
                v147 = v_shuffle32x4(v8, v144, 4, 1, 2, 3);
            } else {
                v148 = insert128(v134, (uint32_t)-(int32_t)(v136 <= as_f32((uint32_t)v134)), 0, 32) & v132;
                v146 = insert128(v134, (uint32_t)-(int32_t)(v136 <= v135), 0, 32) & v132;
                v147 = v_shuffle32x4(v8, insert128(v148, as_u32(as_f32((uint32_t)v148) * as_f32((uint32_t)v137)), 0, 32), 4, 1, 2, 3);
            }
            v130 = v_shuffle32x4(v147, insert128(v146, as_u32(as_f32((uint32_t)v146) * as_f32((uint32_t)v138)), 0, 32), 0, 4, 2, 3);
        }
        if ((uint8_t)sub_142c5e9c0(((struct s_142c20a40_0 *)(a1))) != 0) {
            v129 = 0.0f;
        } else if ((uint8_t)sub_142c6eb40(a1) == 0) {
            v129 = 0.0f;
        } else {
            if ((uint8_t)sub_142c6ebd0(a1, local_1b8) == 0) {
                v149 = v_select32x4(insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v130, (uint32_t)-(int32_t)(as_f32((uint32_t)v130) == 0.0f), 0, 32) & 0x3f800000);
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2abc, v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v150);
                v129 = as_f32((uint32_t)v149) * as_f32((uint32_t)v150) * *(float_u *)&g_149aa2ac0;
            } else {
                v129 = *(float_u *)local_1b8;
            }
            v151 = v_fmul32x4(v130, v130);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))) > 0.01f) {
                v152 = a1->f0x3c0_32;
                if (!((v152 >> 9) & 1)) {
                    a1->f0x3c0_16 = v152 | 0x200;
                }
            }
        }
    L_b130:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v153 = a1->f0x420_f32;
        v154 = *(float_u *)&g_149aa2ac4;
        v155 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
        v156 = *(float_u *)v155;
        if (!(v129 > v153)) {
            if (!(v153 > v129)) goto L_b138;
            v153 = f32_fma(-v154, v156, v153);
            v157 = !(v129 > v153);
        } else {
            v153 = f32_fma(v154, v156, v153);
            v157 = !(v153 > v129);
        }
        a1->f0x420_f32 = v153;
        if (!v157) {
            a1->f0x420_f32 = v129;
            v153 = v129;
        }
    L_b138:
        if ((a1->f0x3c1_8 & 2) == 0) {
            v115 = as_f32((uint32_t)v113);
        } else {
            v158 = as_f32((uint32_t)v113) + v153;
            v159 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v158), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v160 = fmodf(v159 + v158, 6.2831855f);
            v161 = as_f32((uint32_t)v160) - v159;
            v115 = as_f32((uint32_t)v_select32x4(insert128(v160, (uint32_t)-(int32_t)(v161 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v160, as_u32(v161), 0, 32)));
        }
        *(uint8_t *)local_1c0 = 0;
        v162 = ((char *)((void *)a1)) + 1040;
        v163 = *(uint128_t *)v162;
        local_f8 = v8;
        local_e8 = v163;
        if ((uint8_t)sub_142c6ed60(a1, ((struct s_140025f40_2 *)(&local_f8)), &local_e8, local_1c0) != 0) {
            v164 = a1->f0x3c0_16;
            if (((uint8_t)v164 & 0x10) == 0) {
                a1->f0x3c0_16 = v164 | 0x10;
            }
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
                if (*(uint8_t *)local_1c0 != 1) {
                    local_128 = *(uint128_t *)v162;
                    local_118 = v8;
                    v165 = (uint64_t)&local_118;
                    v166 = (uint64_t)&local_128;
                } else {
                    local_148 = 0;
                    local_138 = 0;
                    v165 = (uint64_t)&local_138;
                    v166 = (uint64_t)&local_148;
                }
                sub_142c6e860(a1, ((void *)(v165)), ((void *)(v166)));
            }
        }
        *(uint32_u *)local_1b8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_142c6eb40(a1) == 0), 0)) {
            v167 = 0.0f;
        } else if ((uint8_t)sub_142c6ec10(a1, local_1b8) == 0) {
            v168 = v_shuffle32x4(v130, v130, 1, 1, 3, 3);
            v169 = as_f32((uint32_t)v168) * *(float_u *)&g_149aa2a80;
            v167 = as_f32((uint32_t)v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v169)), 0, 32)));
        } else {
            v167 = *(float_u *)local_1b8;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
            v170 = v167 >= 0.0f ? (uint64_t)&a1->f0x5ac_32 : (uint64_t)&g_149aa2a90;
            if (!f32_lessgreater(v167, 0.0f)) {
                v171 = 0;
            } else {
                v172 = *(float_u *)v170;
                v173 = v172 * as_f32(as_u32(v167) & 0x7fffffff);
                if (!(v172 > 0.0f)) {
                    v171 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v173 < v172), (uint128_t)as_u32(v172), (uint128_t)as_u32(f32_min_x86(0.0f, v173)));
                } else {
                    v171 = (uint128_t)as_u32(f32_min_x86(v172, v173));
                }
            }
        } else {
            v174 = *(float_u *)&g_149aa2a90;
            v175 = a1->f0x5ac_f32;
            v176 = v174 + *(float_u *)&g_149aa2a84;
            v177 = v175 - v174;
            if ((a1->f0x3c0_8 & 0x10) != 0) {
                v178 = v175 - *(float_u *)&g_149aa2a8c;
                sub_142c5a740(a1);
                if ((uint8_t)sub_142c6ef00(a1) != 0 && as_f32(as_u32(v178) & 0x7fffffff) >= *(float_u *)&g_149aa2ce8) {
                    if (*(uint8_t *)local_1c0 != 1) {
                        local_168 = *(uint128_t *)v162;
                        local_158 = v8;
                        v179 = (uint64_t)&local_158;
                        v180 = (uint64_t)&local_168;
                    } else {
                        local_188 = 0;
                        local_178 = 0;
                        v179 = (uint64_t)&local_178;
                        v180 = (uint64_t)&local_188;
                    }
                    sub_142c6e860(a1, ((void *)(v179)), ((void *)(v180)));
                }
            } else {
                v181 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                if (v181 >= 0.0f && v181 > *(float_u *)&g_149aa2f2c) {
                    v182 = v177 / (*(float_u *)&g_149aa2a8c - v174);
                    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v182 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v182)), 0, 32))) >= *(float_u *)&g_149aa2f30) {
                        v183 = a1->f0x3a8_64;
                        if (((uint8_t)v183 & 2) == 0) {
                            a1->f0x3a8_64 = v183 | 2;
                        }
                    }
                }
            }
            v184 = f32_fma(v167, 0.5f, 0.5f);
            v185 = sub_142c6ef50(a1);
            v186 = ((uint8_t)a1->f0x3c0_16 & 0x40) == 0;
            if (__builtin_expect(!!((~(uint8_t)v185 & v186) == 0), 1)) {
                if (!v186) {
                    v187 = a1->f0x814_f32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v188 = v187 * *(float_u *)v155;
                    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 0, 1,   &v189);
                    a1->f0x5ac_f32 = f32_fma(-(v188 * as_f32((uint32_t)v189)), *(float_u *)&g_149aa2cd4, a1->f0x5ac_f32);
                    v185 = (uint32_t)v185;
                }
                if ((uint8_t)v185 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v190 = *(float_u *)v155;
                    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v191);
                    a1->f0x5ac_f32 = f32_fma(-(v190 * as_f32((uint32_t)v191)), *(float_u *)&g_149aa2cd8, a1->f0x5ac_f32);
                }
                v192 = sub_142c6f000(a1);
                a1->f0x5ac_f32 = f32_max_x86(a1->f0x5ac_f32, as_f32((uint32_t)v192));
            }
            v171 = insert128(0x3f000000, as_u32(f32_fma(v177, v184, v176)), 0, 32);
            if (__builtin_expect(!!(*(uint8_t *)&g_149aa2cf0 == 1), 1)) {
                if (__builtin_expect(!!(0.1f >= as_f32(as_u32(a1->f0x5ac_f32 - *(float_u *)&g_149aa2a90) & 0x7fffffff)), 1)) {
                    v193 = a1->f0x5b8_32;
                    v194 = *(uint32_u *)&g_14a955174;
                    if (v193 < 0) {
                        a1->f0x5b8_32 = v194;
                    } else {
                        v195 = sub_144dc06d0((uint32_t)v193, v194);
                        if ((uint32_t)v195 > *(uint32_u *)&g_149aa2ce4) {
                            sub_142c5a740(a1);
                            v171 = a1->f0x5ac_32;
                            a1->f0x5b8_32 = 0xffffffff;
                            if ((uint8_t)sub_142c6ef00(a1) != 0 && *(uint8_t *)&g_149aa2cf1 == 1) {
                                local_1a8 = 0;
                                local_198 = 0;
                                sub_142c6e860(a1, &local_198, &local_1a8);
                            }
                        }
                    }
                } else {
                    a1->f0x5b8_32 = 0xffffffff;
                }
            }
        }
        v196 = f32_min_x86(as_f32((uint32_t)v171), a1->f0x5ac_f32);
        v197 = *(float_u *)&g_149aa2a90;
        v198 = v_select32x4(insert128(v171, (uint32_t)-(int32_t)(v196 < v197), 0, 32), (uint128_t)as_u32(v197), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa2a8c, v196)));
        if ((uint8_t)sub_142c6f0a0(a1) == 0) {
            v199 = as_f32((uint32_t)v198);
            a1->f0x630_f32 = v199;
        } else {
            v200 = f32_min_x86(as_f32((uint32_t)v198), *(float_u *)&g_149aa2a88);
            a1->f0x630_f32 = v200;
        }
    }
L_b191:
    a1->f0x610_32 = *(uint32_u *)&g_149aa2ab8;
    v201 = (struct s_142dab780_0 *)sub_14520f7a0(a2->f0x9c_32);
    if (v201 != NULL) {
        if ((uint8_t)sub_142dab780(v201, ((struct s_140089a50_32 *)(local_1b8)), 1, 0) != 0) {
            v202 = v115 - as_f32((uint32_t)v114);
            v203 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v202), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v204 = fmodf(v203 + v202, 6.2831855f);
            v205 = as_f32((uint32_t)v204) - v203;
            v206 = as_f32((uint32_t)v_select32x4(insert128(v204, (uint32_t)-(int32_t)(v205 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v204, as_u32(v205), 0, 32)));
            if (!(0.0f > v206)) {
                v207 = f32_min_x86(v206, *(float_u *)&local_1b8[4]);
            } else {
                v207 = f32_max_x86(v206, *(float_u *)local_1b8);
            }
            v115 = as_f32((uint32_t)v114) + v207;
        }
    }
    a1->f0x618_f32 = v115;
    *(uint128_t *)&a1->f0x400_32 = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = v8;
    a1->f0x590_f32 = v115;
    a1->f0x80c_32 = a1->f0x7fc_32;
    v208 = sub_142c687d0();
    v209 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = ((-(int32_t)((uint32_t)v208 == 1) ^ v209) & 0x10) ^ (uint32_t)((v209 & 0xfffffff7) + ((uint64_t)((uint32_t)v208 == 2) << 3));
    return;
}

void sub_142c6e330(struct class_146344fb0 *a1, struct s_142c6e330_1 *a2)
{
    uint32_t v1, v2, v8, v13, v28, v33;
    uint16_t v3, v4, v5, v9, v10, v11, v12;
    struct s_142c6e330_33 *v6;
    bool v7, v24, v34;
    float v14, v15, v17, v18, v19, v20, v22, v23, v26, v29, v30, v31, v32, v35, v36, v37, v39, v40, v42,
        v43, v44, v46, v47, v49, v50, v51;
    uint128_t v16, v25, v27, v38, v48;
    uint64_t v21, v41;
    struct s_142dab780_0 *v45;
    uint8_t local_a8[8];
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 != 3), 1)) {
        if (v1 == 2) {
            v2 = a1->f0x3c0_32;
            if (((uint8_t)~v2 & 5) == 0) goto L_142c6e3a6;
            v3 = v2 | 5;
            a1->f0x3c0_16 = v3;
            goto L_142c6e3a6;
        }
        if (v1 != 1) goto L_142c6e3a6;
    }
    v4 = a1->f0x3c0_16;
    if (((uint8_t)v4 & 1) == 0) {
        v5 = (uint32_t)v4 | 1;
        a1->f0x3c0_16 = v5;
    }
L_142c6e3a6:
    a1->f0x7fc_32 = 0;
    v6 = (struct s_142c6e330_33 *)sub_142c624e0(a1);
    v7 = v6 == NULL;
    if (__builtin_expect(!!(!v7), 1)) {
        v8 = v6->f0x2c_32;
        if ((int8_t)v8 < 0) {
            v9 = a1->f0x3c0_16;
            if (((uint8_t)v9 & 0x40) != 0) {
                a1->f0x7fc_32 = a1->f0x810_32;
            } else {
                v10 = (uint32_t)v9 | 0x40;
                a1->f0x3c0_16 = v10;
                a1->f0x7fc_32 = a1->f0x810_32;
            }
        } else if ((v8 >> 8) & 1) {
            v11 = a1->f0x3c0_16;
            if ((int8_t)v11 < 0) {
                a1->f0x7fc_32 = a1->f0x810_32;
            } else {
                v12 = (uint32_t)v11 | 0x80;
                a1->f0x3c0_16 = v12;
                a1->f0x7fc_32 = a1->f0x810_32;
            }
        }
        if ((v8 >> 9) & 1) {
            v6->f0x2c_32 = v8 & 0xfffffdff;
            local_88 = 0;
            local_78 = 0;
            sub_142c6e860(a1, &local_78, &local_88);
        }
    }
    if ((a1->f0xd0_32 & 0x1f00000) != 0x200000) {
        sub_142c68710(a1);
    } else {
        v13 = *(uint32_u *)&g_149aa2f3c;
        *(uint32_u *)local_a8 = *(uint32_u *)&g_149aa2f38;
        local_8c = v13;
        sub_142c6ea70(a1, local_a8, &local_8c);
        v14 = *(float_u *)local_a8;
        v15 = as_f32(local_8c);
        a1->f0x6b0_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
        a1->f0x698_32 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    }
    sub_142c5a740(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_142c5e900)(a1,   &v16);
    if ((uint8_t)sub_142c5e350(a1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = a1->f0x420_f32;
        v18 = *(float_u *)&g_149aa2ac4;
        v19 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (!(0.0f > v17)) {
            if (!(v17 > 0.0f)) {
                v20 = 0.0f;
                v21 = 1584;
                v22 = as_f32((uint32_t)v16);
                goto L_b63;
            }
            v23 = f32_fma(-v18, v19, v17);
            v21 = 1584;
            v24 = !(0.0f > v23);
        } else {
            v23 = f32_fma(v18, v19, v17);
            v21 = 1584;
            v24 = !(v23 > 0.0f);
        }
        a1->f0x420_f32 = v23;
        if (v24) {
            v20 = 0.0f;
            v22 = as_f32((uint32_t)v16);
        } else {
            a1->f0x420_32 = 0;
            v20 = 0.0f;
            v22 = as_f32((uint32_t)v16);
        }
    } else {
        a1->f0x610_32 = *(uint32_u *)&g_149aa2ab8;
        v25 = sub_142c5ea20(((struct s_142c20a40_0 *)(a1)));
        if (v7 || (v6->f0x2d_8 & 4) == 0) {
            v26 = 0.0f;
        } else if ((uint8_t)sub_142c6eb40(a1) == 0) {
            v26 = 0.0f;
        } else {
            if ((uint8_t)sub_142c5e9c0(((struct s_142c20a40_0 *)(a1))) != 0) {
                v26 = 0.0f;
            } else if ((uint8_t)sub_142c6ebd0(a1, local_a8) == 0) {
                v26 = 0.0f;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(*(uint32_u *)&g_149aa2abc, *(uint32_u *)local_a8,   &v27);
                v26 = as_f32((uint32_t)v27);
            }
            v28 = a1->f0x3c0_32;
            if (!((v28 >> 9) & 1)) {
                a1->f0x3c0_16 = v28 | 0x200;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = a1->f0x420_f32;
        v30 = *(float_u *)&g_149aa2ac4;
        v31 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (!(v26 > v29)) {
            if (!(v29 > v26)) goto L_b43;
            v32 = f32_fma(-v30, v31, v29);
            v33 = as_u32(v32);
            v34 = !(v26 > v32);
        } else {
            v35 = f32_fma(v30, v31, v29);
            v33 = as_u32(v35);
            v34 = !(v35 > v26);
        }
        a1->f0x420_32 = v33;
        if (!v34) {
            a1->f0x420_f32 = v26;
        }
    L_b43:
        if ((a1->f0x3c1_8 & 2) == 0) {
            v20 = as_f32((uint32_t)v25);
        } else {
            if ((uint8_t)sub_142c5e9c0(((struct s_142c20a40_0 *)(a1))) != 0) {
                v20 = as_f32((uint32_t)v25);
            } else {
                v36 = as_f32((uint32_t)v16) - a1->f0x420_f32;
                v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v38 = fmodf(v37 + v36, 6.2831855f);
                v39 = as_f32((uint32_t)v38) - v37;
                v20 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
            }
            if ((uint8_t)sub_142c6ec10(a1, local_a8) != 0) {
                v40 = *(float_u *)local_a8;
                v41 = v40 >= 0.0f ? (uint64_t)a1 + 1452 : (uint64_t)&g_149aa2a90;
                if (!f32_lessgreater(0.0f, v40)) {
                    v42 = 0.0f;
                } else {
                    v43 = *(float_u *)v41;
                    v44 = v43 * as_f32(as_u32(v40) & 0x7fffffff);
                    if (!(v43 > 0.0f)) {
                        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < v43), (uint128_t)as_u32(v43), (uint128_t)as_u32(f32_min_x86(0.0f, v44))));
                    } else {
                        v42 = f32_min_x86(v43, v44);
                    }
                }
                a1->f0x630_f32 = v42;
            }
        }
        v45 = (struct s_142dab780_0 *)sub_14520f7a0(a2->f0x9c_32);
        if (v45 == NULL) {
            v21 = 1560;
            v22 = v20;
        } else if ((uint8_t)sub_142dab780(v45, ((struct s_140089a50_32 *)(local_a8)), 1, 0) == 0) {
            v21 = 1560;
            v22 = v20;
        } else {
            v46 = v20 - as_f32((uint32_t)v16);
            v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v48 = fmodf(v47 + v46, 6.2831855f);
            v49 = as_f32((uint32_t)v48) - v47;
            v50 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32)));
            if (!(0.0f > v50)) {
                v51 = f32_min_x86(v50, *(float_u *)&local_a8[4]);
            } else {
                v51 = f32_max_x86(v50, *(float_u *)local_a8);
            }
            v20 = v51 + as_f32((uint32_t)v16);
            v21 = 1560;
            v22 = v20;
        }
    }
L_b63:
    *(float_u *)(((char *)((void *)a1)) + v21) = v20;
    a1->f0x590_f32 = v22;
    sub_142c6cb70(a1); return;
}

uint64_t sub_142c6e840(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)8240 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 14));
}

void sub_142c6e860(struct class_146344fb0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v10, v13, v17, v18, v19, v20, v21;
    struct s_142c6e860_32 *v3;
    uint64_t v4, v7;
    uint32_t v5, v9, v16;
    float v6, v11, v12, v14, v15;
    struct s_142c6e860_33 *v8;
    uint128_t local_68;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v3 = (struct s_142c6e860_32 *)a1->f0x10_64;
    v4 = sub_144327580(v3);
    if ((uint32_t)v4 >= 2) {
        if ((uint8_t)sub_14138dc70((uint32_t)v4) == 0) goto L_b4;
    }
    if ((int8_t)a1->f0x3aa_8 >= 0) {
        v5 = *(uint32_u *)(g_149aa2f14 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) != 0x200000) << 2));
        if ((uint32_t)sub_144dc06d0(a1->f0x440_32, *(uint32_u *)&g_14a955174) >= v5) {
            if (sub_142c6ec50(v3) == 0) {
                a1->f0x3cc_8 = a1->f0x3cc_8 | 0x80;
                return;
            }
            if (v3 == NULL) {
                v6 = 0.0f;
            } else {
                v7 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
                if (v7 == 0) {
                    v6 = 0.0f;
                } else {
                    v8 = (struct s_142c6e860_33 *)sub_144ecfea0(((void *)(v7)));
                    local_68 = *(uint128_t *)v8;
                    v9 = v8->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v9, 1,   &v10);
                    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)sub_14430fa60(v3, 0));
                    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v13 = fmodf(v12 + v11, 6.2831855f);
                    v14 = as_f32((uint32_t)v13) - v12;
                    v6 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
                }
            }
            v15 = *(float_u *)&g_149aa2ccc;
            if (as_f32(as_u32(v15) ^ 0x80000000) > v6) {
                v16 = 3;
            } else if (v6 > v15) {
                v16 = 4;
            } else {
                v17 = v_fsub32x4(v2, v1);
                v18 = v_fmul32x4(v17, v17);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0f) || (v19 = (uint64_t)v17, v20 = v_fmul32x4(v_shuffle64x2(v19, v19, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000)), !(*(float_u *)&g_149aa2cbc > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))))) {
                    v16 = 2;
                } else {
                    v21 = v_fmul32x4(v17, 0x3f800000);
                    v16 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f) + 3;
                }
            }
            if (v16 == a1->f0x458_32) {
                a1->f0x3cc_8 = a1->f0x3cc_8 | 0x80;
                return;
            }
            a1->f0x458_32 = v16;
            a1->f0x3cc_8 = a1->f0x3cc_8 | 0x80;
            return;
        }
    }
L_b4:
    if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
        return;
    }
    a1->f0x3cc_8 = a1->f0x3cc_8 | 0x80;
    return;
}

void sub_142c6ea70(struct class_146344fb0 *a1, void *a2, void *a3)
{
    struct s_142c6ea70_32 *v1;
    uint128_t v2;
    float v3, v4, v5, v6, v7;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
        return;
    }
    v1 = (struct s_142c6ea70_32 *)a1->f0x8b0_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 1, 1, 1,   &v2);
    v3 = as_f32((uint32_t)v2) * *(float_u *)&g_149aa2f4c;
    if (!(0.0f >= v3)) {
        v4 = a1->f0x738_f32;
        v5 = a1->f0x750_f32;
        if (*(uint8_t *)&g_149aa2f48 != 0) {
            v4 = as_f32(as_u32(v4) ^ 0x80000000);
        }
        v6 = f32_fma(v3, v4, *(float_u *)a2);
        *(uint32_u *)a2 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
        v7 = f32_fma(v3, v5, *(float_u *)a3);
        *(uint32_u *)a3 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    }
    return;
}

int8_t sub_142c6eb40(struct class_146344fb0 *a1)
{
    struct s_142c6eb40_32 *v1;
    struct s_142c6eb40_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_142c6eb40_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c6eb40_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 0x20) != 0) {
                if ((uint8_t)sub_14173aab0(v1, 1, 0.05f, -1.0f) == 0) {
                    return 0;
                }
            }
        }
    }
    v3 = a1->f0xd0_32;
    if (__builtin_expect(!!((v3 & 0x1fc0000) != 0x200000), 0)) {
        v4 = v3 & 0x1f80000;
        if (v4 == 0x280000) {
            return 0;
        }
        v5 = v4;
    } else {
        v5 = sub_144dc06d0(a1->f0x3d4_32, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v5 < *(uint32_u *)&g_149aa2ac8) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_142c6ebd0(struct class_146344fb0 *a1, void *a2)
{
    struct s_142c6ebd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c6ebd0_32 *)sub_142c5eab0(a1);
    if (v1 == NULL || (v1->f0x2d_8 & 4) == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)a2 = a1->f0x680_32;
        v2 = 1;
    }
    return v2;
}

int8_t sub_142c6ec10(struct class_146344fb0 *a1, void *a2)
{
    struct s_142c6ec10_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c6ec10_32 *)sub_142c5eab0(a1);
    if (v1 == NULL || (v1->f0x2d_8 & 4) == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)a2 = a1->f0x684_32;
        v2 = 1;
    }
    return v2;
}

uint64_t sub_142c6ec50(struct s_142c6ec50_0 *a1)
{
    struct s_142c6ec50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c6ec50_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x2150_64;
        }
    }
    return 0;
}

float sub_142c6ec80(void)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_149aa2d48;
    v2 = (uint32_t)sub_1422d7690() - 1;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return as_f32(v1);
    }
    switch ((uint64_t)v2) {
    case 0:
        v1 = *(uint32_u *)&g_149aa2d4c;
        break;
    case 1:
        v1 = *(uint32_u *)&g_149aa2d50;
        break;
    case 2:
        v1 = *(uint32_u *)&g_149aa2d54;
        break;
    case 3:
        v1 = as_u32(*(float_u *)&g_14abbef4c * *(float_u *)&g_149aa2d58);
        break;
    default:
        __unreachable();
    }
    return as_f32(v1);
}

uint64_t sub_142c6ecf0(uint128_t a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    float v1;
    uint128_t v2;
    uint64_t v3;

    v1 = as_f32(a5);
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_149aa2c2c, (uint128_t)as_u32(v1));
    if (as_f32((uint32_t)v2) > as_f32(as_u32(a3) & 0x7fffffff)) {
        if (as_f32((uint32_t)v2) > as_f32(as_u32(a4) & 0x7fffffff)) {
            v3 = (rax & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = (uint32_t)(v_fcmp_olt32x4(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2) & v_fcmp_olt32x4(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142c6ed60(struct class_146344fb0 *a1, struct s_142c6ed60_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v12, v13, v16;
    struct s_142c6ed60_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10;
    int32_t v11, v14;
    struct s_142c6f160_0 *v15;

    *(uint8_t *)a4 = 0;
    if ((a1->f0x3ac_8 & 0x40) == 0) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        if (v1 != 0x200000) {
            v2 = (struct s_142c6ed60_32 *)(uint64_t)v1;
        } else {
            v2 = (struct s_142c6ed60_32 *)sub_142c5d610(((struct s_142c20a40_0 *)(a1)));
            if ((uint8_t)(uint64_t)v2 != 0) goto L_b5;
            v2 = (struct s_142c6ed60_32 *)(uint64_t)(a1->f0xd0_32 & 0x1fc0000);
        }
        if ((uint32_t)(uint64_t)v2 != 0x240000) goto L_b7;
    L_b5:
        if (a2->f0x4_f32 > 0.0f) {
            v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
            v4 = v_fmul32x4(v3, v3);
            v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = rsqrtps(v6);
            v8 = (uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v3);
            v9 = v_fmul32x4(v_shuffle64x2(v8, v8, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= *(float_u *)&g_149aa2cb8) {
                v10 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                if (v10 >= *(float_u *)&g_149aa2cc0) {
                    a1->f0x424_32 = 0xffffffff;
                    return 1;
                }
                if (v10 >= *(float_u *)&g_149aa2cc4) {
                    v11 = a1->f0x424_32;
                    v12 = *(uint32_u *)&g_14abbef44;
                    if (v11 > -1) {
                        v13 = v11;
                    } else {
                        a1->f0x424_32 = v12;
                        v13 = v12;
                    }
                    v14 = v12 - v13 + 1;
                    if (v14 < *(int32_u *)&g_149aa2cc8) {
                        return 0;
                    }
                    v2 = (struct s_142c6ed60_32 *)(uint64_t)(uint32_t)v14;
                    a1->f0x424_32 = 0xffffffff;
                    return 1;
                }
            }
        }
    }
L_b7:
    a1->f0x424_32 = 0xffffffff;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000 || *(uint8_t *)&g_149aa2cd0 == 1) {
        v15 = (struct s_142c6f160_0 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v15 != NULL) {
            v2 = (struct s_142c6ed60_32 *)sub_142c6f160(v15);
            if ((uint8_t)(uint64_t)v2 != 0) {
                *(uint8_t *)a4 = 1;
                return 1;
            }
        }
    }
    v2 = (struct s_142c6ed60_32 *)sub_142c624e0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v16 = v2->f0x2c_32;
    if ((v16 >> 9) & 1) {
        *(uint8_t *)a4 = 1;
        v2->f0x2c_32 = v16 & 0xfffffdff;
        return 1;
    }
    return 0;
}

int8_t sub_142c6ef00(struct class_146344fb0 *a1)
{
    struct s_142c6f100_0 *v1;
    uint128_t v2;

    v1 = (struct s_142c6f100_0 *)a1->f0x930_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_142c6f100(v1) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 0, 1,   &v2);
            return as_f32((uint32_t)v2) > *(float_u *)&g_149aa2cec;
        }
    }
    return 0;
}

int8_t sub_142c6ef50(struct class_146344fb0 *a1)
{
    uint8_t v1;
    struct s_142553e00_0 *v2;
    uint128_t v3;
    int32_t v4;
    uint32_t v5;
    uint64_t v6;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
        v1 = 0;
    } else if (*(float_u *)&g_149aa2f20 > a1->f0xd4_f32) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_142c66750(a1) != 0) {
            v2 = (struct s_142553e00_0 *)sub_142c5eab0(a1);
            if (v2 == NULL) {
                a1->f0x93c_32 = 0xffffffff;
                return 1;
            }
            v3 = ((float (*)(FD_ANYARGS))sub_142553e00)(v2,   &v2);
            if (!(as_f32((uint32_t)v3) > *(float_u *)&g_149aa2f1c)) {
                a1->f0x93c_32 = 0xffffffff;
                return 1;
            }
            v4 = a1->f0x93c_32;
            v5 = *(uint32_u *)&g_14abbef40;
            if (v4 > -1) {
                v6 = (uint32_t)v4;
            } else {
                a1->f0x93c_32 = v5;
                v6 = v5;
            }
            v2 = (struct s_142553e00_0 *)(uint64_t)(uint32_t)sub_144dc06d0(v6, v5);
            if (!((float)(int64_t)v2 > *(float_u *)&g_149aa2f28 * 1000.0f)) {
                return 1;
            }
            return 0;
        }
        v1 = 0;
    }
    return v1;
}

float sub_142c6f000(struct class_146344fb0 *a1)
{
    float v1, v3, v4, v5, v6, v7;
    uint128_t v2;

    v1 = *(float_u *)&g_149aa2a8c;
    ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 0, 0,   &v2);
    v3 = *(float_u *)&g_149aa2a8c;
    v4 = *(float_u *)&g_149aa2a90;
    v5 = *(float_u *)&g_149aa2a98;
    if (as_f32((uint32_t)v2) > 0.0f) {
        v6 = *(float_u *)&g_149aa2a94;
        v7 = f32_fma(v6 - v5, as_f32((uint32_t)v2), v5);
        if (!(v6 > v5)) {
            v5 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v7 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, v7))));
        } else {
            v5 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v7 < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, v7))));
        }
    }
    return f32_fma(-v5, as_f32((uint32_t)((uint128_t)as_u32(v3 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v1);
}

int32_t sub_142c6f0a0(struct class_146344fb0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144327580_0 *v3;

    v1 = sub_142c66750(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_144327580_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144339c50(v3) == 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x240000), 1)) {
            v4 = sub_144327580(v3);
            if ((uint8_t)sub_14138dc70((uint32_t)v4) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_142c6f100(struct s_142c6f100_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x6c_32;
    v2 = a1->f0xc4_32;
    if ((v1 | v2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 104))) == 0) {
            return 0;
        }
        v3 = a1->f0xc4_32;
    }
    if ((uint32_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return sub_141df2d60(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 192)));
}

void *sub_142c6f160(struct s_142c6f160_0 *a1)
{
    struct s_14501bc50_0 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    void *v4;
    uint64_t local_18;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x348c_16, a1->f0x348e_8);
    v1 = (struct s_14501bc50_0 *)local_18;
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(v1))), 0, 0.5f, v2);
    if ((uint8_t)v3 != 0) {
        v4 = (void *)((v3 & 0xffffffffffffff00) | 1);
    } else {
        if ((uint32_t)sub_1422d7690() == 4) {
            v5 = *(uint32_u *)&g_14a9b3f50;
            return ((void *)(sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(v1))), 0, 0.5f, v5)));
        }
        v4 = NULL;
    }
    return v4;
}

void sub_142c6f210(struct class_146344fb0 *a1, struct s_142c6f210_1 *a2)
{
    struct s_142c6f210_32 *v1;
    uint64_t v2, v3, v8, v13, v14, v15, v16, v19, v24;
    struct s_142c6f210_34 *v4;
    uint32_t v5, v9, v10;
    uint128_t v6, v11, v12;
    uint8_t v7, v22;
    struct s_142c6f210_33 *v17;
    struct s_142c6f210_35 *v18, *v20;
    bool v21, v23;
    uint64_t local_68;
    uint64_t local_60;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c6f210_32 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        sub_142523db0(v1->f0x54_32, 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_142c759e0(a1, a2) == 0), 0)) {
        v2 = 13;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    sub_142c62030(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32, 1);
    sub_142c69a60(a1);
    if ((a1->f0xd0_32 & 0xfe000000) == 0x10000000) {
        v3 = a1->f0x3a8_64;
        if (__builtin_expect(!!((v3 >> 48) & 1), 1)) {
            v4 = (struct s_142c6f210_34 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v4 != NULL) {
                if (__builtin_expect(!!((uint32_t)sub_142c687d0() == 0), 1)) {
                    if (*(uint8_t *)&g_149aa2be0 != 1) {
                        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_60, v4->f0x3494_16, v4->f0x3496_8);
                        v5 = *(uint32_u *)&g_14a9b3f50;
                        v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v5);
                        v8 = v4->f0x3490_16;
                        v7 = v4->f0x3492_8;
                        v9 = v5;
                    } else {
                        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_60, v4->f0x349c_16, v4->f0x349e_8);
                        v10 = *(uint32_u *)&g_14a9b3f50;
                        v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), v10);
                        v7 = v4->f0x349a_8;
                        v8 = v4->f0x3498_16;
                        v9 = v10;
                    }
                    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_68, v8, v7);
                    v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_68))))), v9);
                    v12 = v_shuffle32x4(v_shuffle32x4(v11, v6, 0, 4, 2, 3), v11, 0, 1, 4, 4);
                    if ((uint8_t)sub_142c6ecf0(a1->f0x400_32, a1->f0x404_32, v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3), 0xbf800000) != 0) {
                        v13 = a1->f0x3a8_64;
                        if ((v13 & 0x3000000000000) == 0x2000000000000) goto L_b15;
                        v14 = v13 | 0x2000000000000;
                        a1->f0x3a8_64 = (v13 & 0x1000000000000) == 0 ? v14 : v14 & 0xfffeffffffffffff;
                        goto L_b15;
                    }
                }
            }
        }
        if ((v3 & 0x3000000000000) == 0x1000000000000) {
            if (!(a1->f0xd4_f32 > *(float_u *)&g_149aa2d7c)) {
                sub_144318630(a2, 0);
                goto L_b19;
            }
        }
    L_b15:
        if (!(*(float_u *)&g_149aa2d78 > a1->f0xd4_f32)) {
            v15 = a1->f0x3a8_64;
            if ((v15 & 0x1000000000000) != 0) {
                a1->f0x3a8_64 = v15 & 0xfffeffffffffffff;
            }
        } else {
            sub_144318630(a2, 0);
        }
    }
L_b19:
    if ((a1->f0x3c0_8 & 5) != 0) {
        sub_1453e1070(a1, 0xffffffff);
        v16 = sub_1417b34a0(a2, 1, 0, 0);
        if ((uint8_t)sub_1407f5c70((uint32_t)v16) != 0) {
            if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
                sub_142c69b00(a1);
            } else {
                v17 = (struct s_142c6f210_33 *)a1->f0x10_64;
                if (v17 == NULL) {
                    sub_142c69b00(a1);
                } else if ((uint8_t)sub_144da28f0(v17->f0x9c_32) == 0) {
                    sub_142c69b00(a1);
                } else {
                    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) == 0) {
                        if (a1->f0xd4_f32 > 0.5f) {
                            sub_142c6a6e0(a1);
                        }
                    } else {
                        sub_142c6a400(a1, a2);
                    }
                    if (*(uint8_t *)&g_149aa2fa1 != 1) {
                        sub_142c69b00(a1);
                    } else if ((a1->f0x3c0_8 & 2) != 0) {
                        sub_142c69b00(a1);
                    } else {
                        sub_142c62490(a1);
                    }
                }
            }
            if ((uint8_t)sub_142c72810(a1) == 0) {
                a1->f0x3cd_8 = a1->f0x3cd_8 | 2;
            } else {
                if (__builtin_expect(!!((a1->f0x3c0_8 & 4) != 0), 0)) {
                    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) != 0) {
                        v2 = 5;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                        sub_144ecf9b0(); return;
                    }
                }
                if ((a1->f0x434_32 & 0xfffffffe) == 2) {
                    v2 = 5;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
            }
            v18 = (struct s_142c6f210_35 *)sub_142da4bd0(a2);
            v19 = a1->f0x3a8_64;
            if ((v19 >> 46) & 1) {
                v20 = (struct s_142c6f210_35 *)sub_14520f7a0(a2->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (uint32_t)(uint64_t)v18 == 1;
                    if (!v21 && (v20->f0x10_8 & 0x20) == 0) {
                        v22 = v21;
                        if (((v19 & 0x1000000000) != 0) ^ v21) {
                            a1->f0x3a8_64 = (v22 != 0 ? (uint64_t)0x1000000000 : 0) | (v19 & 0xffffffefffffffff);
                            goto L_b52;
                        }
                        goto L_b52;
                    }
                    v20 = (struct s_142c6f210_35 *)sub_142dad670(((struct s_142c3e400_36 *)(v20)));
                    v19 = a1->f0x3a8_64;
                    if ((v19 & 0x400000000000) != 0) {
                        v19 = v19 & 0xffffbfffffffffff;
                        a1->f0x3a8_64 = v19;
                    }
                }
            } else {
                v20 = v18;
            }
            v23 = (uint32_t)(uint64_t)v18 == 1;
            v22 = v23;
            if (v23 ^ ((v19 & 0x1000000000) != 0)) {
                a1->f0x3a8_64 = (v22 != 0 ? (uint64_t)0x1000000000 : 0) | (v19 & 0xffffffefffffffff);
            }
        L_b52:
            if (v22 != 0) {
                v24 = ((uint64_t)(sub_144313760(a2)));
                if (v24 == 0 || (*(uint8_t *)v24 & 1) == 0) {
                    sub_144318630(a2, 0);
                }
            }
            if ((uint8_t)sub_142c74f90(a1) != 0) {
                sub_144ecf9b0(); return;
            }
            sub_142c74fd0(a1);
            sub_144ecf9b0(); return;
        }
    }
    sub_144135560(a2, 28);
    v2 = 13;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_142c6f680(struct class_146344fb0 *a1, struct s_142c6f680_1 *a2)
{
    struct s_142c6f680_32 *v1;
    struct s_142c6f680_33 *v2;
    float v3, v4, v5, v7;
    uint128_t v6;
    uint32_t v8, v11;
    uint64_t v9, v12, v13;
    struct s_142c6f680_34 *v10;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c6f680_32 *)sub_142c624e0(a1);
    if (v1 != NULL) {
        sub_142523db0(v1->f0x54_32, 1);
    }
    v2 = (struct s_142c6f680_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe60_8 = v2->f0xe60_8 | 0x20;
    }
    sub_142c68af0(((struct s_142c20a40_0 *)(a1)), local_68, 0);
    v3 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_68[4])));
    v4 = a1->f0x7c8_f32 - v3;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    if (as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa2bb8) {
        local_58 = *(uint128_t *)local_68;
        if ((uint8_t)sub_142c68db0(a1, &local_58) != 0) {
            a1->f0x7c8_f32 = v3;
        }
    }
    v8 = a1->f0x434_32;
    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) == 0) {
        v9 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
        sub_144ecf9b0(); return;
    }
    if (((v8 != 1) | (uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1)))) == 0) {
        v9 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
        sub_144ecf9b0(); return;
    }
    sub_142c74df0(a1);
    if (v8 != 3) {
        if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) == 0 || (a1->f0x3c0_8 & 4) != 0) goto L_142c6f818;
    }
    v10 = (struct s_142c6f680_34 *)a1->f0x10_64;
    v11 = (uint32_t)sub_142c74ee0(v10, a1->f0x89c_32);
    if (v11 != 4) {
        if (!(v11 == 2)) {
            if (v11 == 1) {
                v9 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
                sub_144ecf9b0(); return;
            }
            if (*(uint8_t *)&g_149aa2bcf != 0) goto L_142c6f818;
        } else {
            if (*(uint8_t *)&g_149aa2bce != 0) goto L_142c6f818;
        }
        v12 = v10->f0x9c_32;
        sub_142c55c00(v12, 1);
        v9 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
        sub_144ecf9b0(); return;
    }
L_142c6f818:
    if ((uint8_t)sub_142c72810(a1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142c74f90(a1) != 0), 0)) {
            sub_144ecf9b0(); return;
        }
        sub_142c74fd0(a1);
        sub_144ecf9b0(); return;
    }
    v13 = *(uint32_u *)(a1->f0x10_64 + 156);
    sub_142c55c00(v13, 1);
    v9 = 4;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
    sub_144ecf9b0(); return;
}

void sub_142c6f890(struct class_146344fb0 *a1, struct s_142c6f890_1 *a2)
{
    struct s_142c6f890_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v14, v16, v17, v20, v22, v23, v26, v28, v29, v36, v40, v43, v44, v45;
    struct s_142c6f890_33 *v3;
    uint128_t v5, v7, v38, v39;
    uint64_t v6, v33, v34, v35, v37, v41, v42, v46, v48, v49, v50, v52;
    struct s_142c6f890_34 *v9;
    void *v12, *v18, *v24, *v30;
    struct s_142c6f890_35 *v13;
    struct s_142c6f890_36 *v15;
    struct s_142c6f890_37 *v19;
    struct s_142c6f890_38 *v21;
    struct s_142c6f890_39 *v25;
    struct s_142c6f890_40 *v27;
    struct s_142c6f890_41 *v31;
    int8_t v32;
    struct s_142c6f890_43 *v47;
    struct s_142c6f890_42 *v51;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x460_64 == 0) {
        v1 = (struct s_142c6f890_32 *)sub_142c624e0(a1);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
            sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
        v2 = v1->f0x54_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0 && (a1->f0x3aa_8 & 0x40) == 0) {
                    v5 = sub_142553e00(v1);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > *(float_u *)&g_149aa2dc8) || (a1->f0x3c0_8 & 0xc0) != 0), 1)) {
                        v6 = a1->f0x3a8_64;
                        if (!((v6 >> 22) & 1)) {
                            a1->f0x3a8_64 = v6 | 0x400000;
                        }
                    } else {
                        v7 = *(uint32_u *)&g_149aa2dcc;
                        sub_142c64f20(a1, v7, v7);
                    }
                }
            }
            v8 = v1->f0x54_32;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = (struct s_142c6f890_35 *)sub_142c72770(((struct s_140001440_32 *)(((char *)(v12)) + v10 * v9->f0x8_32)));
                            if (v13 != NULL) {
                                v13->f0x10_8 = v13->f0x10_8 & 0xf7;
                            }
                        }
                    }
                }
            }
        }
        v14 = v1->f0x48_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = (struct s_142c6f890_37 *)sub_142c72770(((struct s_140001440_32 *)(((char *)(v18)) + v16 * v15->f0x8_32)));
                        if (v19 != NULL) {
                            v19->f0x10_8 = v19->f0x10_8 & 0xf7;
                        }
                    }
                }
            }
        }
        v20 = v1->f0x50_32;
        if (v20 != 0x1ffff) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) == 0) {
                if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                    v24 = (void *)v21->f0x0_64;
                    if (v24 != NULL) {
                        v25 = (struct s_142c6f890_39 *)sub_142c72770(((struct s_140001440_32 *)(((char *)(v24)) + v22 * v21->f0x8_32)));
                        if (v25 != NULL) {
                            v25->f0x10_8 = v25->f0x10_8 & 0xf7;
                        }
                    }
                }
            }
        }
        v26 = v1->f0x4c_32;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) == 0) {
                if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = (struct s_142c6f890_41 *)sub_142c72770(((struct s_140001440_32 *)(((char *)(v30)) + v28 * v27->f0x8_32)));
                        if (v31 != NULL) {
                            v31->f0x10_8 = v31->f0x10_8 & 0xf7;
                        }
                    }
                }
            }
        }
        v32 = (uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1)));
        if (v32 != 0) {
            sub_144318630(a2, 0);
            sub_144326640(a2, 0);
            sub_142c629b0(a1);
            sub_142c65b00(a1, a2);
        }
        v33 = a1->f0x3a8_64;
        if (v32 != (uint8_t)((uint32_t)(v33 >> 36) & 1)) {
            v33 = (v33 & 0xffffffefffffffff) | (v32 != 0 ? (uint64_t)0x1000000000 : 0);
            a1->f0x3a8_64 = v33;
        }
        if ((uint32_t)sub_144327580(a2) != 5) {
            if ((v33 & 0x4000000000) != 0) {
                v33 = v33 & 0xffffffbfffffffff;
                a1->f0x3a8_64 = v33;
            }
            if (!((v33 >> 23) & 1)) {
                if (a1->f0xd4_f32 > *(float_u *)&g_149aa2d80) {
                    if ((v1->f0x2c_8 & 4) != 0) {
                        sub_142c68940(a1);
                    } else if ((uint8_t)sub_142554c40(v1, *(uint32_u *)&g_149aa2d84, 0) != 0) {
                        sub_142c68940(a1);
                    } else {
                        if ((uint8_t)sub_142c72810(a1) == 0) {
                            v34 = sub_144dc06d0(a1->f0x7d0_32, *(uint32_u *)&g_14a955174);
                            if ((uint32_t)v34 > *(uint32_u *)&g_149aa2a0c) {
                                sub_142c68940(a1);
                                goto L_b60;
                            }
                        }
                        if ((uint8_t)sub_142c71b50(a1) == 0) {
                            if ((a1->f0x3c0_8 & 0xc0) == 0) {
                                if ((uint8_t)sub_142c72d40(a1) != 0) {
                                    sub_142c68940(a1);
                                    goto L_b60;
                                }
                            }
                            if ((a1->f0x3aa_8 & 0x40) != 0) {
                                v35 = ((uint64_t)(sub_142535c00(v1)));
                                if (v35 != 0) {
                                    v36 = *(uint32_u *)&g_14a955174;
                                    v37 = sub_144dc06d0(a1->f0x7d8_32, v36);
                                    if ((uint32_t)v37 > *(uint32_u *)&g_149aa2a08) {
                                        a1->f0x7d8_32 = v36;
                                        local_84 = 0;
                                        local_78 = *(uint128_t *)(v35 + 112);
                                        sub_144dc3790(&local_78, &local_58);
                                        sub_145362750(local_80);
                                        v38 = local_58;
                                        local_68 = v_fadd32x4(v38, *(uint128_u *)&g_149aa2b90);
                                        local_b8 = 0;
                                        if ((uint32_t)sub_144f413e0(&local_68, &local_84, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0) != 0) {
                                            if (as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)) - as_f32(local_84) > *(float_u *)&g_149aa2a10) {
                                                sub_142c68940(a1);
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            sub_142c68940(a1);
                        }
                    }
                }
            }
        L_b60:
            if ((int8_t)a1->f0x3aa_8 < 0) {
                sub_142c629b0(a1);
                sub_14433b380(a2, 3);
                v39 = *(uint32_u *)&g_149aa2dd4;
                sub_142c64f20(a1, v39, v39);
            } else if ((uint32_t)sub_142da4bd0(a2) == 2) {
                sub_142c66830(a1, sub_142c66770(a1));
            }
            if (*(uint8_t *)&g_149aa2ca1 == 1) {
                sub_142c62560(a1, 1);
            }
            sub_142c625e0(a1);
            if ((uint8_t)sub_142554840(v1->f0x54_32) == 0) {
                v40 = v1->f0x2c_32;
                if (((uint8_t)v40 & 2) != 0) {
                    v41 = 10;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v41);
                } else {
                    if (((uint8_t)v40 & 1) != 0) {
                        v1->f0x2c_32 = v40 & 0xfffffffc;
                        sub_142c68900(a1);
                    } else if (v1->f0x88_64 != 0) {
                        if ((uint8_t)sub_142c71c30(a1, v1) != 0) {
                            v42 = 9;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v42);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                    if ((a1->f0x3c0_8 & 0x10) != 0) {
                        v43 = a1->f0x458_32;
                        if ((uint8_t)sub_14138dc70(v43) != 0) {
                            a1->f0x440_32 = *(uint32_u *)&g_14a955174;
                            sub_1443110c0(a2, v43);
                        }
                    }
                    v44 = *(uint32_u *)&g_149aa2ca4;
                    if (v44 != 0) {
                        v45 = a1->f0x440_32;
                        if (v45 != 0) {
                            if ((uint32_t)sub_144dc06c0(v45) < v44) {
                                sub_142c62560(a1, 1);
                            }
                        }
                    }
                    v46 = a1->f0x3a8_64;
                    if ((v46 >> 33) & 1) {
                        v46 = v46 & 0xfffffffdffffffff;
                        a1->f0x3a8_64 = v46;
                    }
                    if ((uint8_t)sub_140590f90(a1->f0x924_32) == 0) {
                        if ((v46 >> 22) & 1 && *(uint8_t *)&g_149aa2d94 != 0 && (v46 & 0x200000000) == 0 && ((uint32_t)a1->f0x3c0_16 & 0x80) == 0) {
                            a1->f0x3a8_64 = v46 | 0x200000000;
                        }
                    } else if ((v46 & 0x200000000) == 0) {
                        a1->f0x3a8_64 = v46 | 0x200000000;
                    }
                    sub_142c72d90(a1);
                    sub_142c72f80(a1);
                    sub_142c66410(a1);
                    sub_142c68850(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
                    if ((a1->f0x3ad_8 & 0x40) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v47 = (struct s_142c6f890_43 *)sub_14520f7a0(a2->f0x9c_32);
                    if (v47 != NULL && (v47->f0x1c4_32 == 1 || (v47->f0x10_8 & 0x20) != 0)) {
                        sub_142dad670(((struct s_142c3e400_36 *)(v47)));
                        v48 = a1->f0x3a8_64;
                        if ((v48 & 0x400000000000) != 0) {
                            a1->f0x3a8_64 = v48 & 0xffffbfffffffffff;
                        }
                    }
                }
            } else if ((a1->f0x3c0_8 & 1) != 0) {
                v49 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v49);
            } else {
                v50 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v50);
            }
        } else {
            if ((v33 & 0x4000000000) == 0) {
                a1->f0x3a8_64 = v33 | 0x4000000000;
            }
            v51 = (struct s_142c6f890_42 *)sub_14520f7a0(a2->f0x9c_32);
            if (v51 != NULL) {
                v51->f0x58_8 = v51->f0x58_8 | 8;
            }
        }
    } else {
        v52 = 12;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v52);
    }
    sub_144ecf9b0();
    return;
}

void sub_142c6ff80(struct class_146344fb0 *a1, struct s_142c6ff80_1 *a2)
{
    uint64_t v1, v4, v11, v12, v18, v19, v20, v23, v28;
    struct s_142c6ff80_32 *v2;
    bool v3;
    void *v5, *v14;
    float v6;
    uint128_t v7, v8, v25, v26, v27;
    uint32_t v9, v10, v22;
    struct s_142c6ff80_33 *v13;
    struct s_142c66b60_2 *v15;
    struct s_142c65fb0_0 *v16;
    struct s_142c6ff80_34 *v17;
    struct s_142c6ff80_35 *v21;
    uint16_t v24;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144e725b0(a2->f0x9c_32) != 0) {
        sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v1 = sub_144339c50(a2);
    v2 = (struct s_142c6ff80_32 *)sub_142c624e0(a1);
    v3 = v2 == NULL;
    if (v3) {
        if ((uint8_t)v1 == 0) {
            a1->f0xa50_32 = 0xffffffff;
        }
    } else {
        if ((v2->f0x2c_8 & 2) != 0) {
            v4 = 10;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)v1 == 0) {
            v5 = (void *)sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            local_78 = 0;
            if ((uint8_t)sub_1425556d0(v2, &local_78, v5) == 0) {
                if ((uint8_t)sub_142554c40(v2, *(uint32_u *)&g_149aa2d84, v5) == 0) {
                    a1->f0xa50_32 = 0xffffffff;
                    goto L_b10;
                }
            } else {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v6 = *(float_u *)&g_149aa2d18;
                v7 = v_fsub32x4(local_78, local_58);
                v8 = v_fmul32x4(v7, v7);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= v6 * v6)) {
                    a1->f0xa50_32 = 0xffffffff;
                    goto L_b10;
                }
            }
            v9 = a1->f0xa50_32;
            v10 = *(uint32_u *)&g_14a955174;
            if (v9 != -1) {
                v11 = v9;
            } else {
                a1->f0xa50_32 = v10;
                v11 = v10;
            }
            v12 = sub_144dc06d0(v11, v10);
            if ((uint32_t)v12 > *(uint32_u *)&g_149aa2d1c) {
                v4 = 10;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
        }
    }
L_b10:
    if ((uint8_t)sub_142c716c0(a1) != 0) {
        v4 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    if (*(uint8_t *)&g_149aa30f8 == 1 && (a1->f0x390_8 & 8) != 0) {
        if ((uint8_t)sub_142c71b50(a1) != 0) {
            v4 = 10;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    v13 = (struct s_142c6ff80_33 *)a1->f0x8b0_64;
    if (!v3) {
        v14 = (void *)v2->f0x88_64;
        if (v13 != v14) {
            if (v14 == NULL) {
                v4 = 10;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_142c71c30(a1, v2) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_142c65cb0(a1);
    v15 = (struct s_142c66b60_2 *)sub_142c65f40(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v15 != NULL) {
        v16 = (struct s_142c65fb0_0 *)sub_142c65f70(a1);
        if (v16 != NULL) {
            sub_142c65fb0(v16, a2, v15);
        }
        sub_142c66350(a1);
    }
    sub_142c66410(a1);
    sub_142c71e70(a1);
    if (v13 != NULL && v13->f0x30_8 == 3) {
        v17 = (struct s_142c6ff80_34 *)sub_144fa1860(v13->f0x9c_32);
        if (v17 != NULL) {
            v17->f0xe61_8 = v17->f0xe61_8 | 8;
        }
    }
    sub_144318630(a2, 0);
    sub_144326640(a2, 0);
    if (v3 || *(uint8_t *)&g_149aa2be8 != 1) {
        if ((uint8_t)v1 != 0) goto L_b40;
    } else {
        v18 = a1->f0x3a8_64;
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            if ((v18 & 0x80000000000000) == 0) {
                sub_142523db0(v2->f0x54_32, 0);
                v19 = a1->f0x3a8_64;
                if ((v19 & 0x80000000000000) == 0) {
                    a1->f0x3a8_64 = v19 | 0x80000000000000;
                }
            }
            sub_142c665f0(a1);
            goto L_b40;
        }
        if ((v18 & 0x80000000000000) != 0) {
            sub_142523db0(v2->f0x54_32, 1);
            v20 = a1->f0x3a8_64;
            if ((v20 & 0x80000000000000) != 0) {
                a1->f0x3a8_64 = v20 & 0xff7fffffffffffff;
            }
        }
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_149aa2de8) {
        sub_142c65b00(a1, a2);
    }
L_b40:
    if (a1->f0xd4_f32 > *(float_u *)&g_149aa2dec) {
        if ((uint8_t)sub_142c71f50(a1) != 0) {
            v4 = 11 - (uint32_t)(sub_142c637f0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0);
            if ((uint8_t)v1 == 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            v21 = (struct s_142c6ff80_35 *)sub_14520f7a0(a2->f0x9c_32);
            if (v21 != NULL && (v21->f0x370_8 & 1) != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
        }
    }
    v22 = a1->f0x458_32;
    if ((uint8_t)sub_14138dc70(v22) != 0) {
        a1->f0x440_32 = *(uint32_u *)&g_14a955174;
        sub_1443110c0(a2, v22);
    }
    v23 = a1->f0x3a8_64;
    if ((v23 & 0x100000200000000) != 0) {
        v23 = v23 & 0xfefffffdffffffff;
        a1->f0x3a8_64 = v23;
    }
    v24 = a1->f0x3c0_16;
    if (((uint8_t)((uint32_t)(v23 >> 33) & 1) | (*(uint8_t *)&g_149aa2d95 ^ 1) | ((int8_t)v24 < 0)) == 0) {
        a1->f0x3a8_64 = v23 | 0x200000000;
    }
    if (!((v24 >> 8) & 1)) {
        if (*(float_u *)&g_149aa2c90 > 0.0f) {
            ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v25);
            if ((uint8_t)sub_142c66750(a1) == 0) {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * *(float_u *)&g_149aa2c74), 0, 32);
            }
            if (as_f32((uint32_t)v25) > 0.0f && !v3 && as_f32((uint32_t)v25) >= *(float_u *)&g_149aa2c24) {
                v26 = sub_142553de0(v2);
                if (*(float_u *)&g_149aa2c94 > as_f32((uint32_t)v26)) {
                    v27 = insert128(v25, as_u32(as_f32((uint32_t)v25) * *(float_u *)&g_149aa2c90), 0, 32);
                    sub_142c64ce0(a1, v27, v27);
                    v28 = a1->f0x3a8_64;
                    if ((v28 & 0x100000200000000) != 0x100000000000000) {
                        a1->f0x3a8_64 = (v28 & 0xfffffffdffffffff) | (~v28 & 0x100000000000000);
                    }
                }
            }
        }
    }
    sub_142c66830(a1, sub_142c66770(a1));
    sub_142c65370(a1, 0);
    if (*(uint8_t *)&g_149aa2ca0 == 1) {
        sub_142c62560(a1, 1);
    }
    if ((uint8_t)sub_142c72210(a1) != 0 || !(0.0f >= a1->f0xa70_f32)) {
        sub_144ecf9b0(); return;
    }
    sub_142c65c30(a1, 0.0f, -1.0f, *(uint8_t *)&g_149aa2ecc ^ 1);
    sub_144ecf9b0(); return;
}

void sub_142c70490(struct class_146344fb0 *a1, struct s_142c70490_1 *a2)
{
    struct s_142c70490_32 *v1;
    void *v2, *v4;
    uint128_t v3, v5;
    uint64_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c70490_32 *)sub_142c624e0(a1);
    if ((uint8_t)sub_144339c50(a2) == 0) {
        sub_144318630(a2, 1);
        sub_144326640(a2, 1);
        if (a1->f0xd4_f32 > *(float_u *)&g_149aa2de8) {
            sub_142c65b00(a1, a2);
        }
        if (v1 == NULL) goto L_b12;
        if ((uint8_t)sub_142554840(v1->f0x54_32) != 0) goto L_b12;
        sub_14433b380(a2, 3);
        v2 = (void *)&g_149aa2dd4;
        v3 = *(uint32_u *)v2;
        sub_142c64f20(a1, v3, v3);
    } else {
        sub_144318630(a2, 0);
        sub_144326640(a2, 0);
        if (v1 != NULL) {
            if ((uint8_t)sub_142554840(v1->f0x54_32) == 0) {
                if (a1->f0xd4_f32 > *(float_u *)&g_149aa2dd8) {
                    v4 = (void *)&g_149aa2ddc;
                    v5 = *(uint32_u *)v4;
                    sub_142c64f20(a1, v5, v5);
                }
            }
        }
    }
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 20.0f) == 0) {
        if ((uint8_t)sub_144e725b0(a2->f0x9c_32) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_144ecf9b0(); return;
    }
L_b12:
    if ((a1->f0x3c0_8 & 1) != 0) {
        v6 = 4;
    } else {
        v6 = 13;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
    sub_144ecf9b0(); return;
}

void sub_142c705c0(struct class_146344fb0 *a1, struct s_142c705c0_1 *a2)
{
    struct s_142c705c0_32 *rbp;
    struct s_142c705c0_33 *v1;
    uint64_t v2, v9, v11, v13, v16, v26, v31, v39, v40, v44, v47, v49, v50, v52, v54, v55, v56;
    struct s_142c705c0_34 *v3, *v10;
    struct s_142c657f0_2 *v4;
    struct s_142c705c0_35 *v5, *v7;
    bool v6, v14, v37;
    struct s_142c705c0_36 *v8;
    struct s_142c705c0_37 *v12;
    void *v15, *v48;
    struct s_142c705c0_38 *v17;
    uint128_t v18, v19, v22;
    float v20, v21, v23, v25;
    uint8_t v24, v28, v41;
    uint32_t v27, v30, v32, v34, v36, v43, v45, v53;
    struct s_142c705c0_39 *v29;
    struct s_142c705c0_40 *v33;
    struct s_142dad670_0 *v35;
    struct s_142c705c0_41 *v38;
    struct s_142535e90_0 *v42;
    struct s_142c705c0_43 *v46;
    struct s_142c705c0_44 *v51;
    uint8_t local_a0[8];
    uint8_t local_98[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c705c0_33 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        v2 = 13;
    } else {
        v3 = (struct s_142c705c0_34 *)a1->f0x10_64;
        v4 = (struct s_142c657f0_2 *)sub_142c637f0(v3);
        if (v4 != NULL) {
            v5 = (struct s_142c705c0_35 *)a1->f0x8b0_64;
            v6 = v5 == NULL;
            if (v6) {
                v7 = NULL;
            } else {
                v7 = v5->f0x30_8 == 3 ? v5 : NULL;
            }
            if (v3 != NULL) {
                rbp = (struct s_142c705c0_32 *)a1->f0x940_64;
                if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                    v8 = ((struct s_141525850_32 *)(*(ptr_u *)&g_149aa4188));
                    if ((uint8_t)sub_142c657f0(((struct s_1400262f0_0 *)(v8->f0x98_64)), v8->f0xa0_16, v4) != 0 && (rbp == NULL || (rbp->f0x24_8 & 4) != 0)) {
                        if (!((a1->f0x3ab_8 & 0x20) != 0)) {
                            sub_143ddc160(a2);
                        } else {
                            sub_143ddc1a0();
                        }
                    }
                }
            }
            v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                v10 = (struct s_142c705c0_34 *)a1->f0x10_64;
                if (v10 != NULL) {
                    if ((uint8_t)sub_144da28f0(v10->f0x9c_32) != 0) {
                        if (__builtin_expect(!!((int32_t)a1->f0x958_32 < 2), 0)) {
                            v9 = 0;
                            goto L_b21;
                        }
                        goto L_b21;
                    }
                }
            }
            if (*(float_u *)&g_149aa2e28 >= a1->f0xd4_f32) {
                v9 = 0;
            }
        L_b21:
            sub_144318630(a2, v9);
            sub_142c63820(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            v11 = a1->f0x3a8_64;
            if (!((v11 >> 30) & 1)) {
                if ((uint8_t)sub_142c70d40(a1) != 0) {
                    v11 = v11 | 0x40000000;
                    a1->f0x3a8_64 = v11;
                    if ((int32_t)a1->f0x968_32 <= -1) {
                        a1->f0x968_32 = *(uint32_u *)&g_14a955174;
                    }
                }
            }
            if (!((v11 >> 50) & 1)) {
                v12 = (struct s_142c705c0_37 *)sub_142535c00(v1);
                if (v12 != NULL) {
                    if (((uint64_t)(sub_144de6230(v12->f0x9c_32))) != (uint64_t)v5) {
                        sub_142523db0(v1->f0x54_32, 1);
                        v13 = a1->f0x3a8_64;
                        if ((v13 & 0x4000000000000) == 0) {
                            a1->f0x3a8_64 = v13 | 0x4000000000000;
                        }
                    }
                }
            }
            sub_142c63850(a1);
            v14 = v7 == NULL;
            if (!v14) {
                if ((int32_t)a1->f0x958_32 <= 1) {
                    if ((uint8_t)sub_142c70da0(v7) != 0) {
                        v15 = (void *)sub_144da10f0(a2->f0x9c_32);
                        if (v15 != NULL) {
                            v16 = a1->f0x3a8_64;
                            if ((int32_t)v16 >= 0) {
                                a1->f0x3a8_64 = v16 | 0x80000000;
                            }
                            sub_141363d90(v15, 1);
                        }
                    }
                }
                v17 = (struct s_142c705c0_38 *)sub_144fa1860(v7->f0x9c_32);
                if (v17 != NULL) {
                    v17->f0xe61_8 = v17->f0xe61_8 | 8;
                }
            }
            if (a1->f0x958_32 == 0) {
                if (*(float_u *)&g_149aa2e10 >= 0.0f) {
                    v18 = sub_14430fa60(a2, 0);
                    ((uint64_t (*)(FD_ANYARGS))sub_142c5e900)(a1,   &v19);
                    v20 = as_f32((uint32_t)v18) - as_f32((uint32_t)v19);
                    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v22 = fmodf(v21 + v20, 6.2831855f);
                    v23 = as_f32((uint32_t)v22) - v21;
                    if (as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa2e10) {
                        v24 = 0;
                        goto L_b46;
                    }
                    rbp = NULL;
                }
                v25 = *(float_u *)&g_149aa2e14;
                v24 = 1;
                if (v25 >= 0.0f) {
                    if (as_f32((uint32_t)((uint128_t)as_u32(a1->f0x6a0_f32 - *(float_u *)&g_149aa2f38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v25) {
                        v24 = 0;
                    } else if (as_f32((uint32_t)((uint128_t)as_u32(a1->f0x688_f32 - *(float_u *)&g_149aa2f3c) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v25) {
                        v24 = 0;
                    }
                }
            L_b46:
                if (v14) {
                    if (v24 != 0) goto L_b51;
                } else if (((uint8_t)sub_142c70e30(a1, v7) & v24) != 0) goto L_b51;
                if ((uint8_t)sub_141859a40(a1->f0xd4_32, 2.0f) != 0) {
                L_b51:
                    sub_142c63b10(a1, 1);
                    sub_144326640(a2, 1);
                }
                if (a1->f0x958_32 == 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
            sub_14433b380(a2, 0);
            v26 = a1->f0x3a8_64;
            if (!((v26 >> 51) & 1)) {
                if (v6) {
                    v27 = 0x1ffff;
                } else {
                    v28 = v5->f0x30_8;
                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                    v30 = (uint32_t)(((uint64_t)v5 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                    v27 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                }
                v31 = ((uint64_t)(sub_142c444c0(a1)));
                if (v31 == 0) {
                    v32 = 0x1ffff;
                } else {
                    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v34 = (uint32_t)((v31 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                    v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                }
                *(ptr_u *)local_98 = local_a0;
                *(ptr_u *)&local_98[8] = (void *)sub_142c639b0;
                *(uint32_u *)local_a0 = v27;
                *(uint32_u *)&local_a0[4] = v32;
                *(ptr_u *)&local_98[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
                v26 = a1->f0x3a8_64;
                if ((v26 & 0x8000000000000) == 0) {
                    v26 = v26 | 0x8000000000000;
                    a1->f0x3a8_64 = v26;
                }
            }
            v35 = (struct s_142dad670_0 *)sub_14520f7a0(a2->f0x9c_32);
            if (v35 != NULL) {
                sub_142dad670(v35);
                v26 = a1->f0x3a8_64;
                if ((v26 >> 46) & 1) {
                    v26 = v26 & 0xffffbfffffffffff;
                    a1->f0x3a8_64 = v26;
                }
            }
            v37 = a1->f0x940_64 == 0;
            v36 = a1->f0x958_32;
            if (__builtin_expect(!!(((v36 == 1) & v37) == 1), 1)) {
                sub_142c63b10(a1, 2);
                sub_144ecf9b0();
                return;
            }
            if (v36 - 1 <= 1 && (v37 || ((uint32_t)v26 & 0x40000000) != 0)) {
                if ((uint8_t)sub_142c71050(a1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
            v38 = (struct s_142c705c0_41 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v38 != NULL) {
                if ((uint8_t)sub_141792840(v38->f0xd0_32) != 0) {
                    v39 = ((uint64_t)(sub_1406151a0(a1)));
                    sub_14433b230(a2, (uint32_t)v39);
                }
                v40 = sub_141778ac0(v38);
                v41 = (uint8_t)sub_141778600(v38->f0x158_64, v38->f0x3a4_32);
                if (((uint8_t)v40 | v41) == 1) {
                    sub_1443210f0(a2, 0);
                }
                v42 = (struct s_142535e90_0 *)sub_142c624e0(a1);
                if (v42 != NULL) {
                    sub_142554590(v42, (v41 ^ 1) | ((int32_t)a1->f0x958_32 > 1));
                }
                if (!v6 && (v38->f0x151_8 & 8) != 0) {
                    sub_142c62bb0(a1);
                }
            }
            v43 = a1->f0x958_32;
            if (v43 - 3 > 1) {
                if (v43 != 2) {
                    sub_144ecf9b0();
                    return;
                }
                sub_142c71120(a1, ((struct s_1400b2080_32 *)(v4)));
                sub_144ecf9b0();
                return;
            }
            v44 = sub_142c711f0(a1);
            if (a1->f0x940_64 != 0) {
                if (sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
                    if (a1->f0x958_32 == 4) {
                        if (!v6) {
                            v45 = v5->f0x9c_32;
                            if ((uint8_t)sub_1451a3890(v45) == 0) {
                                v46 = (struct s_142c705c0_43 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, 33, 0, 1, 5);
                                if (v46 != NULL) {
                                    v47 = v46->f0x70_64;
                                    v48 = (void *)(((uint64_t)v46 + 31) & 0xfffffffffffffff0);
                                    if (v47 != 0) {
                                        ((fn_t)v47)(v48);
                                    }
                                    if (v48 != NULL) {
                                        *(ptr_u *)(((char *)(v48)) + 8) = v5;
                                    }
                                    v46->f0x60_64 = (uint64_t)sub_142c71240;
                                    v46->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v46->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                v49 = ((uint64_t)(((char *)(sub_1450da490(v45))) + 88));
                                *(uint8_t *)v49 = *(uint8_t *)v49 | 4;
                            }
                        }
                        if (!v14) {
                            if ((a1->f0x3a8_64 & 0x8000000000) == 0) {
                                if ((uint8_t)sub_142c71270(a1, v7) != 0) {
                                    v50 = a1->f0x3a8_64;
                                    if ((v50 & 0x8000000000) == 0) {
                                        a1->f0x3a8_64 = v50 | 0x8000000000;
                                    }
                                }
                            }
                        }
                        sub_142c63be0(a1);
                    }
                    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v51 = (struct s_142c705c0_44 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
                    if (v51 == NULL || (v51->f0x160_8 & 1) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v52 = (uint32_t)v44;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v52);
                    sub_144ecf9b0();
                    return;
                }
            }
            v53 = a1->f0x958_32;
            if (__builtin_expect(!!(v53 == 4), 1)) {
                sub_142c62a30(a1);
                v54 = (uint32_t)v44;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v54);
                sub_144ecf9b0();
                return;
            }
            if (v53 != 3) {
                v55 = (uint32_t)v44;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v55);
                sub_144ecf9b0();
                return;
            }
            sub_142c62b50(a1);
            v56 = (uint32_t)v44;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v56);
            sub_144ecf9b0();
            return;
        }
        v2 = 13;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0();
    return;
}

int32_t sub_142c70d40(struct class_146344fb0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_142c70d40_32 *v3;

    v1 = a1->f0x958_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    if (v1 != 1) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149aa2e3c == 0), 1)) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&g_149aa2e3d != 1) {
            return v2;
        }
        v3 = (struct s_142c70d40_32 *)sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v3 != NULL && (v3->f0x151_8 & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_142c70da0(struct s_142c70da0_0 *a1)
{
    uint32_t v1;
    struct s_142c70da0_32 *v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint8_t *)&g_149aa2e2c != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_142c70da0_32 *)sub_144da10f0(v1);
    if (v2 == NULL || (v2->f0x3c1_8 & 0x20) == 0) {
        return 1;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 1;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0xd0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 1;
        }
    }
    v2 = (struct s_142c70da0_32 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 13);
    if (v2 != NULL) {
        return 0;
    }
    return 1;
}

int8_t sub_142c70e30(struct class_146344fb0 *a1, void *a2)
{
    struct s_142c70e30_33 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v6, v16, v17, v20, v23;
    float v5, v7, v13, v15, v21, v22, v24;
    struct s_142c70e30_32 *v8;
    bool v9, v11;
    struct s_142c70e30_34 *v10;
    uint64_t v12;
    struct s_142c70e30_35 *v14;
    struct s_142c70e30_36 *v18;
    uint32_t v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142c70e30_33 *)sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, &local_98);
            v3 = local_98;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_149aa30f4;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5), 0)) {
                return 1;
            }
        }
    }
    if ((a1->f0x3ad_8 & 0x20) != 0) {
        return 0;
    }
    v7 = a1->f0xd4_f32;
    v8 = (struct s_142c70e30_32 *)a1->f0x10_64;
    v9 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v9), 1)) {
        v10 = (struct s_142c70e30_34 *)sub_142c637f0(v8);
        if (v10 != NULL && (v10->f0x44_8 & 2) != 0) {
            return 0;
        }
    }
    v11 = v8 == NULL;
    if (__builtin_expect(!!(v11), 0)) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)(sub_144d9f7c0(v8->f0x9c_32)));
    }
    v13 = *(float_u *)&g_149aa2e30;
    v14 = (struct s_142c70e30_35 *)sub_142c65f40(v8);
    if (v14 != NULL) {
        v15 = v14->f0x54_f32;
        if (v15 >= 0.0f) {
            v13 = v15;
        }
    }
    if (!v11 && v13 > 0.0f) {
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_98);
        local_78 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v16 = v_fsub32x4(local_98, local_58);
        v17 = atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        v18 = (struct s_142c70e30_36 *)sub_144ecfea0(((void *)(v12)));
        local_88 = *(uint128_t *)v18;
        v19 = v18->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v19, 1,   &v20);
        v21 = as_f32((uint32_t)v17) - as_f32((uint32_t)v20);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        if (as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v13) {
            return 0;
        }
        v14 = (struct s_142c70e30_35 *)__clobbered_rax;
    }
    return 1;
}

int32_t sub_142c71050(struct class_146344fb0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142c71050_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;
    uint128_t v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x958_32 - 3 < 2) {
        return v1;
    }
    v2 = (struct s_142c71050_32 *)sub_142c624e0(a1);
    if (v2 != NULL) {
        v3 = v2->f0x2c_32;
        if (__builtin_expect(!!((v3 & 0x20) != 0), 0)) {
            v4 = 4;
        } else {
            if ((v3 & 0x10) == 0) goto L_142c71087;
            v4 = 3;
        }
        sub_142c63b10(a1, v4);
        v2->f0x2c_8 = v2->f0x2c_8 & 0xdf;
        return v1;
    }
L_142c71087:
    if (__builtin_expect(!!(sub_142c5eaf0(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32) == 0), 1)) {
        if ((uint8_t)sub_141859a40(a1->f0xd4_32, 2.0f) != 0) goto L_b9;
    }
    v5 = a1->f0x968_32;
    if (__builtin_expect(!!(v5 < 0 || *(uint8_t *)&g_149aa2e3e != 1), 0)) {
        return 0;
    }
    v6 = sub_1452da5b0(*(uint32_u *)&g_14a955174, (uint32_t)v5);
    if (!(as_f32((uint32_t)v6) > *(float_u *)&g_149aa2e40)) {
        return 0;
    }
L_b9:
    sub_142c63b10(a1, 4);
    a1->f0x3cc_8 = a1->f0x3cc_8 | 4;
    return v1;
}

void sub_142c71120(struct class_146344fb0 *a1, struct s_142c71120_1 *a2)
{
    uint64_t v1;
    float v2;
    struct s_142c71120_32 *v3;
    int32_t v4;
    uint32_t v5;
    struct s_142c71120_33 *v6;
    struct s_142c63e90_1 *v7;

    v1 = a1->f0x3a8_64;
    if (((uint8_t)v1 & 4) != 0) {
        return;
    }
    v2 = a2->f0x40_f32;
    if (0.0f > v2) {
        return;
    }
    v3 = (struct s_142c71120_32 *)a1->f0x8b0_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = a1->f0x968_32;
    if (v4 >= 0) {
        v5 = *(uint32_u *)&g_14a955174;
        if (as_f32((uint32_t)sub_1452da5b0(v5, (uint32_t)v4)) > v2) {
            a1->f0x3a8_64 = v1 | 4;
            v6 = ((struct s_141525850_32 *)(*(ptr_u *)&g_149aa4188));
            v7 = (struct s_142c63e90_1 *)sub_142c63e40(((struct s_1400262f0_0 *)(v6->f0x98_64)), v6->f0xa0_16, ((struct s_140067900_33 *)(a2)));
            if (v7 != NULL) {
                a1->f0x940_64 = (uint64_t)v7;
                sub_142c63e90(a1, v7, ((struct s_140003340_34 *)(a2))); return;
            }
        }
    }
    return;
}

uint64_t sub_142c711f0(struct class_146344fb0 *a1)
{
    uint64_t v1;
    struct s_142c711f0_32 *v2;

    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        v1 = 13;
    } else {
        v2 = (struct s_142c711f0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            v1 = 13;
        } else {
            v1 = (uint64_t)((uint8_t)sub_144da28f0(v2->f0x9c_32) ^ 1) * 9 + 4;
        }
    }
    return v1;
}

struct s_142c71240_16 *sub_142c71240(struct s_142c71240_0 *a1)
{
    struct s_142c71240_16 *v1;

    v1 = (struct s_142c71240_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x58_8 = v1->f0x58_8 | 4;
    }
    return v1;
}

int32_t sub_142c71270(struct class_146344fb0 *a1, struct s_142c71270_1 *a2)
{
    uint64_t v1, v9, v12, v15, v16, v17, v18, v21;
    uint32_t v2, v4, v7, v11, v20;
    int32_t v3, v5;
    uint128_t v6, v8, v10;
    struct s_141ba5b90_0 *v13;
    struct s_142c71270_35 *v14;
    bool v19;
    void *v22, *v23;
    struct class_14665a2a0 *v24;
    struct class_14665a2a0 *v25;
    uint32_t local_19c;
    uint8_t local_198[60];
    uint8_t local_150[176];

    v1 = ((uint64_t)(sub_1450f21c0(a2->f0x9c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14ab767b8;
        if (__builtin_expect(!!(v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            v4 = *(uint32_u *)&g_14ab767b8;
            if (v4 != -1) {
                v5 = v4;
            } else {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
                v5 = *(uint32_u *)&g_14ab767b8;
            }
        } else {
            v5 = v3;
        }
        v6 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_198[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_198[32] = v6;
        *(ptr_u *)local_198 = local_198;
        *(uint32_u *)&local_198[8] = 0;
        *(uint32_u *)&local_198[24] = 0;
        *(uint8_t *)&local_198[28] = 0;
        *(uint64_u *)&local_198[16] = 0xffffffff00000000;
        *(uint32_u *)&local_198[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_198)));
        v7 = (a1->f0x3a8_8 & 4) == 0 ? (uint32_t)34 : 8;
        if (__builtin_expect(!!(v5 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v8 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_150[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_150[32] = v8;
        *(ptr_u *)local_150 = local_150;
        *(uint32_u *)&local_150[8] = v7;
        *(uint32_u *)&local_150[24] = 0;
        *(uint8_t *)&local_150[28] = 0;
        *(uint64_u *)&local_150[16] = 0xffffffff00000000;
        *(uint32_u *)&local_150[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_150)));
        v9 = *(uint64_u *)&local_150[48];
        *(v256_u *)local_198 = *(v256_u *)local_150;
        v10 = *(uint128_u *)&local_150[32];
        *(uint64_u *)&local_198[48] = v9;
        v11 = *(uint32_u *)&local_150[56];
        *(uint128_u *)&local_198[32] = v10;
        *(ptr_u *)local_198 = local_198;
        *(uint32_u *)&local_198[56] = v11 | 0x12;
        sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_198)));
        sub_1416d5420(((void *)(v1)), 1, 1, 0);
        v12 = a1->f0x10_64;
        v13 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
        sub_14154c5a0(local_150);
        sub_142d8ddb0(v13, *(uint32_u *)local_150, ((void *)(v12)));
        sub_14154c5a0(local_150);
        sub_141ba5b90(v13, *(uint32_u *)local_150, -0.9f);
        sub_14154c5a0(local_150);
        sub_142d8e280(v13, *(uint32_u *)local_150, 0.02f);
        sub_14154c5a0(local_150);
        sub_142d8e710(v13, *(uint32_u *)local_150);
        if ((a1->f0x3a8_8 & 4) != 0) {
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v15 = v14->f0x20_64;
            for (;;) {
                if ((uint32_t)v15 == 0x1fffe) break;
                v16 = (uint64_t)(uint32_t)v15 << 2;
                v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                v19 = v15 == v18;
                if (__builtin_expect(!!(v15 == v18), 0)) {
                    v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                    v21 = v14->f0x28_64 + v16;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                    v22 = (void *)v14->f0x0_64;
                    if (v22 == NULL) break;
                    v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
                    if (v14->f0x18_64 != 0) {
                        sub_14004c030(v14, v23);
                    }
                    ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v23))->ctor(0x80102, 0);
                    v2 = ((uint64_t)local_198 & 0xffffffffffffff00) | 1;
                    ((struct class_146216120 *)((struct class_146216120 *)local_150))->ctor(2, ((struct s_1400016d0_33 *)(v23)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 468, ((uint64_t)(local_198)), 0, 0, 0);
                    sub_14154c5a0(&local_19c);
                    sub_142d8d1d0(v13, local_19c, local_150);
                    ((struct class_146216120 *)((struct class_146216120 *)local_150))->dtor(__noarg);
                    return v2;
                }
                v15 = v19 ? v15 : v18;
            }
            __trap("bp");
        }
        v24 = (struct class_14665a2a0 *)sub_1417dfec0(0xffffffff, 0xffffffff, -1.0f);
        ((struct class_146209880 *)((struct class_146209880 *)local_150))->ctor();
        *(ptr_u *)local_150 = (void *)&g_146714550;
        *(uint32_u *)&local_150[16] = 344;
        *(uint16_u *)&local_150[160] = 0;
        *(ptr_u *)&local_150[168] = v24;
        sub_14154c5a0(&local_19c);
        sub_142d8d1d0(v13, local_19c, local_150);
        v25 = ((struct class_14665a2a0 *)(*(ptr_u *)&local_150[168]));
        if (v25 != NULL) {
            v25->vt->vf0(v25, 1);
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_150))->dtor();
        v2 = ((uint64_t)local_150 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_142c716c0(struct class_146344fb0 *a1)
{
    struct s_142c716c0_32 *v1;
    struct s_142535c00_0 *v2;
    struct s_142c716c0_33 *v3;
    uint32_t v4, v5, v6, v9, v15;
    uint64_t v7, v8, v11, v12, v13, v16, v25, v26, v27, v28, v30, v34;
    struct s_142c716c0_36 *v10, *v24, *v31, *v33;
    uint128_t v14;
    v256_t v17, v18, v19, v20, v21, v22;
    void *v23, *v32;
    uint16_t v29;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = (struct s_142c716c0_32 *)a1->f0x8b0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_142535c00(v2) == 0) {
        return 0;
    }
    v3 = (struct s_142c716c0_33 *)sub_142c72710(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x20_32;
    if (v4 == 4) {
        if (v3->f0x1e_16 == 0) {
            a1->f0xa54_32 = 0xffffffff;
        } else {
            v5 = a1->f0xa54_32;
            v6 = *(uint32_u *)&g_14a955174;
            if (v5 != -1) {
                v7 = v5;
            } else {
                a1->f0xa54_32 = v6;
                v7 = v6;
            }
            v8 = sub_144dc06d0(v7, v6);
            v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v8 > *(uint32_u *)&g_149aa2a14) {
                return v9;
            }
        }
        sub_144e71130(v3->f0x18_32);
        v3->f0x1e_16 = 0;
        v3->f0x20_32 = 0;
        v10 = (struct s_142c716c0_36 *)v3->f0x0_64;
        if (v10 == NULL) {
            return 0;
        }
        memset(v10, 0, (uint32_t)v3->f0x1c_16 << 6);
        if (v3->f0x1c_16 == 0) {
            return 0;
        }
        v11 = 0;
        v12 = 42;
        do {
            v11 = v11 + 1;
            v13 = v3->f0x0_64 + v12;
            *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
            *(uint8_t *)v13 = 0;
            *(uint16_u *)(v13 - 2) = 0xffff;
            v12 = v12 + 64;
        } while (v11 < v3->f0x1c_16);
        return 0;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return 0;
    }
    local_dc8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_dc8, &local_db8);
    v14 = local_db8;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v15 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_8b8[32] = v15;
            }
            memcpy(local_890, local_d80, v16);
            *(uint32_u *)&local_8b8[36] = v15;
        }
        v17 = *(v256_u *)&local_d80[1024];
        v18 = *(v256_u *)&local_d80[1101];
        v19 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v20 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v18;
        *(v256_u *)&local_890[1088] = v19;
        *(v256_u *)&local_890[1024] = v17;
        v21 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v20;
        v22 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v21;
        *(v256_u *)&local_418[48] = v22;
    }
    *(ptr_u *)local_8b8 = local_418;
    v23 = (void *)sub_144febb80(local_8b8);
    local_de8 = v_fadd32x4(v14, u128(0x3f800000, 0x0));
    local_dd8 = v14;
    sub_1451ae4b0(v23, &local_dd8, &local_de8);
    *(uint64_u *)&local_890[1096] = 4;
    *(ptr_u *)&local_418[376] = v3;
    if (__builtin_expect(!!(v3->f0x20_32 == 3), 0)) {
        sub_144e71130(v3->f0x18_32);
        v3->f0x1e_16 = 0;
        v3->f0x20_32 = 0;
        v24 = (struct s_142c716c0_36 *)v3->f0x0_64;
        if (v24 == NULL) goto L_b38;
        memset(v24, 0, (uint32_t)v3->f0x1c_16 << 6);
        if (v3->f0x1c_16 != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = v3->f0x0_64 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < v3->f0x1c_16);
        }
    }
    v28 = v3->f0x0_64;
    if (__builtin_expect(!!(v28 == 0), 0)) {
    L_b38:
        sub_144ec6720();
        v29 = v3->f0x1c_16;
        v30 = (uint32_t)v29 << 6;
        v31 = (struct s_142c716c0_36 *)sub_144f97130(v30);
        if (v29 != 0 && v31 != NULL) {
            v32 = ((char *)((void *)v31)) + v30;
            v33 = v31;
            do {
                *(v256_u *)(((char *)((void *)v33)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v33->f0x20_64 = 0xffffffff00000000;
                v33->f0x28_16 = 0xffff;
                v33 = ((struct s_1400dd220_37 *)(((char *)((void *)v33)) + 64));
            } while (v33 != v32);
        }
        v3->f0x0_64 = (uint64_t)v31;
        sub_144ec6670();
        v3->f0x24_8 = 1;
        v28 = v3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v28)), v3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v3;
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v34 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return 0;
}

int8_t sub_142c71b50(struct class_146344fb0 *a1)
{
    struct s_142c71b50_32 *v1;
    uint64_t v2;
    uint128_t v3, v6, v9;
    struct s_142c71b50_33 *v4;
    uint32_t v5;
    float v7, v8, v10;
    uint128_t local_48;

    v1 = (struct s_142c71b50_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = sub_142c5ea20(((struct s_142c20a40_0 *)(a1)));
            v4 = (struct s_142c71b50_33 *)sub_144ecfea0(((void *)(v2)));
            local_48 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v3) - as_f32((uint32_t)v6);
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            return as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa2ad0;
        }
    }
    return 0;
}

int32_t sub_142c71c30(struct class_146344fb0 *a1, struct s_142c71c30_1 *a2)
{
    struct s_142c71c30_32 *v1;
    struct s_142c71c30_33 *v2;
    int32_t v3, v4, v6, v8, v9, v10, v13, v14, v16, v20;
    struct s_142c71c30_34 *v5;
    void *v7;
    uint8_t v11, v18;
    struct s_142c71c30_35 *v12;
    struct s_142c71c30_36 *v15;
    struct s_142c71c30_37 *v17;
    struct s_142c71c30_38 *v19;
    uint8_t local_48[8];
    uint8_t local_40[32];

    v1 = (struct s_142c71c30_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x8b0_64 == (uint64_t)v1) {
        return 0;
    }
    if (v1->f0x30_8 == 3) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_48 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(ptr_u *)local_40 = local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_142c725a0;
        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    v4 = a2->f0x4c_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = (void *)v5->f0x28_64;
        v8 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2));
        if ((~v8 & v5->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                v9 = v5->f0x8_32;
                v10 = (v6 * v9 / v9) & 0x1ffff;
                v11 = v1->f0x30_8;
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                *(uint32_u *)local_48 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                *(uint32_u *)&local_48[4] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
                *(ptr_u *)local_40 = local_48;
                *(ptr_u *)&local_40[8] = (void *)sub_142c72610;
                *(ptr_u *)&local_40[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 2224, v1);
    a1->f0x8e4_32 = a2->f0x90_32;
    a1->f0x904_32 = a2->f0x94_32;
    v15 = (struct s_142c71c30_36 *)a1->f0x10_64;
    v16 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v15 == NULL) {
        return v16;
    }
    v17 = (struct s_142c71c30_37 *)sub_14520f7a0(v15->f0x9c_32);
    if (v17 == NULL) {
        return v16;
    }
    v18 = v1->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v17->f0x2194_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    return v16;
}

void sub_142c71e70(struct class_146344fb0 *a1)
{
    struct s_142c71e70_32 *v1;
    struct s_142c71e70_33 *v2;
    uint64_t v3, v4, v9;
    struct s_142c72470_0 *v5;
    uint8_t v6, v7, v8;

    v1 = (struct s_142c71e70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c71e70_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_142c6ef50(a1);
    v4 = a1->f0x3a8_64;
    if ((uint8_t)v3 != ((uint8_t)v4 & 1)) {
        a1->f0x3a8_64 = (uint8_t)v3 | (v4 & 0xfffffffffffffffe);
    }
    v5 = (struct s_142c72470_0 *)a1->f0x930_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_142c72470(v5) == 0) {
        return;
    }
    v6 = a1->f0x3a8_64;
    if ((v6 & 1) != 0) {
        v7 = v2->f0x14_8;
    } else {
        v8 = v2->f0x14_32;
        if ((v6 & 2) == 0) {
            if ((v8 & 4) == 0) {
                return;
            }
            v9 = sub_144dc06d0(a1->f0x938_32, *(uint32_u *)&g_14abbef40);
            if (!((float)(int64_t)(uint64_t)(uint32_t)v9 > *(float_u *)&g_149aa2f24 * 1000.0f)) {
                return;
            }
            sub_142c629b0(a1); return;
        }
        v7 = v8;
    }
    if ((v7 & 4) == 0) {
        sub_142c724d0(a1); return;
    }
    return;
}

int32_t sub_142c71f50(struct class_146344fb0 *a1)
{
    uint64_t rbx;
    struct s_142c71f50_32 *v1;
    uint64_t v2, v16;
    uint32_t v3;
    struct s_142c65850_1 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v14, v17, v18, v19, v20;
    struct s_142c64b80_0 *v7;
    float v13, v15;
    uint8_t local_108[16];
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142c71f50_32 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_142554840(v1->f0x54_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    sub_142535c60(v1, local_d8);
    v4 = (struct s_142c65850_1 *)a1->f0x8b0_64;
    if (v4 != NULL) {
        local_b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_b8, local_d8);
    }
    v5 = sub_142554a40(((struct s_140500080_32 *)(v1->f0x20_64)), local_d8);
    if (!(0.0f > *(float_u *)&g_149aa2df0)) {
        v6 = sub_142553de0(v1);
        if (!(*(float_u *)&g_149aa2df0 > as_f32((uint32_t)v6))) {
            v7 = (struct s_142c64b80_0 *)a1->f0x10_64;
            goto L_b12;
        }
    }
    local_68 = *(uint128_t *)local_d8;
    v8 = sub_142535d20(((struct s_140500080_32 *)(v1->f0x20_64)), &local_68, 1, 1);
    v7 = (struct s_142c64b80_0 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_142c6cb40)(v7,   &v9);
    if (as_f32((uint32_t)v8) >= 0.0f) {
        if (as_f32((uint32_t)v9) * as_f32((uint32_t)v9) > as_f32((uint32_t)v8)) {
            return v3;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142c72290)(v7,   &v10);
    if (as_f32((uint32_t)v5) >= 0.0f) {
        if (__builtin_expect(!!(as_f32((uint32_t)v10) * as_f32((uint32_t)v10) > as_f32((uint32_t)v5)), 1)) {
            return v3;
        }
    }
L_b12:
    local_78 = *(uint128_t *)local_d8;
    ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(v7, &local_78,   &v11);
    ((void (*)(FD_ANYARGS))sub_142c722c0)(a1->f0x10_64,   &v12);
    if (as_f32((uint32_t)v5) >= 0.0f) {
        v13 = as_f32((uint32_t)v12) * as_f32((uint32_t)v11);
        if (v13 * v13 > as_f32((uint32_t)v5)) {
            sub_145362750(&local_c0);
            v14 = *(uint128_t *)local_d8;
            v15 = *(float_u *)&local_d8[8];
            local_88 = v_fadd32x4(v14, *(uint128_u *)&g_149aa2b90);
            *(uint128_u *)local_108 = 0;
            if (__builtin_expect(!!((uint32_t)sub_144f413e0(&local_88, &local_dc, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_108, __unset(stack_30), 1, ((uint64_t)(&local_c0)), 0) == 0), 1)) {
                v16 = (uint64_t)&local_c0;
                return (v16 & 0xffffffffffffff00) | 1;
            }
            v17 = v_fadd32x4(v14, *(uint128_u *)&g_149aa2b90);
            local_c0 = 0;
            local_98 = v17;
            v18 = sub_140039840(&local_98, &local_c0, 0, -1.0f, 4);
            if (local_c0 == 1) {
                if ((uint8_t)sub_142c65850(as_f32(local_dc) - as_f32((uint32_t)v18), v4, 0.0) != 0) {
                    v16 = (uint64_t)&local_c0;
                    return (v16 & 0xffffffffffffff00) | 1;
                }
            }
            if (v15 - as_f32(local_dc) > *(float_u *)&g_149aa2e08) {
                v16 = (uint64_t)&local_c0;
                return (v16 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((a1->f0x390_8 & 8) != 0) {
        local_a8 = *(uint128_t *)local_d8;
        v19 = sub_142c722f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140005a50_0 *)(&local_a8)));
        ((void (*)(FD_ANYARGS))sub_142c72440)(a1->f0x10_64,   &v20);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v19) >= 0.0f)), 1)) {
            return 0;
        }
        if (!(as_f32((uint32_t)v20) * as_f32((uint32_t)v20) > as_f32((uint32_t)v19))) {
            return 0;
        }
        v16 = 0;
        return (v16 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_142c72210(struct class_146344fb0 *a1)
{
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_142c6ef50(a1) == 0), 1)) {
        if ((uint8_t)sub_142c66750(a1) == 0) {
            return 0;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v1);
        v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * *(float_u *)&g_149aa2ed0 * *(float_u *)&g_149aa2ed4), 0, 32);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_142c66660)(a1, 0, 1, 1,   &v3);
        v2 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)&g_149aa2ed0), 0, 32);
    }
    sub_142c65c30(a1, v2, -1.0f, 0);
    return 1;
}

void sub_142c72290(struct s_142c65f40_0 *a1)
{
    struct s_142c72290_32 *v1;

    v1 = (struct s_142c72290_32 *)sub_142c65f40(a1);
    if (v1 != NULL) {
        if (v1->f0x44_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

void sub_142c722c0(struct s_142c65f40_0 *a1)
{
    struct s_142c722c0_32 *v1;

    v1 = (struct s_142c722c0_32 *)sub_142c65f40(a1);
    if (v1 != NULL) {
        if (v1->f0x50_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

uint128_t sub_142c722f0(struct s_142c64b80_0 *a1, struct s_142c722f0_1 *a2)
{
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint8_t local_78[32];

    v1 = (struct class_1462e6510 *)sub_142c64b80(a1);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        class_1462e6510__vf70(v1, local_78);
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = a2->f0x0_32;
        v8 = a2->f0x8_32;
        v9 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
        v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v14 = a2->f0x4_32;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v6);
        v17 = (uint32_t)v16;
        v18 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12))));
        v19 = v_fsub32x4(*(uint128_t *)&local_78[16], v18);
        v20 = v_fsub32x4(*(uint128_t *)local_78, v18);
        v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v19), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v19, v20), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v12)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v22 = v_fmul32x4(v21, v21);
        v2 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    }
    return v2;
}

void sub_142c72440(struct s_142c65f40_0 *a1)
{
    struct s_142c72440_32 *v1;

    v1 = (struct s_142c72440_32 *)sub_142c65f40(a1);
    if (v1 != NULL) {
        if (v1->f0x4c_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

uint64_t sub_142c72470(struct s_142c72470_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x11c_32;
    v2 = a1->f0x1ac_32;
    if ((v1 | v2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_142c72550(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 280))) == 0) {
            return 0;
        }
        v3 = a1->f0x1ac_32;
    }
    if ((uint32_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return sub_142c72550(((struct s_142c5af50_0 *)(((char *)((void *)a1)) + 424)));
}

void sub_142c724d0(struct class_146344fb0 *a1)
{
    struct s_142c72520_0 *v1;

    v1 = (struct s_142c72520_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144311170(v1, ((struct s_142c8a0f0_0 *)(sub_142c72520(v1)))) != 0) {
        if ((int32_t)a1->f0x938_32 <= -1) {
            a1->f0x938_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0x93c_32 = 0xffffffff;
    }
    return;
}

void *sub_142c72520(struct s_142c72520_0 *a1)
{
    struct s_142c72520_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c72520_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x2178_64;
        }
    }
    return NULL;
}

uint64_t sub_142c72550(struct s_142c72550_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x8c_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x24_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 40;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0x24_32);
    return v3;
}

void sub_142c725a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c725a0_32 *v2;
    void *v5;
    struct s_142c725a0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142c725a0_33 *)sub_144fab120(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 1;
            }
        }
    }
    return;
}

uint64_t sub_142c72610(struct s_142c72610_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_142c72610_33 *v2;
    struct s_142c72610_32 *v3;
    uint64_t v7;
    struct s_142c72610_34 *v8;
    void *v11;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142c72610_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = v8->f0x30_32;
    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    v11 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
    if (v2 != NULL && v11 != NULL) {
        v2 = (struct s_142c72610_33 *)sub_144dd11e0(v2->f0x9c_32);
        if (v2 != NULL) {
            return sub_1413b7360(((struct class_14653e240 *)(v2)), ((struct s_1400016d0_33 *)(v11)), 0, 0xa818381b);
        }
    }
    return (uint64_t)v2;
}

void *sub_142c72710(struct class_146344fb0 *a1)
{
    struct s_142c72710_32 *v1;

    v1 = (struct s_142c72710_32 *)a1->f0xa48_64;
    if (v1 == NULL) {
        v1 = (struct s_142c72710_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
            *(uint128_u *)v1 = 0;
            v1->f0x18_64 = 0x1ffffffff;
            v1->f0x20_32 = 0;
            v1->f0x24_8 = 0;
        }
        a1->f0xa48_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void *sub_142c72770(struct s_142c72770_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf3fb + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

int32_t sub_142c72810(struct class_146344fb0 *a1)
{
    struct s_14031fd00_0 *v1;
    bool v2;
    uint32_t v3, v5, v6, v7, v8, v28, v31, v32, v36, v38, v40;
    uint64_t v4, v10, v12, v15, v17, v19, v21, v23, v25, v27, v30, v34, v35, v41;
    int32_t v9, v11, v14, v16, v18, v20, v22, v24, v26, v29, v33;
    uint8_t v13;
    struct s_142c72810_35 *v37;
    struct class_1462b03e0 *v39;
    uint128_t local_100;
    uint32_t local_ec;
    uint8_t local_e8[188];

    v1 = (struct s_14031fd00_0 *)a1->f0x10_64;
    v2 = (a1->f0xd0_32 & 0x1fc0000) == 0x200000;
    sub_142c73310(a1, v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_ec = 0;
    }
    v3 = a1->f0x594_32;
    local_100 = 0;
    v4 = sub_142c736c0(v1, v3, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v2, &local_ec, ((uint64_t)(a1)), __unset(stack_30), __unset(stack_38));
    v5 = local_ec;
    v6 = v4;
    v7 = v5 & 1;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 0;
            goto L_b61;
        }
        v9 = a1->f0x7d0_32;
        if (v9 < 0) {
            v8 = 0;
            goto L_b61;
        }
        v10 = sub_144dc06d0((uint32_t)v9, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v10 > *(uint32_u *)&g_149aa2a14) {
            v8 = 0;
            goto L_b61;
        }
    }
    if (((uint8_t)v5 & 2) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 1;
            goto L_b61;
        }
        v11 = a1->f0x7d0_32;
        if (v11 < 0) {
            v8 = 1;
            goto L_b61;
        }
        v12 = sub_144dc06d0((uint32_t)v11, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v12 > *(uint32_u *)&g_149aa2a14) {
            v8 = 1;
            goto L_b61;
        }
        v13 = 1;
    } else {
        v13 = v7;
    }
    if (((uint8_t)v5 & 4) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 2;
            goto L_b61;
        }
        v14 = a1->f0x7d0_32;
        if (v14 < 0) {
            v8 = 2;
            goto L_b61;
        }
        v15 = sub_144dc06d0((uint32_t)v14, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v15 > *(uint32_u *)&g_149aa2a14) {
            v8 = 2;
            goto L_b61;
        }
        v13 = 1;
    }
    if (((uint8_t)v5 & 8) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 3;
            goto L_b61;
        }
        v16 = a1->f0x7d0_32;
        if (v16 < 0) {
            v8 = 3;
            goto L_b61;
        }
        v17 = sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v17 > *(uint32_u *)&g_149aa2a14) {
            v8 = 3;
            goto L_b61;
        }
        v13 = 1;
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 4;
            goto L_b61;
        }
        v18 = a1->f0x7d0_32;
        if (v18 < 0) {
            v8 = 4;
            goto L_b61;
        }
        v19 = sub_144dc06d0((uint32_t)v18, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v19 > *(uint32_u *)&g_149aa2a14) {
            v8 = 4;
            goto L_b61;
        }
        v13 = 1;
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 5;
            goto L_b61;
        }
        v20 = a1->f0x7d0_32;
        if (v20 < 0) {
            v8 = 5;
            goto L_b61;
        }
        v21 = sub_144dc06d0((uint32_t)v20, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v21 > *(uint32_u *)&g_149aa2a14) {
            v8 = 5;
            goto L_b61;
        }
        v13 = 1;
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 6;
            goto L_b61;
        }
        v22 = a1->f0x7d0_32;
        if (v22 < 0) {
            v8 = 6;
            goto L_b61;
        }
        v23 = sub_144dc06d0((uint32_t)v22, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v23 > *(uint32_u *)&g_149aa2a14) {
            v8 = 6;
            goto L_b61;
        }
        v13 = 1;
    }
    if ((int8_t)v5 < 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 7;
            goto L_b61;
        }
        v24 = a1->f0x7d0_32;
        if (v24 < 0) {
            v8 = 7;
            goto L_b61;
        }
        v25 = sub_144dc06d0((uint32_t)v24, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v25 > *(uint32_u *)&g_149aa2a14) {
            v8 = 7;
            goto L_b61;
        }
        v13 = 1;
    }
    if ((v5 >> 8) & 1) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v8 = 8;
            goto L_b61;
        }
        v26 = a1->f0x7d0_32;
        if (v26 < 0) {
            v8 = 8;
            goto L_b61;
        }
        v27 = sub_144dc06d0((uint32_t)v26, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v27 > *(uint32_u *)&g_149aa2a14) {
            v8 = 8;
            goto L_b61;
        }
        v13 = 1;
    }
    if ((v5 >> 9) & 1) {
        v28 = a1->f0xd0_32;
        if ((v28 & 0x1fc0000) != 0x200000) {
            v8 = 9;
            goto L_b61;
        }
        v29 = a1->f0x7d0_32;
        if (v29 < 0) {
            v8 = 9;
            goto L_b61;
        }
        v30 = sub_144dc06d0((uint32_t)v29, *(uint32_u *)&g_14a955174);
        if ((uint32_t)v30 > *(uint32_u *)&g_149aa2a14) {
            v8 = 9;
            goto L_b61;
        }
        if (!((v5 >> 10) & 1)) goto L_b68;
        v31 = v28;
    } else {
        if (!((v5 >> 10) & 1)) {
            if (v13 != 0) goto L_b68;
            v32 = 0xffffffff;
            a1->f0x7d0_32 = v32;
            goto L_b71;
        }
        v31 = a1->f0xd0_32;
    }
    if ((v31 & 0x1fc0000) != 0x200000) {
        v8 = 10;
    } else {
        v33 = a1->f0x7d0_32;
        if (v33 < 0) {
            v8 = 10;
        } else {
            v34 = sub_144dc06d0((uint32_t)v33, *(uint32_u *)&g_14a955174);
            if ((uint32_t)v34 <= *(uint32_u *)&g_149aa2a14) goto L_b68;
            v8 = 10;
        }
    }
L_b61:
    if ((uint8_t)sub_142c5d610(((struct s_142c20a40_0 *)(a1))) == 0) {
        v6 = 0;
    } else if ((uint8_t)sub_140180970(v8) == 0) {
        v6 = 0;
    } else {
        v35 = a1->f0x10_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
        *(uint128_u *)&local_e8[160] = 0;
        *(uint32_u *)&local_e8[176] = v8;
        *(uint32_u *)&local_e8[16] = 469;
        *(ptr_u *)local_e8 = (void *)&g_14634b3d0;
        *(uint32_u *)&local_e8[184] = 0x1ffff;
        if (v35 == 0) {
            v36 = 0x1ffff;
        } else {
            v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v38 = (uint32_t)((v35 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
            v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
        }
        *(uint32_u *)&local_e8[184] = v36;
        v39 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v39->vt->vf1(v39, local_e8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
        v6 = 0;
    }
L_b68:
    if ((int32_t)a1->f0x7d0_32 <= -1) {
        v40 = *(uint32_u *)&g_14a955174;
        a1->f0x7d0_32 = v40;
    }
L_b71:
    v41 = a1->f0x3a8_64;
    if ((uint8_t)v6 != (uint8_t)((uint32_t)(v41 >> 43) & 1)) {
        a1->f0x3a8_64 = ((uint8_t)v6 != 0 ? (uint64_t)0x80000000000 : 0) | (v41 & 0xfffff7ffffffffff);
    }
    return v6;
}

int8_t sub_142c72d40(struct class_146344fb0 *a1)
{
    struct s_142554960_0 *v1;
    uint128_t v2, v3;

    v1 = (struct s_142554960_0 *)sub_142c5eab0(a1);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142554960)(v1,   &v2);
        ((void (*)(FD_ANYARGS))sub_142c732c0)(a1,   &v3);
        if (as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v2)) {
            return 1;
        }
    }
    return 0;
}

void sub_142c72d90(struct class_146344fb0 *a1)
{
    struct s_142c72d90_33 *v1;
    struct s_142535c00_0 *v2;
    uint64_t v3, v5, v8;
    uint32_t v4;
    float v6;
    uint128_t v7;
    uint128_t local_c8;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x976_16 == 0) {
        sub_142c730c0(a1); return;
    }
    v1 = (struct s_142c72d90_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x974_32);
    if (v1 == NULL) {
        sub_142c62bb0(a1); return;
    }
    v2 = (struct s_142535c00_0 *)sub_142c624e0(a1);
    if (v2 == NULL) {
        sub_142c62bb0(a1); return;
    }
    v3 = ((uint64_t)(sub_142535c00(v2)));
    if (v3 == 0) {
        sub_142c62bb0(a1); return;
    }
    local_78 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_78, local_98);
    local_9c = 0;
    sub_145362750(local_80);
    local_c8 = 0;
    if ((uint32_t)sub_144f413e0(local_98, &local_9c, 2, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0) == 0) {
        sub_142c62bb0(a1);
    } else {
        v4 = *(uint32_u *)&local_98[12];
        v5 = *(uint64_u *)local_98;
        v6 = *(float_u *)&g_149aa2c14 + as_f32(local_9c);
        local_58 = *(uint128_t *)local_98;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        v8 = (uint32_t)(uint16_t)v7 | 0x10000;
        VCALL(v1, 15)(v1, &local_58, v8);
        *(uint64_u *)local_68 = v5;
        *(float_u *)&local_68[8] = v6;
        *(uint32_u *)&local_68[12] = v4;
        VCALL(v1, 16)(v1, local_68, v8);
        if (*(uint8_t *)&g_149aa2c18 == 1) {
            v1->f0x14_8 = v1->f0x14_8 | 0x40;
        }
    }
    return;
}

void sub_142c72f80(struct class_146344fb0 *a1)
{
    struct s_142535c00_0 *v1;
    uint64_t v2, v8, v9;
    uint128_t v3, v5;
    void *v4;
    uint32_t v6, v7;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x3aa_8 & 0x40) == 0) {
        a1->f0x7d4_32 = 0xffffffff;
        return;
    }
    v1 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
    if (v1 == NULL) {
        a1->f0x7d4_32 = 0xffffffff;
        return;
    }
    v2 = ((uint64_t)(sub_142535c00(v1)));
    if (v2 == 0) {
        a1->f0x7d4_32 = 0xffffffff;
        return;
    }
    local_58 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = v_fadd32x4(local_38, *(uint128_u *)&g_149aa2b90);
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_48 = v3;
    sub_142c67d80(((struct s_142c20a40_0 *)(a1)), ((struct s_140001440_32 *)(sub_142c64b80(((struct s_1400016d0_33 *)(a1->f0x10_64))))), ((struct s_140123730_33 *)(local_68)));
    v4 = *(ptr_u *)local_68;
    v5 = sub_142c69600(&local_38, &local_48, v4, *(uint16_u *)&local_68[8]);
    if (*(float_u *)&g_149aa2a04 > as_f32((uint32_t)v5)) {
        v6 = a1->f0x7d4_32;
        v7 = *(uint32_u *)&g_14a955174;
        if (v6 != -1) {
            v8 = v6;
        } else {
            a1->f0x7d4_32 = v7;
            v8 = v7;
        }
        v9 = sub_144dc06d0(v8, v7);
        if ((uint32_t)v9 > *(uint32_u *)&g_149aa2a14) {
            sub_142c68940(a1);
            a1->f0x7d4_32 = 0xffffffff;
        }
        if (v4 == NULL || *(uint16_u *)&local_68[10] == 0) {
            return;
        }
        sub_144d9c130(((uint64_t)(v4)));
        return;
    }
    if (v4 != NULL && *(uint16_u *)&local_68[10] != 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x7d4_32 = 0xffffffff;
    return;
}

void sub_142c730c0(struct class_146344fb0 *a1)
{
    struct s_142535c00_0 *v1;
    struct s_142c730c0_32 *v2;
    struct s_1402c5990_1 *v3;
    uint32_t v4;
    uint64_t v5;
    float v6;
    uint128_t v7;
    void *v8;
    uint128_t local_168;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_108[7];
    uint8_t local_100[160];

    if (a1->f0x976_16 != 0) {
        sub_142c62bb0(a1);
    }
    v1 = (struct s_142535c00_0 *)sub_142c624e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c730c0_32 *)sub_142535c00(v1);
    if (v2 != NULL) {
        v3 = (struct s_1402c5990_1 *)v2->f0x38_64;
        if (v3 != NULL) {
            local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_118, local_138);
            local_13c = 0;
            sub_145362750(local_108);
            local_168 = 0;
            if ((uint32_t)sub_144f413e0(local_138, &local_13c, 2, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_108)), 0) == 0) {
                return;
            }
            v4 = *(uint32_u *)&local_138[12];
            v5 = *(uint64_u *)local_138;
            v6 = *(float_u *)&g_149aa2c14 + as_f32(local_13c);
            *(uint32_u *)local_108 = 5;
            *(uint16_u *)&local_108[4] = 257;
            *(uint8_t *)&local_108[6] = 0;
            *(uint64_u *)local_100 = 0xffffffff00000000;
            *(uint64_u *)&local_100[8] = 0xffffffff00000000;
            *(uint8_t *)&local_100[34] = 0;
            *(uint16_u *)&local_100[32] = 256;
            *(uint64_u *)&local_100[24] = 0x3f80000000000000;
            *(uint64_u *)&local_100[16] = 0x3f8000003f800000;
            *(uint8_t *)&local_100[36] = 0;
            *(uint64_u *)&local_100[40] = 0x461c4000;
            *(v256_u *)&local_100[104] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_100[135] = 0;
            *(uint128_u *)&local_100[144] = 0;
            sub_1451986d0(v3, ((struct s_1402c5990_0 *)(local_100)));
            v7 = *(uint128_t *)local_138;
            v8 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint64_u *)&local_100[56] = 0;
            *(uint64_u *)&local_100[64] = 0x3f800000;
            *(uint128_t *)&local_100[72] = v7;
            *(uint64_u *)&local_100[88] = v5;
            *(float_u *)&local_100[96] = v6;
            *(uint32_u *)&local_100[100] = v4;
            sub_141236280(((struct class_14668ad08 *)(v8)), ((struct s_14025a090_1 *)(&local_11c)), ((struct s_14006aff0_33 *)(local_108)));
            a1->f0x974_32 = local_11c;
            return;
        }
    }
    return;
}

void sub_142c732c0(struct class_146344fb0 *a1)
{
    struct s_142c732c0_32 *v1;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = (struct s_142c732c0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_144da28f0(v1->f0x9c_32);
            return;
        }
    }
    return;
}

void sub_142c73310(struct class_146344fb0 *a1, uint8_t a2)
{
    struct s_142c73310_32 *v1;
    float v2, v15, v17, v18, v24, v26, v27, v28;
    struct s_142535c00_0 *v3;
    void *v4;
    struct s_142c73310_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v16, v20, v21, v22, v23, v25;
    bool v11, v14, v19;
    uint64_t v13, v29, v30, v32, v34, v35;
    int32_t v31;
    uint32_t v33;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142c73310_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = *(float_u *)(g_149aa29f0 + ((uint64_t)((int32_t)(a1->f0xd0_32 << 7) > 167772159) << 2));
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v3 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
    if (v3 == NULL) {
        v4 = (void *)sub_144310e90(v1);
        if (v4 == NULL) {
            sub_142c73ae0(&local_e8, v1);
            goto L_142c73417;
        }
        v5 = (struct s_142c73310_33 *)sub_1406c11e0(v4);
        if (v5 == NULL) {
            sub_142c73ae0(&local_e8, v1);
            goto L_142c73417;
        }
        v3 = (struct s_142535c00_0 *)sub_145050850(v5->f0x754_32, ((void *)(v5->f0x758_64)), 0xf8c4fcf4);
    }
    if (((a2 ^ 1) | (v3 == NULL)) != 0) {
        sub_142c73ae0(&local_e8, v1);
    } else {
        sub_142c6c950(&local_e8, v1, v3);
    }
L_142c73417:
    v6 = local_e8;
    v7 = *(uint32_u *)&g_149aa2b18;
    v8 = local_d8;
    v9 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v8);
    local_98 = v9;
    ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(v1, &local_98,   &v10);
    v11 = f32_lessgreater(as_f32((uint32_t)v10), 1.0f);
    if (v11 || f32_unordered(as_f32((uint32_t)v10), 1.0f)) {
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) * *(float_u *)&g_149aa2b18);
        v9 = v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8);
    }
    local_ec = 0;
    local_f0 = 0;
    sub_145362750(&local_e8);
    v13 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    local_a8 = v9;
    v14 = (uint32_t)sub_144f413e0(&local_a8, &local_ec, 1, v13, 0, ((uint64_t)(&local_f0)), 1, ((uint64_t)(&local_e8)), 0) == 0;
    if (v14) {
        v15 = v2 + *(float_u *)&g_149aa29fc;
    } else {
        v16 = exp2f(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / *(float_u *)&g_149aa29ec);
        v17 = as_f32(local_f0);
        v18 = as_f32(local_ec);
        v15 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v16) * a1->f0x7dc_f32, (v18 - v17) * *(float_u *)&g_149aa29f8), v17 - v18);
    }
    a1->f0x7dc_f32 = v15;
    v19 = f32_unordered(as_f32((uint32_t)v10), 1.0f);
    v20 = *(uint32_u *)&g_149aa2b24;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v10));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    if (!v11 && !v19) {
        v23 = v21;
    }
    local_ec = 0;
    local_f0 = 0;
    sub_145362750(&local_e8);
    local_b8 = v_fmuladd32x4(v23, v6, v8);
    if ((uint32_t)sub_144f413e0(&local_b8, &local_ec, 1, v13, 0, ((uint64_t)(&local_f0)), 1, ((uint64_t)(&local_e8)), 0) == 0) {
        v24 = v2 + *(float_u *)&g_149aa29fc;
    } else {
        if (v14) {
            v25 = exp2f(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / *(float_u *)&g_149aa29ec);
            v26 = as_f32((uint32_t)v25) * a1->f0x7dc_f32;
        } else {
            v26 = a1->f0x7dc_f32;
        }
        v27 = as_f32(local_f0);
        v28 = as_f32(local_ec);
        v24 = f32_max_x86(f32_max_x86(v26, (v28 - v27) * *(float_u *)&g_149aa29f8), v27 - v28);
    }
    a1->f0x7dc_f32 = v24;
    if (!(v24 > v2)) {
        a1->f0x7e0_32 = 0xffffffff;
        v29 = a1->f0x3a8_64;
        if (!((v29 >> 54) & 1)) {
            return;
        }
        v30 = v29 & 0xffbfffffffffffff;
    } else {
        v31 = a1->f0x7e0_32;
        if (v31 > -1) {
            v32 = (uint32_t)v31;
        } else {
            v33 = *(uint32_u *)&g_14abbef40;
            a1->f0x7e0_32 = v33;
            v32 = v33;
        }
        v34 = sub_144dc06c0(v32);
        if ((uint32_t)v34 <= *(uint32_u *)&g_149aa2a00) {
            return;
        }
        v35 = a1->f0x3a8_64;
        if ((v35 >> 54) & 1) {
            return;
        }
        v30 = v35 | 0x40000000000000;
    }
    a1->f0x3a8_64 = v30;
    return;
}

int32_t sub_142c736c0(struct s_14031fd00_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6;
    struct s_142535c00_0 *v5;
    struct s_142c736c0_32 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint32_u *)a4 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a7;
        v3 = (void *)a6;
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, &local_b8);
        if (v3 != NULL) {
            local_b8 = *(uint128_t *)v3;
        }
        v4 = (void *)a5;
        if (v2 == NULL) {
            if (v4 != NULL) {
                v5 = (struct s_142535c00_0 *)sub_142c5eab0(v4);
                if (v5 != NULL) goto L_b11;
            }
            v6 = (void *)sub_144310e90(a1);
            if (v6 != NULL) {
                v7 = (struct s_142c736c0_32 *)sub_1406c11e0(v6);
                if (v7 == NULL) goto L_b13;
                v5 = (struct s_142535c00_0 *)sub_145050850(v7->f0x754_32, ((void *)(v7->f0x758_64)), 0xf8c4fcf4);
            L_b11:
                if (__builtin_expect(!!((((uint8_t)a3 ^ 1) | (v5 == NULL)) == 0), 1)) {
                    sub_142c6c950(&local_c8, a1, v5);
                    goto L_142c73911;
                }
            }
        L_b13:
            sub_142c73ae0(&local_c8, a1);
        L_142c73911:
            v8 = local_c8;
        } else {
            v9 = *(uint32_u *)v2;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.63661975f);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v19 = v14 & u128(0x100000001, 0x100000001);
            v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
            v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
            v23 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v25 = v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 7), 0x3f800000);
            v26 = v_fadd32x4(v24, v25);
            v8 = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 6, 5), v_fsub32x4(v25, v24), 5, 1, -1, 3);
        }
        v27 = local_b8;
        local_88 = v8;
        local_98 = v27;
        v1 = sub_142c73b20(a1, a2, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(a4)), ((uint64_t)(v4)));
    }
    return v1;
}

struct class_14634b3d0 *class_14634b3d0::vf1()
{
    struct class_14634b3d0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142c73980_32 *v4;
    struct s_142c73980_33 *v8;

    v1 = (struct class_14634b3d0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14634b3d0_vtbl *)((void *)&g_14634b840));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_32 = this->f0xb0_32;
    v1->f0x10_32 = 469;
    v1->vt = ((struct class_14634b3d0_vtbl *)((void *)&g_14634b3d0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

struct class_14634b840 *class_14634b840::vf1()
{
    struct class_14634b840 *v1;

    v1 = (struct class_14634b840 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14634b840_vtbl *)((void *)&g_14634b840));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 469;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

void sub_142c73ae0(void *a1, struct s_14031fd00_0 *a2)
{
    struct s_142c5d670_0 *v1;

    v1 = (struct s_142c5d670_0 *)sub_14031fd00(a2);
    if (v1 == NULL) {
        sub_142c671e0(a1, a2); return;
    }
    sub_142c68af0(v1, a1, 0); return;
}

int8_t sub_142c73b20(struct s_142c73b20_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v20, *v29, *v35;
    struct s_142c73b20_32 *v2;
    bool v3;
    struct s_142c73b20_33 *v4;
    struct s_142c74300_0 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v31, v32, v33, v37, v38, v39;
    uint8_t v8;
    struct s_142c73b20_34 *v10;
    int64_t v30;
    struct s_142c74800_1 *v34;
    struct s_142c73b20_35 *v36;
    uint8_t local_89[17];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = (struct s_142c73b20_32 *)a6;
    *(uint64_u *)&local_89[9] = a4;
    *(uint64_u *)&local_89[1] = a3;
    *(uint32_u *)v1 = 0;
    v3 = v2 == NULL;
    if (v3) {
        v4 = (struct s_142c73b20_33 *)sub_14520f7a0(a1->f0x9c_32);
        if (v4 == NULL) {
            v5 = NULL;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v4->f0x21c8_32;
            if (v9 == 0x1ffff) {
                v5 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v5 = NULL;
                } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_142c74300_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            v6 = 0;
            v7 = 0;
            v8 = 0;
        }
    } else {
        v8 = (v2->f0x390_8 & 8) >> 3;
        v5 = (struct s_142c74300_0 *)sub_142c64b80(((struct s_1400016d0_33 *)(v2->f0x10_64)));
        v13 = *(uint32_u *)v1;
        if (v13 != 0) {
            v6 = v13;
            v7 = 0;
            a4 = __clobbered_r9;
        } else {
            v6 = 0;
            v7 = (uint32_t)(v2->f0x3a8_64 >> 33) & 0x200;
            a4 = __clobbered_r9;
        }
    }
    v14 = (v6 & 0xfffffdff) | v7;
    *(uint32_u *)v1 = v14;
    if (v14 != 0) {
        v15 = v14;
        v16 = 0;
    } else {
        v16 = (uint32_t)(uint8_t)sub_142c73df0(a1, v2) << 2;
        v15 = *(uint32_u *)v1;
        a4 = __clobbered_r9;
    }
    v17 = (v15 & 0xfffffffb) | v16;
    *(uint32_u *)v1 = v17;
    if (((v17 != 0) | v8) != 0) {
        v18 = v17;
        v19 = 0;
    } else {
        v20 = *(ptr_u *)&local_89[1];
        local_58 = *(uint128_t *)*(uint64_u *)&local_89[9];
        local_68 = *(uint128_t *)v20;
        v19 = (uint32_t)(uint8_t)sub_142c73f90(((struct s_1401f2540_1 *)(&local_68)), &local_58, __noarg, a4) << 4;
        v18 = *(uint32_u *)v1;
    }
    v21 = (v18 & 0xffffffef) | v19;
    *(uint32_u *)v1 = v21;
    if (((v21 != 0) | v8) != 0) {
        v22 = v21;
        v23 = 0;
    } else {
        v23 = (uint32_t)(uint8_t)sub_142c74000(a1, ((void *)(*(uint64_u *)&local_89[1]))) << 5;
        v22 = *(uint32_u *)v1;
    }
    v24 = (v22 & 0xffffffdf) | v23;
    *(uint32_u *)v1 = v24;
    if (((v8 ^ 1) | (v24 != 0)) != 0) {
        v25 = v24;
        v26 = 0;
    } else {
        v26 = (uint32_t)(uint8_t)sub_142c74300(v5) << 10;
        v25 = *(uint32_u *)v1;
    }
    v27 = (v25 & 0xfffffbff) | v26;
    *(uint32_u *)v1 = v27;
    v28 = (v27 & 0xfffffffd) | ((uint32_t)(uint8_t)sub_142c74360(a1, a2) << 1);
    *(uint32_u *)v1 = v28;
    if (v28 == 0) {
        v29 = *(ptr_u *)&local_89[9];
        *(uint8_t *)local_89 = 0;
        v30 = *(uint64_u *)&local_89[1];
        local_78 = *(uint128_t *)v29;
        if ((uint8_t)sub_142c74390(a1, v2, &local_78, local_89, v30) == 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 | (*(uint8_t *)local_89 != 0 ? (uint32_t)256 : 8);
        }
    }
    if (!v3) {
        v31 = *(uint32_u *)v1;
        if (v31 != 0) {
            v32 = v31;
            v33 = 0;
        } else {
            v33 = (uint32_t)((uint8_t)sub_142c74660(v2) ^ 1) << 6;
            v32 = *(uint32_u *)v1;
        }
        *(uint32_u *)v1 = (v32 & 0xffffffbf) | v33;
        v34 = (struct s_142c74800_1 *)sub_142c5eab0(v2);
        if (v34 != NULL) goto L_b29;
    }
    v35 = (void *)sub_144310e90(a1);
    if (v35 == NULL) {
        v34 = NULL;
    } else {
        v36 = (struct s_142c73b20_35 *)sub_1406c11e0(v35);
        if (v36 == NULL) {
            v34 = NULL;
        } else {
            v34 = (struct s_142c74800_1 *)sub_145050850(v36->f0x754_32, ((void *)(v36->f0x758_64)), 0xf8c4fcf4);
        }
    }
L_b29:
    v37 = *(uint32_u *)v1;
    if (v37 != 0) {
        v38 = 0;
    } else {
        v38 = (uint32_t)((uint8_t)sub_142c74800(a1, v34) ^ 1) << 7;
    }
    v39 = (v37 & 0xffffff7f) | v38;
    *(uint32_u *)v1 = v39;
    return v39 == 0;
}

int8_t sub_142c73df0(struct s_142c73df0_0 *a1, struct s_142c73df0_1 *a2)
{
    uint32_t v1;
    struct s_142c73df0_32 *v2;
    struct s_142c73df0_33 *v3;
    float v4, v6, v8;
    bool v5;
    struct s_142c73df0_34 *v7;
    uint64_t v9;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    if (a2 != NULL && (a2->f0x390_8 & 8) != 0) {
        return 0;
    }
    v2 = (struct s_142c73df0_32 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_142c73df0_33 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return 0;
    }
    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_88);
    v4 = *(float_u *)&local_88[8];
    v5 = f32_unordered(v4, -1000000.0f);
    if (f32_lessgreater(v4, -1000000.0f) || v5) {
        v6 = v4;
    } else {
        v7 = (struct s_142c73df0_34 *)v3->f0x928_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x28_f32;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_88);
        v6 = *(float_u *)&local_88[8] - v8;
    }
    if (v6 != -1000000.0f) {
        local_8c = as_u32(v6);
        local_90 = as_u32(v6);
        sub_145362750(local_70);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, local_88);
        local_48 = v_fadd32x4(*(uint128_t *)local_88, *(uint128_u *)&g_149aa2b90);
        v9 = sub_144f413e0(&local_48, &local_8c, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, ((uint64_t)(&local_90)), 1, ((uint64_t)(local_70)), 0);
        if ((uint32_t)v9 != 0) {
            if (__builtin_expect(!!(f32_min_x86(as_f32(local_8c), as_f32(local_90)) - v6 > *(float_u *)&g_149aa2bbc), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142c73f90(struct s_142c73f90_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5;
    uint32_t v2;
    float v3;
    uint128_t v4;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_f32 + -1.0f;
    local_3c = 0xbf800000;
    v4 = *(uint128_t *)a2;
    *(uint64_u *)local_38 = v1;
    local_28 = v4;
    *(float_u *)&local_38[8] = v3;
    *(uint32_u *)&local_38[12] = v2;
    v5 = sub_142c67280(&local_3c, ((struct s_1400044d0_16 *)(local_38)), &local_28, a4);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v3 - as_f32(local_3c) > *(float_u *)&g_149aa2ba8));
}

int8_t sub_142c74000(struct s_142c74000_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9, v24, v27, v28, v31, v32;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v33;
    uint64_t v6, v15, v25, v29;
    struct s_142c74000_32 *v7;
    float v11, v13, v23;
    uint128_t v12, v16, v17, v18, v19, v20, v21, v22;
    struct s_142c74000_33 *v14;
    struct s_142c74000_34 *v26;
    struct s_142c74000_35 *v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_f8);
    if (a2 != NULL) {
        local_f8 = *(uint128_t *)a2;
    }
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_d0)));
    v3 = *(ptr_u *)&local_d0[8];
    v4 = *(ptr_u *)&local_d0[16];
    if (v3 == v4) {
        return 0;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_142c74114;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_142c74114;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_142c74114;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_142c74114;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_142c74114;
        v11 = *(float_u *)&g_149aa2bac;
        *(ptr_u *)local_d0 = v3;
        v12 = local_f8;
        v13 = v11 * v11;
        v14 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            if (v14->f0x30_8 == 3) {
                v15 = ((uint64_t)(sub_14031fd00(v14)));
                if (v15 != 0) {
                    v16 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v18 = v_fadd32x4(v12, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)));
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    sub_144f7ac60(&local_e8);
                    v21 = v_shuffle32x4(v_fmul32x4(v18, local_e8), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    if (v13 >= f32_fma(-v23, v23, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                        return 1;
                    }
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return 0;
                }
                v24 = *(uint32_u *)v3;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 != 0x1ffff) {
                    v26 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 != NULL) {
                        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                            v28 = v26->f0x30_32;
                            if ((v27 & v28) != v28) {
                                v29 = 0;
                                goto continue_b26;
                            }
                            v29 = v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                            goto continue_b26;
                        }
                    }
                }
                v29 = 0;
            continue_b26:
                if (v29 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v25 == 0x1ffff) {
                return 0;
            }
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v30 == NULL) {
                return 0;
            }
            v31 = *(uint32_u *)(v30->f0x28_64 + (v25 << 2));
            if (((v31 >> 17) & 0x3ff) != v24 >> 22) {
                return 0;
            }
            v32 = v30->f0x30_32;
            if ((v31 & v32) != v32) {
                return 0;
            }
            v33 = (void *)v30->f0x0_64;
            v14 = ((struct s_1400016d0_33 *)(((char *)(v33)) + v30->f0x8_32 * (uint32_t)v25));
        } while (v33 != NULL);
        return 0;
    continue_142c74114:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return 0;
}

int8_t sub_142c74300(struct s_142c74300_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144e40a00(v1, &local_18);
            v2 = local_18;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = *(float_u *)&g_149aa30ec;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142c74360(struct s_142c74360_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144e238f0(a1->f0x9c_32);
    return (uint8_t)v1 & (a2 + *(uint32_u *)&g_149aa2bb4 >= *(uint32_u *)&g_14abbef40);
}

int32_t sub_142c74390(void *a1, struct s_142c74390_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v10, v14, v15, v16, v17, v18, v19, v20, v21, v28, v30;
    bool v7;
    uint32_t v9, v11, v13, v22, v23, v24, v26;
    uint64_t v12;
    uint8_t v25;
    float v27, v29;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint8_t *)a4 = 0;
    v1 = (void *)a5;
    local_a8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_a8, &local_108);
    if (v1 != NULL) {
        local_108 = *(uint128_t *)v1;
    }
    v2 = *(uint32_u *)&g_149aa2b18;
    v3 = local_108;
    v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3, v3);
    local_78 = v4;
    ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(a1, &local_78,   &v5);
    if (f32_lessgreater(as_f32((uint32_t)v5), 1.0f) || f32_unordered(as_f32((uint32_t)v5), 1.0f)) {
        v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * *(float_u *)&g_149aa2b18);
        v4 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3, v3);
    }
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    v7 = a2 == NULL;
    if (v7) {
        v8 = (void *)&g_149aa29e0;
    } else {
        sub_142c67d80(((struct s_142c20a40_0 *)(a2)), ((struct s_140001440_32 *)(sub_142c64b80(((struct s_1400016d0_33 *)(a2->f0x10_64))))), ((struct s_140123730_33 *)(local_118)));
        if ((a2->f0x3ae_8 & 0x40) != 0) {
            v8 = (void *)&g_149aa29e4;
        } else {
            v8 = (void *)&g_149aa29e0;
        }
    }
    v9 = *(uint32_u *)v8;
    v10 = *(uint32_u *)&g_149aa2bc0;
    v11 = *(uint16_u *)&local_118[8];
    v12 = *(uint64_u *)local_118;
    v13 = *(uint32_u *)&g_149aa2bc4 - 1;
    local_b8 = v4;
    local_c8 = *(uint128_t *)a3;
    ((__regs_t (*)(FD_ANYARGS))sub_142c69320)(&local_b8, &local_c8, v10, v13, v9, 1, 0, v12, v11,   &v14);
    if (!(*(float_u *)&g_149aa2bc0 > as_f32((uint32_t)v14))) {
        v15 = *(uint32_u *)&g_149aa2b24;
        v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a3, v3);
        local_88 = v16;
        ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(a1, &local_88,   &v17);
        v18 = *(uint128_t *)a3;
        if (f32_lessgreater(as_f32((uint32_t)v17), 1.0f) || f32_unordered(as_f32((uint32_t)v17), 1.0f)) {
            v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * *(float_u *)&g_149aa2b24);
            v16 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v3);
        }
        v20 = *(uint32_u *)&g_149aa2b28;
        v21 = *(uint32_u *)&g_149aa2b2c;
        v22 = *(uint32_u *)&g_149aa2b34;
        v23 = *(uint32_u *)&g_149aa2b30;
        local_98 = v16;
        local_d8 = v18;
        v24 = (uint32_t)sub_142c74970(&local_98, &local_d8, v21, v20, v23, v22, v12, v11);
    } else {
        v25 = as_f32((uint32_t)v14) >= 0.0f;
        *(uint8_t *)a4 = v25;
        if ((v25 | v7) == 0) {
            v26 = *(uint32_u *)&g_149aa2bc8;
            v27 = *(float_u *)&g_149aa2b18;
            v28 = *(uint128_t *)a3;
            local_f8 = v28;
            v29 = v27 / (float)(int32_t)(v26 + 1);
            local_e8 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v3);
            ((__regs_t (*)(FD_ANYARGS))sub_142c69320)(&local_e8, &local_f8, f32_fma(v29, -2.0f, v27), v26 - 1, v9, 0, 1, v12, v11,   &v30);
            *(uint8_t *)a4 = as_f32((uint32_t)v30) >= 0.0f;
        }
        v24 = 0;
    }
    if (v12 != 0 && *(uint16_u *)&local_118[10] != 0) {
        sub_144d9c130(v12);
    }
    return v24;
}

int32_t sub_142c74660(struct s_142c74660_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2, v4;
    int64_t v3;
    uint64_t v5, v14, v15;
    struct s_142c74660_32 *v6;
    float v7;
    struct s_142535c00_0 *v8;
    struct s_142c74660_33 *v9;
    uint16_t v10;
    uint128_t v11, v12, v16, v17, v18;
    void *v13;
    struct s_142c74660_34 *v19;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xd0_32 & 0x1f80000) != 0x100000) {
        return v1;
    }
    if ((uint8_t)sub_142c74890(a1) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | ((a1->f0x3aa_8 & 8) >> 3);
    } else {
        v2 = a1->f0x9d8_32;
        if (v2 < 1) {
            return v1;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (uint64_t)a1 + (v3 << 3) + 2424;
            v6 = ((struct s_1400dbe70_16 *)(*(ptr_u *)v5));
            if (v6 == NULL) goto continue_b16;
            if (v6->f0x1e_16 == 0) goto continue_b16;
            *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x10_64))->vf29(0, local_98);
            v7 = *(float_u *)&local_98[56];
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
                sub_142c748f0(&local_a8, ((struct class_1462e6510 *)(a1->f0x10_64)));
            } else {
                v8 = (struct s_142535c00_0 *)sub_142c5eab0(a1);
                sub_142c6c950(&local_a8, ((void *)(a1->f0x10_64)), v8);
            }
            v9 = ((struct s_142c74660_33 *)(*(ptr_u *)v5));
            v10 = v9->f0x1e_16;
            if (v10 != 0) {
                v11 = local_a8;
                v12 = *(uint128_t *)&local_98[48];
                v13 = (void *)v9->f0x0_64;
                v14 = (uint32_t)v10 << 6;
                v15 = 0;
                do {
                    v16 = *(uint128_t *)(((char *)(v13)) + v15);
                    v17 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v16, v12)), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v19 = (struct s_142c74660_34 *)v9->f0x28_64;
                        if (v19 == NULL) goto continue_b14;
                        if (!(as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) - v7 > v19->f0x24_f32)) goto continue_b14;
                    }
                    return 0;
                continue_b14:
                    v15 = v15 + 64;
                } while (v14 != v15);
            }
            v4 = a1->f0x9d8_32;
        continue_b16:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    return v1;
}

int8_t sub_142c74800(struct s_142c74800_0 *a1, struct s_142c74800_1 *a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3, v6;
    struct s_142c74800_32 *v5;

    v1 = sub_144e238f0(a1->f0x9c_32);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (a2 == NULL) {
        return 0;
    }
    v3 = a2->f0x30_32;
    if (v3 == 0) {
        v4 = a2->f0x48_32;
    } else {
        if (v3 != 1) {
            return 0;
        }
        if (*(uint8_t *)&g_149aa2bcc != 0) {
            return v2;
        }
        v4 = a2->f0x50_32;
    }
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == ((uint32_t)v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_142c74890(struct s_142c74890_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    struct s_142c74890_32 *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x9d8_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = (struct s_142c74890_32 *)a1->f0x978_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (int64_t)v1 - 1;
            v5 = 0;
            v2 = 0;
            do {
                if (v3->f0x20_32 != 4) {
                    return v2 & 1;
                }
                v6 = v5 + 1;
                v2 = v6 >= (uint64_t)v1;
                if (v4 == v5) {
                    return v2 & 1;
                }
                v3 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 2432)));
                v5 = v6;
            } while (v3 != NULL);
        }
    }
    return v2 & 1;
}

void sub_142c748f0(void *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v3, v4, v5;
    struct s_140070620_0 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140070620_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140070290)(v2,   &v3);
            v4 = cosf(v3);
            v5 = as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v1 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4);
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}

int8_t sub_142c74970(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v2, v7, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51,
        v52;
    void *v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v33, v53;
    float v9, v10, v16, v48, v50;
    uint32_t v36, v49;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a7;
    v4 = a6;
    v5 = a8;
    v6 = v4 > 3 ? v4 : 3;
    *(uint128_t *)local_108 = v1;
    local_118 = v_fadd32x4(v1, *(uint128_u *)&g_149aa2b90);
    v7 = sub_142c69600(local_108, &local_118, v3, v5);
    if (as_f32((uint32_t)v7) > as_f32((uint32_t)a3)) {
        return 1;
    }
    v8 = a5;
    if (v8 < 1) {
        return 0;
    }
    v9 = as_f32((uint32_t)a4) / (float)v8;
    v10 = 6.2831855f / (float)v6;
    v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v16 = as_f32((uint32_t)as_u128(atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v15, v15, 1, 1, 7, 7))));
    v17 = (uint128_t)as_u32(v16 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(v10 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v24, v23), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v29 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_108[16] = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    v32 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v33 = 0;
    v34 = v_shuffle32x4(v_shuffle32x4(0, v30, 4, 1, 2, 3), v31, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v_shuffle32x4(0, v31 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v30, 0, 4, 1, 5);
    v36 = v8;
    do {
        local_120 = v33;
        if ((uint32_t)v33 != 0) {
            v37 = v_sitof32x4(v32);
            v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_108[16]));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v42 = v32 & u128(0x100000001, 0x100000001);
            v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
            v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
            v45 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v32, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_fmuladd32x4(v35, v45, v_fmul32x4(v34, v46));
            v35 = v_fmuladd32x4(v_fneg32x4(v34), v45, v_fmul32x4(v35, v46));
            v34 = v47;
        }
        v48 = 0.0f;
        v49 = v36;
        do {
            v50 = v48 + v9;
            v48 = v50;
            v51 = v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), *(uint128_u *)a1);
            *(uint128_t *)local_108 = v51;
            local_118 = v_fadd32x4(v51, *(uint128_u *)&g_149aa2b90);
            v52 = sub_142c69600(local_108, &local_118, v3, v5);
            if (as_f32((uint32_t)v52) > as_f32((uint32_t)a3)) {
                return 1;
            }
            v49 = v49 - 1;
        } while (v49 != 0);
        v53 = local_120;
        v33 = (uint32_t)(v53 + 1);
        v36 = v36;
    } while ((uint32_t)v53 != (uint32_t)v6);
    return 0;
}

void sub_142c74df0(struct class_146344fb0 *a1)
{
    float v1, v5, v8;
    uint128_t v2, v6, v7;
    struct s_142c74df0_32 *v3;
    struct s_142c74df0_33 *v4;

    v1 = a1->f0x880_f32;
    v2 = sub_142c75950(((struct s_142c20a40_0 *)(a1)));
    if (!(as_f32((uint32_t)v2) >= 0.0f)) {
        v3 = (struct s_142c74df0_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            v2 = (uint128_t)as_u32(v1);
        } else if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            v4 = (struct s_142c74df0_33 *)sub_144313760(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v5 = v4->f0x28_f32;
                if (!(v5 >= 0.0f)) {
                    v2 = 0;
                } else {
                    v2 = (uint128_t)as_u32(v5 * v1);
                }
            }
        }
    }
    v6 = sub_142c68ba0();
    v7 = sub_142c68ff0(a1);
    if (as_f32((uint32_t)v6) >= as_f32((uint32_t)v7)) {
        a1->f0x89c_32 = v7;
        return;
    }
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        v7 = v6;
    } else {
        v8 = f32_fma(as_f32((uint32_t)v7) - as_f32((uint32_t)v6), as_f32((uint32_t)v2), as_f32((uint32_t)v6));
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v6))) {
            v7 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v7)), 0, 32), v7, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v8)), 0, 32));
        } else {
            v7 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v8)), 0, 32));
        }
    }
    a1->f0x89c_32 = v7;
    return;
}

uint64_t sub_142c74ee0(struct s_142c74ee0_0 *a1, float a2)
{
    uint64_t v1;
    struct s_142c74ee0_32 *v2;
    float v3;

    if ((uint32_t)sub_142da4bd0(a1) == 4) {
        return 1;
    }
    if (*(uint8_t *)&g_149aa2bcd == 1) {
        if ((uint8_t)sub_142c75900(a1) == 0) {
            if (__builtin_expect(!!(a1 == NULL), 1)) {
                return 4;
            }
            v1 = ((uint64_t)((uint8_t)sub_144da28f0(a1->f0x9c_32) ^ 1) << 1) + 2;
            return v1;
        }
    }
    if (__builtin_expect(!!(a1 != NULL), 1)) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            return 1;
        }
    }
    v2 = (struct s_142c74ee0_32 *)sub_144313760(a1);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(v2->f0x28_32);
    }
    if (a2 > v3) {
        v1 = 4;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_142c74f90(struct class_146344fb0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142c74f90_32 *v4;

    v1 = a1->f0x9d8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 1;
        do {
            v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2424)));
            if (__builtin_expect(!!(v4 != NULL && v4->f0x20_32 == 3), 1)) {
                return v2 & 1;
            }
            v3 = v3 + 1;
            v2 = v3 < (uint64_t)v1;
        } while (v3 != (uint64_t)v1);
    }
    return v2 & 1;
}

void sub_142c74fd0(struct class_146344fb0 *a1)
{
    uint64_t v1, v2, v3, v25, v26, v32, v36, v45, v46, v47, v48, v50, v69;
    struct s_142c74fd0_32 *v4;
    struct s_140070620_0 *v5;
    float v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    void *v8, *v29, *v52, *v54, *v68;
    struct s_142c74fd0_34 *v27;
    int32_t v28, v34;
    struct s_142c68160_2 *v30;
    struct s_142c67d80_1 *v31;
    struct s_142c74fd0_35 *v33;
    uint32_t v35, v43;
    v256_t v37, v38, v39, v40, v41, v42;
    struct s_142c74fd0_38 *v44, *v51, *v53;
    uint16_t v49;
    uint64_t local_e60;
    uint8_t local_e58[64];
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = a1->f0x10_64;
    local_e60 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_142c74890(a1) != 0) {
        v2 = ((int32_t (*)(FD_ANYARGS))sub_142c74660)(a1, local_e60);
        v3 = a1->f0x3a8_64;
        if ((uint8_t)v2 != (uint8_t)(((uint32_t)v3 >> 19) & 1)) {
            a1->f0x3a8_64 = ((uint32_t)(uint8_t)v2 << 19) | (v3 & 0xfffffffffff7ffff);
        }
    }
    sub_142c5a760(a1);
    v4 = (struct s_142c74fd0_32 *)sub_142c757f0(((struct s_142c757f0_0 *)(*(uint64_u *)&g_149aa4188)), local_e60);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x18_16 == 0) {
        return;
    }
    *(v256_u *)local_e58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e58 = 0x3f800000;
    *(uint32_u *)&local_e58[20] = 0x3f800000;
    *(uint32_u *)&local_e58[40] = 0x3f800000;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
        v5 = (struct s_140070620_0 *)sub_144d9f7c0(*(uint32_u *)(local_e60 + 156));
        if (v5 == NULL) {
            v6 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_140070290)(v5,   &v7);
            v6 = as_f32((uint32_t)v7);
        }
    } else {
        v6 = as_f32((uint32_t)sub_142c5ea20(((struct s_142c20a40_0 *)(a1))));
    }
    v8 = (void *)local_e60;
    v9 = (uint128_t)as_u32(v6 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = *(uint128_t *)local_e58;
    v24 = *(uint128_t *)&local_e58[16];
    *(uint128_t *)local_e58 = v_fmuladd32x4(v24, v21, v_fmul32x4(v22, v23));
    *(uint128_t *)&local_e58[16] = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fmul32x4(v22, v24));
    local_e18 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_e18, &local_e58[48]);
    if (__builtin_expect(!!(v4->f0x18_16 != 0), 1)) {
        v25 = 0;
        v26 = 0;
        do {
            if (v25 > 11) goto continue_b20;
            v27 = (struct s_142c74fd0_34 *)sub_144f97130(64);
            if (v27 == NULL) goto continue_b20;
            *(uint128_u *)v27 = 0;
            v27->f0x10_64 = 0;
            v27->f0x18_64 = 0x20ffffffff;
            v27->f0x20_32 = 0;
            v27->f0x24_8 = 0;
            sub_142c5a880(v27);
            v28 = a1->f0x9d8_32;
            a1->f0x9d8_32 = v28 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v28 << 3) + 2424) = v27;
            sub_142c5a880(v27);
            v29 = (void *)v4->f0x10_64;
            *(uint64_u *)local_8f8 = 0;
            *(uint32_u *)&local_8f8[8] = 0;
            v30 = ((struct s_142c68160_2 *)(((char *)(v29)) + v26));
            v27->f0x28_64 = (uint64_t)v30;
            if ((*(uint8_t *)(((char *)((void *)v30)) + 45) & 1) == 0) {
                v31 = NULL;
            } else {
                v31 = (struct s_142c67d80_1 *)((void * (*)(FD_ANYARGS))sub_142c64b80)(a1->f0x10_64, 0);
            }
            sub_142c67d80(((struct s_142c20a40_0 *)(a1)), v31, ((struct s_140123730_33 *)(local_8f8)));
            v32 = *(uint64_u *)local_8f8;
            sub_142c68160(((void *)(local_e60)), v27, ((struct s_142c68160_2 *)(v27->f0x28_64)), local_e58, v32, *(uint16_u *)&local_8f8[8]);
            if (v32 != 0 && *(uint16_u *)&local_8f8[10] != 0) {
                sub_144d9c130(v32);
            }
        continue_b20:
            v25 = v25 + 1;
            v26 = v26 + 48;
        } while (v25 < v4->f0x18_16);
    }
    if (a1->f0x9d8_32 == 12) {
        return;
    }
    v33 = (struct s_142c74fd0_35 *)sub_144f97130(64);
    if (v33 == NULL) {
        return;
    }
    v33->f0x10_64 = 0;
    *(uint128_u *)v33 = 0;
    v33->f0x18_64 = 0x20ffffffff;
    v33->f0x20_32 = 0;
    v33->f0x24_8 = 0;
    sub_142c5a880(v33);
    sub_142c5a880(v33);
    v34 = a1->f0x9d8_32;
    a1->f0x9d8_32 = v34 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v34 << 3) + 2424) = v33;
    *(uint32_u *)&local_458[368] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint128_u *)&local_458[376] = 0;
    *(uint64_u *)&local_2c8[48] = 128;
    sub_1405ca410(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v35 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v35 != 0) {
            v36 = (uint64_t)v35 << 2;
            if (v35 >= 257) {
                *(uint32_u *)&local_8f8[32] = v35;
            }
            memcpy(local_8d0, local_dd0, v36);
            *(uint32_u *)&local_8f8[36] = v35;
        }
        v37 = *(v256_u *)&local_dd0[1024];
        v38 = *(v256_u *)&local_dd0[1101];
        v39 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v40 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v38;
        *(v256_u *)&local_8d0[1088] = v39;
        *(v256_u *)&local_8d0[1024] = v37;
        v41 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v40;
        v42 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v41;
        *(v256_u *)&local_458[64] = v42;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1096] = 0x80000;
    *(uint64_u *)&local_8d0[1104] = 2560;
    *(uint32_u *)&local_2c8[568] = 0;
    *(uint8_t *)&local_458[31] = *(uint8_t *)&local_458[31] & 0xfc;
    *(uint64_u *)&local_458[8] = sub_1452b3730(0);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_142c75850;
    sub_1451ae490(((struct s_140095710_0 *)(local_8f8)), local_df8);
    *(ptr_u *)&local_458[376] = v33;
    v43 = v33->f0x20_32;
    if (__builtin_expect(!!(v43 == 3), 0)) {
        sub_144e71130(v33->f0x18_32);
        v33->f0x1e_16 = 0;
        v33->f0x20_32 = 0;
        v44 = (struct s_142c74fd0_38 *)v33->f0x0_64;
        if (v44 == NULL) goto L_b42;
        memset(v44, 0, (uint32_t)v33->f0x1c_16 << 6);
        if (v33->f0x1c_16 != 0) {
            v45 = 0;
            v46 = 42;
            do {
                v45 = v45 + 1;
                v47 = v33->f0x0_64 + v46;
                *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                *(uint8_t *)v47 = 0;
                *(uint16_u *)(v47 - 2) = 0xffff;
                v46 = v46 + 64;
            } while (v45 < v33->f0x1c_16);
        }
    }
    v48 = v33->f0x0_64;
    if (__builtin_expect(!!(v48 == 0), 0)) {
    L_b42:
        sub_144ec6720();
        v49 = v33->f0x1c_16;
        v50 = (uint32_t)v49 << 6;
        v51 = (struct s_142c74fd0_38 *)sub_144f97130(v50);
        if (__builtin_expect(!!(v49 != 0 && v51 != NULL), 1)) {
            v52 = ((char *)((void *)v51)) + v50;
            v53 = v51;
            do {
                *(v256_u *)(((char *)((void *)v53)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v53 = v256(0, 0, 0, 0);
                v53->f0x20_64 = 0xffffffff00000000;
                v53->f0x28_16 = 0xffff;
                v53 = ((struct s_140c864a0_34 *)(((char *)((void *)v53)) + 64));
            } while (v53 != v52);
        }
        v33->f0x0_64 = (uint64_t)v51;
        sub_144ec6670();
        v33->f0x24_8 = 1;
        v48 = v33->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v48)), v33->f0x1c_16, 0);
    v54 = (void *)local_e60;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v33;
    v55 = *(uint128_t *)(((char *)(v54)) + 64);
    v56 = *(uint128_t *)(((char *)(v54)) + 112);
    v57 = *(uint32_u *)&g_149aa2a40;
    v58 = *(uint128_t *)(((char *)(v54)) + 80);
    v59 = *(uint32_u *)&g_149aa2a50;
    v60 = *(uint128_t *)(((char *)(v54)) + 96);
    v61 = *(uint32_u *)&g_149aa2a48;
    v62 = *(uint32_u *)&g_149aa2a54;
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v56);
    v65 = *(uint32_u *)&g_149aa2a44;
    v66 = *(uint32_u *)&g_149aa2a60;
    v67 = *(uint32_u *)&g_149aa2a58;
    v68 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v64)));
    local_e08 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v60, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v64)));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v68, local_df8, &local_e08, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v69 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v69 && v69 != 0), 1)) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

uint64_t sub_142c757f0(struct s_142c757f0_0 *a1, uint64_t a2)
{
    uint32_t local_14;

    sub_142c66ff0(((struct s_1400262f0_0 *)(a1->f0xe0_64)), a1->f0xe8_16, &local_14, 0x9354e991, a2, 0);
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0xb0_64)), a1->f0xb8_16, local_14)));
}

int8_t sub_142c75850(struct s_144e43940_1 *a1)
{
    uint32_t v1;
    struct s_142c75850_33 *v2;
    uint64_t v3;
    struct s_142c75850_34 *v4;
    struct s_142c75850_35 *v5;
    int16_t v6;
    uint8_t local_10[6];

    if (a1 == NULL) {
        return 0;
    }
    sub_144e43930(a1, ((struct s_14016a100_0 *)(local_10)));
    v1 = *(uint32_u *)local_10;
    v2 = (struct s_142c75850_33 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
    L_b11:
        return 1;
    }
    v4 = ((struct s_142c75850_34 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 1;
    }
    v2 = (struct s_142c75850_33 *)v4->f0x8_64;
    v5 = (struct s_142c75850_35 *)v2->f0x20_64;
    if (v5 == NULL) {
        return 1;
    }
    if (v5->f0x10_8 != 6) {
        if (!(*(float_u *)&g_149aa2a64 > v5->f0x14_f32)) {
            return 1;
        }
        return 0;
    }
    v6 = *(uint16_u *)&local_10[4];
    if (v6 != 0xfffe) {
        v2 = (struct s_142c75850_33 *)sub_1403dc2f0(v4, v6);
        if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v5->f0x9a_16) goto L_b11;
        v2 = (struct s_142c75850_33 *)(uint64_t)(uint16_t)(uint64_t)v2;
        v5 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v2 << 3))));
        if (v5 == NULL) goto L_b11;
    }
    if (*(float_u *)&g_149aa2a64 > v5->f0x14_f32) {
        return 0;
    }
    return 1;
}

int32_t sub_142c75900(struct s_142c75900_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142c75900_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return v1;
    }
    if ((uint32_t)sub_142da4bd0(a1) != 4) {
        v2 = (struct s_142c75900_32 *)sub_144313760(a1);
        if (v2 == NULL || (v2->f0x2_8 & 8) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

float sub_142c75950(struct s_142c75950_0 *a1)
{
    struct s_142c75950_32 *v1;
    uint32_t v2;
    struct s_142c75950_33 *v3;
    uint64_t v4;
    uint128_t v5;
    float v6;

    v1 = (struct s_142c75950_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = (struct s_142c75950_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0xbf800000;
        } else {
            v4 = sub_142c450d0(a1);
            v5 = sub_142dae0b0(v3->f0x31c_32, (uint8_t)v4);
            if (!(as_f32((uint32_t)v5) >= 0.0f)) {
                v2 = 0xbf800000;
            } else {
                v6 = *(float_u *)&g_149aa2b10;
                v2 = as_u32(f32_fma(*(float_u *)&g_149aa2b14 - v6, as_f32((uint32_t)v5), v6));
            }
        }
    }
    return as_f32(v2);
}

int8_t sub_142c759e0(struct class_146344fb0 *a1, struct s_142c759e0_1 *a2)
{
    uint32_t v1, v4;
    struct s_142c759e0_32 *v2;
    struct s_142c759e0_33 *v3;
    void *v5;
    struct s_142c759e0_34 *v6;
    uint64_t v7, v8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142c759e0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c759e0_33 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x31ffe8bb) == 0) {
        v4 = v3->f0x44_32;
        v5 = (void *)v3->f0x48_64;
        if ((uint8_t)sub_1409c4860(v4, v5, 0x94d2a25c) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v3->f0x24_32, 0x31ffe8bb, 92)   == 0) {
                if ((uint8_t)sub_140315760(v4, v5, 0x94d2a25c) == 0) {
                    if ((int8_t)a1->f0x3a9_8 < 0) {
                        return 0;
                    }
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141859a40)(a1->f0xd4_32, 3.0f, 92)   != 0) {
                        return 0;
                    }
                    v6 = (struct s_142c759e0_34 *)sub_14520f7a0(v1);
                    if (v6 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v6->f0x10_8 & 0x20) >> 5);
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_144336e90)(a2, v7, 1,   &v8);
                    return 1;
                }
            }
            v8 = ((int8_t (*)(FD_ANYARGS))sub_141859a40)(a1->f0xd4_32, 3.0f, 92);
            if ((uint8_t)v8 == 0) {
                return 1;
            }
            return 0;
        }
    }
    v8 = a1->f0x3a8_64;
    if ((int16_t)v8 < 0) {
        return 1;
    }
    v8 = v8 | 0x8000;
    a1->f0x3a8_64 = v8;
    return 1;
}
