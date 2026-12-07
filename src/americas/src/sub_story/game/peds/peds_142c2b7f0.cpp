#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1401eb690.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/system/system_140329ff0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403ab650.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/stats/stats_1407e33a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3210.h"
#include "americas/src/sub_story/game/peds/peds_1407f3270.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/frontend/frontend_140b895e0.h"
#include "americas/src/sub_story/game/peds/peds_140b9bd30.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140c18f30.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d600d0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f24870.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/audio/audio_1411d3de0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/physics/physics_141241dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/scene/scene_1412866b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291370.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2f40.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/task/ai_1412f7f30.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/animation/animation_141370470.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_141535330.h"
#include "americas/src/sub_story/game/script/script_14154b440.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141697130.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832760.h"
#include "americas/src/sub_story/game/renderer/renderer_141832b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141832e10.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1418aadf0.h"
#include "americas/src/sub_story/game/text/text_1418aafa0.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/system/system_141b4e830.h"
#include "americas/src/sub_story/game/stats/stats_141ba29a0.h"
#include "americas/src/sub_story/game/network/network_141d404a0.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/audio/audio_141f872d0.h"
#include "americas/src/sub_story/game/audio/audio_141f874b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0650.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd09b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd10d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd1370.h"
#include "americas/src/sub_story/game/network/network_141fd13e0.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/scene/scene_141fe3e20.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142027b90.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/physics/physics_1420dd600.h"
#include "americas/src/sub_story/game/system/system_14246f560.h"
#include "americas/src/sub_story/game/peds/peds_1424b7150.h"
#include "americas/src/sub_story/game/vfx/vfx_142516580.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_1425335c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/streaming/streaming_142557180.h"
#include "americas/src/sub_story/game/physics/physics_1425581f0.h"
#include "americas/src/sub_story/game/network/network_1425594a0.h"
#include "americas/src/sub_story/game/network/network_14255a410.h"
#include "americas/src/sub_story/game/network/network_14255acf0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142565ef0.h"
#include "americas/src/sub_story/game/network/network_142702d70.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286e690.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/scene/scene_142966800.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/physics/physics_142c3cad0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cd40.h"
#include "americas/src/sub_story/game/physics/physics_142c3cde0.h"
#include "americas/src/sub_story/game/physics/physics_142c3ce10.h"
#include "americas/src/sub_story/game/weapons/weapons_142c5a130.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/audio/audio_142dc90b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5190.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/physics/physics_14300d280.h"
#include "americas/src/sub_story/game/peds/peds_143206b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1432eda20.h"
#include "americas/src/sub_story/game/audio/audio_1433b7040.h"
#include "americas/src/sub_story/game/peds/peds_1434e3d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143549950.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8070.h"
#include "americas/src/sub_story/game/camera/camera_1440fbf70.h"
#include "americas/src/sub_story/game/camera/camera_1440fbf90.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfc0.h"
#include "americas/src/sub_story/game/camera/camera_1440fbfe0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc000.h"
#include "americas/src/sub_story/game/camera/camera_1440fc010.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/camera/camera_1443412e0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/camera/camera_144d96a40.h"
#include "americas/src/sub_story/game/camera/camera_144d96a50.h"
#include "americas/src/sub_story/game/camera/camera_144d96a60.h"
#include "americas/src/sub_story/game/camera/camera_144d96a70.h"
#include "americas/src/sub_story/game/camera/camera_144d96a80.h"
#include "americas/src/sub_story/game/camera/camera_144d96a90.h"
#include "americas/src/sub_story/game/camera/camera_144d96aa0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ab0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ac0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ad0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145201e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145202190.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/network_14525fc80.h"
#include "americas/src/sub_story/game/network/network_1452600f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca870.h"
#include "americas/src/sub_story/game/network/network_145894a00.h"
#include "americas/src/sub_story/game/text/text_1458d20e0.h"
#include "americas/src/sub_story/game/audio/audio_145cb00a0.h"
#include "americas/src/sub_story/game/task/ai_145ec5870.h"

int32_t sub_142c2b7f0(struct s_142c2b7f0_0 *a1, void *a2, int32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_142c2b7f0_32 *v1, *v14, *v24, *v41;
    uint32_t v2, v7, v9, v10, v18, v19, v21, v25, v34, v35, v37, v38, v48, v77, v83, v87, v88, v90, v95,
        v96;
    struct s_142c2b7f0_33 *v3;
    void *v4, *v11, *v16, *v39, *v59, *v60, *v69, *v70, *v71, *v74, *v75, *v91, *v93;
    uint64_t v5, v13, v17, v23, v40, v49, v61, v62, v63, v65, v67, v68, v73, v76, v79, v82, v84, v85,
        v89, v92;
    struct s_142c2b7f0_34 *v6;
    struct s_142c2b7f0_35 *v8;
    struct s_142c2b7f0_36 *v12;
    struct s_142c2b7f0_37 *v15;
    struct s_142c2b7f0_38 *v20;
    uint8_t v22, v66, v72, v78;
    struct s_142c2b7f0_42 *v26;
    struct s_142c2b7f0_41 *v27;
    struct s_142c2b7f0_43 *v28;
    struct s_142c2b7f0_44 *v29;
    struct s_142c2b7f0_45 *v30;
    struct s_142c2b7f0_46 *v31;
    struct s_142c2b7f0_47 *v32;
    struct s_140d1c240_2 *v33;
    struct s_142c2b7f0_48 *v36;
    v256_t v42, v50, v51, v52, v53, v54, v55;
    uint128_t v43, v45, v57, v58, v64;
    struct s_142c2b7f0_49 *v44;
    struct s_142c2b7f0_50 *v46;
    bool v47;
    struct s_1400d0320_1 *v56;
    struct s_1452e2b10_0 *v80;
    struct s_1452e2b10_0 *v81;
    struct s_142c2b7f0_53 *v86;
    struct s_142c2b7f0_54 *v94;
    uint8_t local_ef9;
    uint64_t local_ef8;
    uint32_t local_eec;
    uint128_t local_ee8;
    uint8_t local_ed8[40];
    uint8_t local_eb0[37];
    uint128_t local_e88;
    uint8_t local_e78[64];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[1264];
    uint8_t local_8e8[1173];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142c2b7f0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142c2b7f0_33 *)sub_1451cada0(v2);
    if (__builtin_expect(!!(a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0), 0)) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v5 = ((uint64_t)(sub_1450e1520(v2)));
        v4 = (void *)(v5 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    v6 = ((struct s_140003730_35 *)(*(ptr_u *)v4));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x18_32;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return 0;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_142c2b7f0_36 *)sub_14523f870(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_140b26a60(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32);
    v14 = (struct s_142c2b7f0_32 *)v12->f0x340_64;
    if ((v13 | (uint64_t)v14) == 0) {
        return 0;
    }
    v15 = (struct s_142c2b7f0_37 *)v12->f0x28_64;
    local_ef8 = (uint64_t)a2;
    local_ef9 = a4;
    *(uint64_u *)&local_ed8[32] = v13;
    if (v15 == NULL) {
        v16 = ((char *)((void *)a1)) + 8;
        v17 = 0;
    } else {
        v17 = v15->f0x28_64;
        if (v17 == 0) {
            v16 = ((char *)((void *)a1)) + 8;
            v17 = 0;
        } else {
            v18 = v12->f0x14_32;
            if (v18 == -1) {
                v19 = *(uint32_u *)(*(uint64_u *)(v17 + 16) + 40);
            } else if (v18 >= *(uint16_u *)(v17 + 280)) {
                v19 = *(uint32_u *)(*(uint64_u *)(v17 + 16) + 40);
            } else {
                v20 = ((struct s_142c2b7f0_38 *)(*(ptr_u *)(*(uint64_u *)(v17 + 272) + ((uint64_t)v18 << 3))));
                if (v20 == NULL) {
                    v19 = *(uint32_u *)(*(uint64_u *)(v17 + 16) + 40);
                } else {
                    v21 = *(uint32_u *)(v20->f0x10_64 + 224);
                    if (v21 != 0) {
                        v19 = v21;
                    } else {
                        v19 = *(uint32_u *)(*(uint64_u *)(v17 + 16) + 40);
                    }
                }
            }
            if (__builtin_expect(!!(v19 != 2 || (a1->f0x8_32 & 1) != 0), 0)) {
                v16 = ((char *)((void *)a1)) + 8;
            } else {
                if (__builtin_expect(!!(v12->f0x314_32 >= *(uint32_u *)&g_14abbef40 << 1), 1)) {
                    return 0;
                }
                v22 = v12->f0x1058_8;
                if (v22 != 3 && v22 != 0) {
                    return 0;
                }
                v16 = ((char *)((void *)a1)) + 8;
            }
        }
    }
    v23 = sub_14504fd10(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v24 = (struct s_142c2b7f0_32 *)a1->f0x0_64;
    *(uint64_u *)&local_ed8[24] = v23;
    v25 = v24->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v25) == 0) {
        v26 = (struct s_142c2b7f0_42 *)local_ef8;
    } else if ((*(uint8_t *)v16 & 0x20) != 0) {
        v26 = (struct s_142c2b7f0_42 *)local_ef8;
    } else {
        v27 = (struct s_142c2b7f0_41 *)a5;
        v26 = (struct s_142c2b7f0_42 *)local_ef8;
        if (v27 == NULL || v27->f0x108_8 == 0) {
            v28 = ((struct class_1462f8ca0 *)(*(ptr_u *)&local_ed8[24]));
            if (v28 != NULL && (v28->f0xa9_8 & 2) != 0 && (v28->f0x5d9_8 & 1) != 0) {
                if (sub_14286e690(v28) != 0) goto L_b49;
            }
            v29 = (struct s_142c2b7f0_44 *)sub_144da6540(v25);
            if (v29 == NULL) {
                v30 = NULL;
            } else {
                v30 = (struct s_142c2b7f0_45 *)v29->f0x10c8_64;
            }
            v31 = (struct s_142c2b7f0_46 *)sub_144da6540(v25);
            if (v31 == NULL) {
                v26 = (struct s_142c2b7f0_42 *)local_ef8;
            } else {
                v32 = (struct s_142c2b7f0_47 *)v31->f0x10b0_64;
                if (((v32 == NULL) | (v30 == NULL)) != 0) {
                    v26 = (struct s_142c2b7f0_42 *)local_ef8;
                } else {
                    v33 = (struct s_140d1c240_2 *)v32->f0xf70_64;
                    if (v33 == NULL) {
                        v34 = v30->f0xfc0_32;
                        if ((uint8_t)sub_14501bbd0(v34, v30->f0x1010_8) == 0) {
                            v26 = (struct s_142c2b7f0_42 *)local_ef8;
                            goto L_b49;
                        }
                        v26 = (struct s_142c2b7f0_42 *)local_ef8;
                        v35 = v34 & 0x1ffff;
                        if (v35 == 0x1ffff) goto L_b49;
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                        if (v36 == NULL) goto L_b49;
                        v37 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v35 << 2));
                        if (((v37 >> 17) & 0x3ff) != v34 >> 22) goto L_b49;
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) != v38) goto L_b49;
                        v39 = (void *)v36->f0x0_64;
                        if (v39 == NULL) goto L_b49;
                        v33 = ((struct s_1400519f0_0 *)(((char *)(v39)) + v35 * v36->f0x8_32));
                    }
                    v40 = sub_140d1c240(v24, ((struct s_1400b2bd0_32 *)(v17)), v33);
                    v26 = (struct s_142c2b7f0_42 *)local_ef8;
                    if ((uint8_t)v40 == 0) {
                        return 0;
                    }
                    v24 = (struct s_142c2b7f0_32 *)a1->f0x0_64;
                }
            }
        }
    }
L_b49:
    v41 = v14 == NULL ? v24 : v14;
    v42 = *(v256_u *)(((char *)((void *)v41)) + 64);
    *(v256_u *)&local_e78[16] = *(v256_u *)(((char *)((void *)v41)) + 80);
    *(v256_u *)local_e78 = v42;
    v43 = *(uint128_t *)(((char *)((void *)v41)) + 112);
    v44 = (struct s_142c2b7f0_49 *)a5;
    local_eec = 0xbf800000;
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_ee8 = 0;
    *(uint128_t *)local_ed8 = 0;
    *(uint128_t *)&local_e78[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v43);
    if (v44 == NULL) {
        v46 = ((struct class_1462f8ca0 *)(*(ptr_u *)&local_ed8[24]));
        v47 = v46 == NULL;
        if (!v47) {
            if ((uint8_t)sub_141a483d0(v46, local_ed8) != 0) {
                sub_145050780(v12, local_e78, &local_ee8);
                *(uint32_u *)&local_448[368] = 0;
                *(uint128_u *)&local_448[376] = 0;
                *(ptr_u *)&local_448[392] = local_2b8;
                *(uint32_u *)&local_448[384] = 6;
                *(uint64_u *)&local_2b8[48] = 128;
                *(uint32_u *)&local_2b8[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_dd8)));
                if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
                    memcpy(local_8e8, local_dd8, 1264);
                } else {
                    v48 = *(uint32_u *)&local_dd8[36];
                    *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
                    *(uint64_u *)&local_8e8[32] = 256;
                    if (v48 != 0) {
                        v49 = (uint64_t)v48 << 2;
                        if (v48 >= 257) {
                            *(uint32_u *)&local_8e8[32] = v48;
                        }
                        memcpy(&local_8e8[40], &local_dd8[40], v49);
                        *(uint32_u *)&local_8e8[36] = v48;
                    }
                    v50 = *(v256_u *)&local_dd8[1064];
                    v51 = *(v256_u *)&local_dd8[1141];
                    v52 = *(v256_u *)&local_dd8[1128];
                    *(v256_u *)&local_8e8[1096] = *(v256_u *)&local_dd8[1096];
                    v53 = *(v256_u *)&local_dd8[1184];
                    *(v256_u *)&local_8e8[1141] = v51;
                    *(v256_u *)&local_8e8[1128] = v52;
                    *(v256_u *)&local_8e8[1064] = v50;
                    v54 = *(v256_u *)&local_dd8[1216];
                    *(v256_u *)local_448 = v53;
                    v55 = *(v256_u *)&local_dd8[1232];
                    *(v256_u *)&local_448[32] = v54;
                    *(v256_u *)&local_448[48] = v55;
                }
                *(ptr_u *)local_8e8 = local_448;
                sub_142c2c890(((struct s_142c2c890_0 *)(local_8e8)), 1);
                sub_144f64030(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
                v56 = (struct s_1400d0320_1 *)sub_14286e690(((struct class_1462f8ca0 *)(*(uint64_u *)&local_ed8[24])));
                if (v56 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), v56, 0);
                }
                v57 = *(uint128_t *)local_ed8;
                v58 = local_ee8;
                *(v256_u *)&local_dd8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[40] = 0xffff;
                *(v256_u *)&local_dd8[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[96] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[104] = 0xffff;
                *(v256_u *)&local_dd8[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[160] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[168] = 0xffff;
                *(v256_u *)&local_dd8[208] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[192] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[224] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[232] = 0xffff;
                *(v256_u *)&local_dd8[272] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[256] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[288] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[296] = 0xffff;
                *(v256_u *)&local_dd8[336] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[320] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[352] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[360] = 0xffff;
                *(v256_u *)&local_dd8[400] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[384] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[416] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[424] = 0xffff;
                *(v256_u *)&local_dd8[464] = v256(0, 0, 0, 0);
                *(v256_u *)&local_dd8[448] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_dd8[480] = 0xffffffff00000000;
                *(uint16_u *)&local_dd8[488] = 0xffff;
                *(ptr_u *)local_eb0 = local_dd8;
                *(uint128_u *)&local_eb0[8] = 0;
                *(uint64_u *)&local_eb0[24] = 0x8ffffffff;
                *(uint32_u *)&local_eb0[32] = 0;
                *(uint8_t *)&local_eb0[36] = 0;
                v59 = (void *)sub_144febb80(local_8e8);
                local_e18 = v57;
                local_e08 = v58;
                sub_1451ae4b0(v59, &local_e08, &local_e18);
                *(ptr_u *)&local_448[376] = local_eb0;
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), local_dd8, 8, 0);
                *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_eb0;
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8e8, 0, 8)   != 0) {
                    local_e88 = 0;
                    local_de8 = 0;
                    if ((uint8_t)sub_14103bc40(v12, 0, ((uint64_t)(local_e78)), &local_e88, ((uint64_t)(&local_de8)), 0, 0, 0, 0, 1, 0) != 0) {
                        sub_144e71130(*(uint32_u *)&local_eb0[24]);
                        *(uint16_u *)&local_eb0[30] = 0;
                        *(uint32_u *)&local_eb0[32] = 0;
                        v60 = *(ptr_u *)local_eb0;
                        if (v60 != NULL) {
                            memset(v60, 0, (uint32_t)*(uint16_u *)&local_eb0[28] << 6);
                            if (*(uint16_u *)&local_eb0[28] != 0) {
                                v61 = 0;
                                v62 = 42;
                                do {
                                    v61 = v61 + 1;
                                    v63 = *(uint64_u *)local_eb0 + v62;
                                    *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v63 = 0;
                                    *(uint16_u *)(v63 - 2) = 0xffff;
                                    v62 = v62 + 64;
                                } while (v61 < *(uint16_u *)&local_eb0[28]);
                            }
                        }
                        v64 = local_e88;
                        local_e38 = v57;
                        local_e28 = v64;
                        sub_1451ae4b0(v59, &local_e28, &local_e38);
                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
                            local_ee8 = local_e88;
                        }
                    }
                }
                sub_144e510e0(((struct class_1463708a0 *)(local_eb0)));
                *(uint64_u *)&local_2b8[48] = 128;
                *(uint32_u *)&local_448[388] = 0;
                v65 = *(uint64_u *)&local_448[392];
                if (__builtin_expect(!!((uint64_t)local_2b8 != v65 && v65 != 0), 0)) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)&local_448[384] = 6;
                *(uint64_u *)&local_448[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
                v26 = (struct s_142c2b7f0_42 *)local_ef8;
                v17 = (uint64_t)local_eb0;
                v44 = (struct s_142c2b7f0_49 *)a5;
                v66 = 1;
                goto L_b82;
            }
        }
        *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[40] = 0xffff;
        *(v256_u *)&local_8e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[104] = 0xffff;
        *(v256_u *)&local_8e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[168] = 0xffff;
        *(v256_u *)&local_8e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[232] = 0xffff;
        *(v256_u *)&local_8e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[296] = 0xffff;
        *(v256_u *)&local_8e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[360] = 0xffff;
        *(v256_u *)&local_8e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[424] = 0xffff;
        *(v256_u *)&local_8e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[488] = 0xffff;
        *(ptr_u *)local_dd8 = local_8e8;
        *(uint128_u *)&local_dd8[8] = 0;
        *(uint64_u *)&local_dd8[24] = 0x8ffffffff;
        *(uint32_u *)&local_dd8[32] = 0;
        *(uint8_t *)&local_dd8[36] = 0;
        if (__builtin_expect(!!(v47 || (v46->f0xa9_8 & 2) == 0), 0)) {
            v67 = sub_144e52860(*(uint32_u *)(a1->f0x0_64 + 156));
        } else {
            v67 = 0;
        }
        v68 = sub_142c2c920(a1, &local_ee8, ((struct s_14003aff0_32 *)(local_ed8)), v26, ((uint64_t)(&local_eec)), ((uint64_t)(local_dd8)), (uint8_t)v67);
        sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
        if (__builtin_expect(!!((uint8_t)v68 == 0), 1)) {
            return 0;
        }
        v17 = 0;
        v66 = 0;
    L_b82:
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            v69 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 16))(v69, 1, 0)   != 0) {
                sub_145050780(v12, local_e78, &local_ee8);
            }
        }
    } else {
        v70 = (void *)v44->f0x70_64;
        if (v70 != NULL) {
            v71 = (void *)v44->f0x78_64;
            if (v71 != NULL) {
                local_ee8 = *(uint128_t *)v70;
                *(uint128_t *)local_ed8 = *(uint128_t *)v71;
                local_eec = v44->f0xec_32;
                v66 = 0;
                goto L_b85;
            }
        }
        *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[40] = 0xffff;
        *(v256_u *)&local_8e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[104] = 0xffff;
        *(v256_u *)&local_8e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[168] = 0xffff;
        *(v256_u *)&local_8e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[232] = 0xffff;
        *(v256_u *)&local_8e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[296] = 0xffff;
        *(v256_u *)&local_8e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[360] = 0xffff;
        *(v256_u *)&local_8e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[424] = 0xffff;
        *(v256_u *)&local_8e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[488] = 0xffff;
        *(ptr_u *)local_dd8 = local_8e8;
        *(uint128_u *)&local_dd8[8] = 0;
        *(uint64_u *)&local_dd8[24] = 0x8ffffffff;
        *(uint32_u *)&local_dd8[32] = 0;
        *(uint8_t *)&local_dd8[36] = 0;
        v72 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(v24->f0x9c_32, __noarg);
        v73 = sub_142c2c920(a1, &local_ee8, ((struct s_14003aff0_32 *)(local_ed8)), v26, ((uint64_t)(&local_eec)), ((uint64_t)(local_dd8)), v72);
        sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
        if ((uint8_t)v73 == 0) {
            return 0;
        }
        v17 = 0;
        v66 = 0;
    }
L_b85:
    v74 = *(ptr_u *)&local_ed8[32];
    if (v74 == NULL) {
        sub_141fd0650(a1);
        if ((a1->f0x8_8 & 1) != 0) {
            sub_141f86e30(v12, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        }
        v75 = ((char *)((void *)v3)) + 5136;
        *(uint64_u *)local_dd8 = 0;
        if (v44 == NULL) {
            v76 = a1->f0x0_64;
            *(uint32_u *)&local_8e8[32] = 0;
            *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[44] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[72] = 2;
            *(uint64_u *)&local_8e8[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_8e8[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_8e8[64] = 0;
            *(uint8_t *)&local_8e8[74] = 0;
            *(uint64_u *)&local_8e8[80] = v76;
            *(uint64_u *)&local_8e8[104] = 0;
            *(uint128_u *)&local_8e8[88] = 0;
            *(ptr_u *)&local_8e8[112] = &local_ee8;
            *(ptr_u *)&local_8e8[120] = local_ed8;
            *(uint64_u *)&local_8e8[168] = 0;
            *(uint64_u *)&local_8e8[184] = 0;
            *(uint32_u *)&local_8e8[192] = 0;
            *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_8e8[208] = 0xffffffff;
            *(uint64_u *)&local_8e8[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_8e8[212] = 0x3fffff;
            *(uint64_u *)&local_8e8[224] = 0;
            *(uint32_u *)&local_8e8[232] = 0xbf800000;
            *(uint64_u *)&local_8e8[240] = 0xff7fffff;
            *(uint64_u *)&local_8e8[252] = 0xbf800000bf800000;
            v77 = local_eec;
            *(uint32_u *)&local_8e8[260] = 0;
            *(uint8_t *)&local_8e8[264] = 0;
            v78 = local_ef9;
            *(uint32_u *)&local_8e8[236] = v77;
            *(uint32_u *)&local_8e8[248] = a1->f0x1c_32;
            *(uint8_t *)&local_8e8[220] = v78;
            *(uint32_u *)&local_8e8[265] = 1;
            sub_1412f7f30(a1, ((struct s_1412f7f30_1 *)(local_8e8)), v26, v12, v66);
            v79 = sub_140e0a0a0(v12, ((struct s_140e0a370_2 *)(local_8e8)), ((uint64_t)(local_dd8)), 0);
            v80 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8e8[184]));
            if (v80 != NULL) {
                sub_1452e2b10(v80, *(uint16_u *)&local_8e8[176]);
            }
            *(uint64_u *)&local_8e8[184] = 0;
            v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8e8[168]));
            if (v81 != NULL) {
                sub_1452e2b10(v81, *(uint16_u *)&local_8e8[160]);
            }
            sub_140b9bd30(((struct s_140407090_0 *)(v75)), ((void *)(*(uint64_u *)local_dd8)));
            if ((uint8_t)v79 == 0) {
                return 0;
            }
        } else {
            v44->f0x10a_8 = 0;
            v82 = sub_140e0a0a0(v12, v44, ((uint64_t)(local_dd8)), 0);
            sub_140b9bd30(((struct s_140407090_0 *)(v75)), ((void *)(*(uint64_u *)local_dd8)));
            if ((uint8_t)v82 == 0) {
                return 0;
            }
            v17 = 0;
        }
    } else {
        v83 = v26->f0x48_32;
        v84 = (uint64_t)v83 & 0x1ffff;
        if (v84 == 0x1ffff) {
            v85 = 0;
        } else {
            v86 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v86 == NULL), 1)) {
                v85 = 0;
            } else {
                v87 = v86->f0x30_32;
                v88 = *(uint32_u *)(v86->f0x28_64 + (v84 << 2));
                v85 = (((v83 >> 22) ^ ((v88 >> 17) & 0x3ff)) | ((v88 & v87) ^ v87)) == 0 ? v86->f0x8_32 * (uint32_t)v84 + v86->f0x0_64 : 0;
            }
        }
        local_df8 = *(uint128_t *)local_ed8;
        VCALL(v74, 24)(v74, a1->f0x0_64, &local_df8, v85, 0, 0, 0, 0);
    }
    v89 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x0_64)))));
    if (v89 == 0) {
        a1->f0x18_8 = a1->f0x18_8 + 1;
        return (v17 & 0xffffffffffffff00) | 1;
    }
    sub_140a46ab0(((struct s_140438b20_0 *)(v89 + 5408)), 0);
    v90 = v26->f0x48_32;
    v91 = (void *)(v89 + 6704);
    v92 = (uint64_t)v90 & 0x1ffff;
    if (v92 == 0x1ffff) {
        v93 = NULL;
    } else {
        v94 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v90 >> 17) & 0x1f) << 3))));
        if (v94 == NULL) {
            v93 = NULL;
        } else {
            v95 = v94->f0x30_32;
            v96 = *(uint32_u *)(v94->f0x28_64 + (v92 << 2));
            v93 = (void *)((((v90 >> 22) ^ ((v96 >> 17) & 0x3ff)) | ((v96 & v95) ^ v95)) == 0 ? v94->f0x8_32 * (uint32_t)v92 + v94->f0x0_64 : 0);
        }
    }
    sub_141f872d0(((struct s_140f33db0_0 *)(v91)), &local_ee8, v93);
    a1->f0x18_8 = a1->f0x18_8 + 1;
    return (v17 & 0xffffffffffffff00) | 1;
}

void sub_142c2c890(struct s_142c2c890_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_142c2c890_32 *v2;
    uint8_t local_28[16];

    a1->f0x478_64 = 0x200000;
    a1->f0x470_64 = 0x4200e1934c2;
    if (a2 != 0) {
        *(uint64_u *)local_28 = 0;
        *(ptr_u *)&local_28[8] = (void *)sub_142e7ad10;
        sub_1451ae500(((struct s_140095710_0 *)(a1)), local_28);
        *(uint64_u *)local_28 = 0;
        *(ptr_u *)&local_28[8] = (void *)sub_141fe3e20;
        sub_1451ae4e0(((struct s_140095710_0 *)(a1)), local_28);
        a1->f0x868_32 = 1;
        v1 = a1->f0x0_64 + 31;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfc;
        v2 = (struct s_142c2c890_32 *)a1->f0x0_64;
        v2->f0x8_64 = sub_1452b3730(1);
    }
    return;
}

int32_t sub_142c2c920(struct s_142c2c920_0 *a1, void *a2, struct s_142c2c920_2 *a3, struct s_1409cbc80_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_142c2c920_32 *v1, *v14, *v24, *v25, *v33, *v106;
    struct s_142c2c920_33 *v2;
    void *v3, *v22, *v88, *v103, *v143, *v157, *v170, *v178, *v180, *v192, *v202;
    uint64_t v4, v6, v31, v32, v39, v53, v55, v56, v57, v76, v78, v85, v89, v90, v92, v93, v95, v96, v97,
        v98, v99, v101, v113, v114, v115, v119, v134, v136, v145, v146, v148, v149, v150, v151, v152,
        v153, v155, v171, v172, v173, v174, v176, v193, v194, v195, v207;
    uint32_t v5, v7, v13, v15, v18, v20, v21, v30, v34, v42, v49, v50, v52, v77, v135, v201;
    uint128_t v8, v9, v10, v27, v28, v29, v45, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v86, v87, v108, v109, v110, v111, v116, v117, v118, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v160, v161, v162, v163,
        v164, v165, v166, v167, v169, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v197, v204, v206;
    float v11, v12, v205;
    struct s_142c2c920_34 *v16;
    struct s_142c2c920_35 *v17;
    struct s_142c2c920_36 *v19;
    struct s_142c2c920_37 *v23;
    v256_t v26, v79, v80, v81, v82, v83, v84, v137, v138, v139, v140, v141, v142;
    struct s_142c2c920_38 *v35;
    struct s_142c2c920_39 *v36;
    struct s_142c2c920_40 *v37;
    struct s_142c2c920_41 *v38;
    struct s_142c2c920_42 *v40;
    struct s_142c2c920_43 *v41;
    struct s_14501bf10_0 *v43;
    uint8_t v44, v47;
    struct s_142c2c920_44 *v46;
    struct s_142c2c920_45 *v48;
    struct s_142c2c920_47 *v51;
    struct s_1452cd380_0 *v54;
    bool v91, v144, v198;
    struct s_142c2c920_59 *v94, *v102, *v104, *v147, *v156, *v158;
    uint16_t v100, v154, v175;
    struct s_142c2c920_2 *v105;
    struct s_142c2e720_3 *v107;
    struct s_142c2c920_57 *v112;
    struct s_142c2c920_60 *v159;
    struct s_142c2c920_61 *v168;
    struct s_142c2c920_66 *v177, *v179;
    struct s_142c2c920_65 *v196, *v199;
    struct s_1405fda70_0 *v200;
    struct s_1405fda70_1 *v203;
    struct s_141f86ce0_0 *v208;
    uint64_t local_13e0;
    uint64_t local_13d8;
    uint64_t local_13d0;
    uint128_t local_13c8;
    uint128_t local_13b8;
    uint8_t local_13a0[24];
    uint8_t local_1388[13];
    uint8_t local_1378[64];
    uint8_t local_1338[64];
    uint128_t local_12f8;
    uint128_t local_12e8;
    uint128_t local_12d8;
    uint128_t local_12c8;
    uint128_t local_12b8;
    uint128_t local_12a8;
    uint128_t local_1298;
    uint128_t local_1288;
    uint128_t local_1278;
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint8_t local_11b8[48];
    uint8_t local_1178[16];
    uint128_t local_1168;
    uint8_t local_1150[24];
    uint8_t local_1138[48];
    uint8_t local_1108[2032];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    __chkstk();
    if (__builtin_expect(!!((uint8_t)sub_145311e60(a4) == 0 && (a1->f0x8_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_142c2c920_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_142c2c920_33 *)sub_144f3a1d0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (void *)a5;
    local_13b8 = 0;
    if ((uint8_t)sub_145311e60(a4) == 0) {
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
        } else {
            v5 = 0xbf800000;
            v4 = 0;
            *(uint32_u *)v3 = v5;
        }
    } else {
        v6 = sub_1409cbc80(a4, v1, &local_13b8);
        v4 = (uint32_t)v6;
        if (v3 != NULL) {
            if ((uint8_t)v6 == 0) {
                v7 = 0xbf800000;
                v4 = 0;
                *(uint32_u *)v3 = v7;
            } else {
                local_11f8 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_11f8, &local_1168);
                v8 = v_fsub32x4(local_13b8, local_1168);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
                v4 = (v4 & 0xffffffffffffff00) | 1;
                *(uint32_u *)v3 = v13;
            }
        }
    }
    if (sub_144f3f430(((struct s_1400016d0_33 *)(v2->f0x1420_64)), v2->f0x14c0_32) == 0) {
        v14 = (struct s_142c2c920_32 *)a1->f0x0_64;
        v15 = v14->f0x9c_32;
        v16 = (struct s_142c2c920_34 *)sub_1450e1520(v15);
        if (v16 == NULL) {
            return 0;
        }
        v17 = (struct s_142c2c920_35 *)v16->f0x88_64;
        if (v17 == NULL) {
            return 0;
        }
        v18 = v17->f0x18_32;
        if (v18 == 0x1ffff) {
            return 0;
        }
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            return 0;
        }
        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
            return 0;
        }
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) {
            return 0;
        }
        v23 = (struct s_142c2c920_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
        if (v23 == NULL) {
            return 0;
        }
        *(v256_u *)&local_1378[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1378 = v256(0, 0, 0, 0);
        v24 = (struct s_142c2c920_32 *)v23->f0x340_64;
        v25 = v24 == NULL ? v14 : v24;
        v26 = *(v256_u *)(((char *)((void *)v25)) + 64);
        *(v256_u *)&local_1378[16] = *(v256_u *)(((char *)((void *)v25)) + 80);
        *(v256_u *)local_1378 = v26;
        v27 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        *(uint128_t *)&local_1378[48] = v29;
        if ((uint8_t)sub_1405fd910(v14) != 0) {
            v30 = (uint32_t)sub_14252f8f0(v23, a2, a3);
            return v30;
        }
        if ((a1->f0x8_8 & 2) != 0) {
            sub_1412ca110(v23, local_1378, a2, a3);
        } else {
            local_13e0 = (uint64_t)v23;
            local_13d8 = ((uint64_t)(sub_144da6540(v15)));
            v31 = sub_140ba41e0(((struct class_1465b6020 *)(sub_145073c10())));
            v32 = sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10())));
            v33 = (struct s_142c2c920_32 *)a1->f0x0_64;
            v34 = v33->f0x9c_32;
            if ((((uint8_t)v32 | (uint8_t)v31) & (uint8_t)sub_1452cd3a0(v34)) == 1) {
                v35 = (struct s_142c2c920_38 *)sub_144da6540(v34);
                if (v35 == NULL) {
                    v36 = NULL;
                } else {
                    v36 = (struct s_142c2c920_39 *)v35->f0x10c8_64;
                }
                v37 = (struct s_142c2c920_40 *)local_13e0;
                v38 = (struct s_142c2c920_41 *)sub_144da6540(v34);
                if (v38 == NULL) {
                    v39 = 0;
                } else {
                    v39 = v38->f0x10b0_64;
                }
                v40 = (struct s_142c2c920_42 *)sub_144da6540(v34);
                if (v40 == NULL) {
                    v41 = NULL;
                } else {
                    v41 = (struct s_142c2c920_43 *)v40->f0x10b8_64;
                }
                local_13d0 = v39;
                if (v39 != 0 && v36 != NULL && local_13d8 != 0 && v41 != NULL) {
                    v42 = v41->f0x14_32;
                    if (((uint8_t)v42 & 0x11) != 0) {
                        if ((uint8_t)sub_14501bbd0(v36->f0xfc0_32, v36->f0x1010_8) != 0) {
                            v43 = (struct s_14501bf10_0 *)sub_144dd7540(v34);
                            if (v43 == NULL) {
                                v44 = (uint8_t)v42 & 0x18;
                            } else {
                                v44 = (((uint8_t)v42 & 0x18) != 0) | (uint8_t)sub_14501bf10(v43);
                            }
                            if (v44 != 0) {
                                sub_1412ca110(v37, local_1378, a2, a3);
                                v45 = *(uint128_t *)(((char *)((void *)v36)) + 5104);
                                v4 = v42;
                                *(uint128_t *)a3 = v45;
                                return (v4 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
                v46 = (struct s_142c2c920_44 *)v37->f0x28_64;
                local_13d8 = (uint64_t)v46;
                if (v46 == NULL) {
                    v47 = 0;
                    v48 = NULL;
                } else {
                    v48 = (struct s_142c2c920_45 *)v46->f0x28_64;
                    v47 = (uint8_t)sub_1450e1330(v46, 107);
                }
                v30 = (uint32_t)sub_14103bc40(((struct s_1400b3550_1 *)(local_13e0)), v33, ((uint64_t)(local_1378)), a2, ((uint64_t)(a3)), 0, 0, 0, 0, 1, v47);
                if (__builtin_expect(!!(v36 != NULL && local_13d0 != 0 && v48 != NULL), 1)) {
                    v49 = *(uint32_u *)(local_13e0 + 20);
                    if (v49 == -1) {
                        v50 = *(uint32_u *)(v48->f0x10_64 + 40);
                    } else if (v49 >= v48->f0x118_16) {
                        v50 = *(uint32_u *)(v48->f0x10_64 + 40);
                    } else {
                        v51 = ((struct s_142c2c920_47 *)(*(ptr_u *)(v48->f0x110_64 + ((uint64_t)v49 << 3))));
                        if (v51 == NULL) {
                            v50 = *(uint32_u *)(v48->f0x10_64 + 40);
                        } else {
                            v52 = *(uint32_u *)(v51->f0x10_64 + 224);
                            if (v52 != 0) {
                                v50 = v52;
                            } else {
                                v50 = *(uint32_u *)(v48->f0x10_64 + 40);
                            }
                        }
                    }
                    if (__builtin_expect(!!((v47 | (v50 != 3)) == 0), 0)) {
                        v53 = sub_1409cb7e0(v36->f0xfc0_32, v36->f0x1010_8);
                        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_13d0 + 1248)));
                        v55 = ((uint64_t)(sub_1452cd380(v54)));
                        if (v53 == 0) {
                            if (v55 == 0) {
                                v56 = sub_144ef6280(*(uint32_u *)(a1->f0x0_64 + 156));
                                if (((*(uint8_t *)(v56 + 71) & 0x40) == 0 && (*(uint8_t *)(v56 + 211) & 0x40) == 0) || v54 == NULL) {
                                    v57 = ((uint64_t)(sub_1400519f0(((struct s_1400519f0_0 *)(*(uint64_u *)(local_13d0 + 3968))))));
                                    if (v57 != 0) {
                                        v58 = *(uint128_t *)a3;
                                        v59 = *(uint128_t *)(v57 + 112);
                                        local_1238 = v59;
                                        local_1248 = *(uint128_t *)a2;
                                        local_1258 = v58;
                                        sub_142559010(local_908, &local_1238, &local_1248, &local_1258);
                                        v60 = v_fsub32x4(v58, v29);
                                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                        v63 = v_fsub32x4(*(uint128_t *)local_908, v29);
                                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                        v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                        v67 = rsqrtps(v65);
                                        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                        v69 = rsqrtps(v68);
                                        v70 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v60, v63), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), 0, 0, 1, 2, 7);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.99f) {
                                            v72 = *(uint128_t *)local_908;
                                            *(uint128_t *)a3 = v72;
                                        }
                                    }
                                }
                            }
                        } else if (v53 != v55) {
                            v73 = *(uint128_t *)a3;
                            v74 = *(uint128_t *)(v53 + 112);
                            local_1208 = v74;
                            local_1218 = *(uint128_t *)a2;
                            local_1228 = v73;
                            sub_142559010(local_908, &local_1208, &local_1218, &local_1228);
                            v75 = *(uint128_t *)local_908;
                            *(uint128_t *)a3 = v75;
                        }
                    }
                }
                if (__builtin_expect(!!(a7 == 0), 0)) {
                    return v30;
                }
                v76 = a6;
                sub_1412ca110(((struct s_1400b3550_1 *)(local_13e0)), local_1378, &local_13c8, local_1178);
                if ((a1->f0x8_8 & 0x40) != 0) {
                    *(uint32_u *)&local_468[368] = 0;
                    *(uint128_u *)&local_468[376] = 0;
                    *(ptr_u *)&local_468[392] = local_2d8;
                    *(uint32_u *)&local_468[384] = 6;
                    *(uint64_u *)&local_2d8[48] = 128;
                    *(uint32_u *)&local_2d8[568] = 0;
                    sub_1451ae520(((struct s_14010a590_0 *)(local_1138)));
                    if (*(uint8_t *)(*(uint64_u *)local_1138 + 30) != 3) {
                        memcpy(local_908, local_1138, 1264);
                    } else {
                        v77 = *(uint32_u *)&local_1138[36];
                        *(v256_u *)local_908 = *(v256_u *)local_1138;
                        *(uint64_u *)&local_908[32] = 256;
                        if (v77 != 0) {
                            v78 = (uint64_t)v77 << 2;
                            if (v77 >= 257) {
                                *(uint32_u *)&local_908[32] = v77;
                            }
                            memcpy(local_8e0, &local_1138[40], v78);
                            *(uint32_u *)&local_908[36] = v77;
                        }
                        v79 = *(v256_u *)&local_1108[1016];
                        v80 = *(v256_u *)&local_1108[1093];
                        v81 = *(v256_u *)&local_1108[1080];
                        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_1108[1048];
                        v82 = *(v256_u *)&local_1108[1136];
                        *(v256_u *)&local_8e0[1101] = v80;
                        *(v256_u *)&local_8e0[1088] = v81;
                        *(v256_u *)&local_8e0[1024] = v79;
                        v83 = *(v256_u *)&local_1108[1168];
                        *(v256_u *)local_468 = v82;
                        v84 = *(v256_u *)&local_1108[1184];
                        *(v256_u *)&local_468[32] = v83;
                        *(v256_u *)&local_468[48] = v84;
                    }
                    *(ptr_u *)local_11b8 = local_1138;
                    *(ptr_u *)local_908 = local_468;
                    *(v256_u *)&local_1138[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1138 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1138[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_1138[40] = 0xffff;
                    v85 = v76 == 0 ? (uint64_t)local_11b8 : v76;
                    *(uint128_u *)&local_11b8[8] = 0;
                    *(uint64_u *)&local_11b8[24] = 0x1ffffffff;
                    *(uint32_u *)&local_11b8[32] = 0;
                    *(uint8_t *)&local_11b8[36] = 0;
                    sub_142c2c890(((struct s_142c2c890_0 *)(local_908)), 0);
                    sub_144f64030(((struct s_140095710_0 *)(local_908)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
                    sub_1400d0320(((struct s_140095710_0 *)(local_908)), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_13e0 + 832))), 0);
                    v86 = *(uint128_t *)a3;
                    v87 = *(uint128_t *)a2;
                    v88 = (void *)sub_144febb80(local_908);
                    local_1278 = v86;
                    local_1268 = v87;
                    local_13d0 = (uint64_t)v88;
                    sub_1451ae4b0(v88, &local_1268, &local_1278);
                    *(uint64_u *)&local_468[376] = v85;
                    v89 = v85 + 32;
                    if (__builtin_expect(!!(*(uint32_u *)v89 == 3), 0)) {
                        v90 = a6;
                        v91 = v90 == 0;
                        v92 = v91 ? (uint64_t)local_11b8 : v90;
                        sub_144e71130(*(uint32_u *)(v91 ? (uint64_t)&local_11b8[24] : v90 + 24));
                        *(uint16_u *)(v92 + 30) = 0;
                        *(uint32_u *)v89 = 0;
                        v93 = a6;
                        v94 = ((struct s_140350e60_32 *)(*(ptr_u *)v85));
                        if (v94 == NULL) goto L_b168;
                        v95 = (v93 == 0 ? (uint64_t)local_11b8 : v93) + 28;
                        memset(v94, 0, (uint32_t)*(uint16_u *)v95 << 6);
                        if (*(uint16_u *)v95 != 0) {
                            v96 = 0;
                            v97 = 42;
                            do {
                                v96 = v96 + 1;
                                v98 = *(uint64_u *)v85 + v97;
                                *(uint64_u *)(v98 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v98 = 0;
                                *(uint16_u *)(v98 - 2) = 0xffff;
                                v97 = v97 + 64;
                            } while (v96 < *(uint16_u *)v95);
                        }
                    }
                    v99 = *(uint64_u *)v85;
                    v93 = a6;
                    if (__builtin_expect(!!(v99 == 0), 0)) {
                    L_b168:
                        sub_144ec6720();
                        v100 = *(uint16_u *)((v93 == 0 ? (uint64_t)local_11b8 : v93) + 28);
                        v101 = (uint32_t)v100 << 6;
                        v102 = (struct s_142c2c920_59 *)sub_144f97130(v101);
                        if (__builtin_expect(!!(v100 != 0 && v102 != NULL), 1)) {
                            v103 = ((char *)((void *)v102)) + v101;
                            v104 = v102;
                            do {
                                *(v256_u *)(((char *)((void *)v104)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v104 = v256(0, 0, 0, 0);
                                v104->f0x20_64 = 0xffffffff00000000;
                                v104->f0x28_16 = 0xffff;
                                v104 = ((struct s_140350e60_32 *)(((char *)((void *)v104)) + 64));
                            } while (v104 != v103);
                        }
                        *(ptr_u *)v85 = v102;
                        sub_144ec6670();
                        v93 = a6;
                        *(uint8_t *)((v93 == 0 ? (uint64_t)local_11b8 : v93) + 36) = 1;
                        v99 = *(uint64_u *)v85;
                    }
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v99)), *(uint16_u *)((v93 != 0 ? v93 : (uint64_t)local_11b8) + 28), 0);
                    *(uint64_u *)(*(uint64_u *)local_908 + 16) = v85;
                    *(uint32_u *)local_13a0 = 0;
                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0) == 0) {
                        v105 = NULL;
                    } else {
                        v105 = (struct s_142c2c920_2 *)sub_142c2e500(((struct s_1400ea130_2 *)(v85)), ((void *)(a1->f0x0_64)), local_13d8, local_13a0, 0);
                        if (v105 != NULL) {
                            *(uint128_t *)a3 = *(uint128_t *)v105;
                        }
                        if (*(int32_u *)local_13a0 > 0) goto L_b110;
                    }
                    v106 = (struct s_142c2c920_32 *)a1->f0x0_64;
                    v107 = (struct s_142c2e720_3 *)local_13e0;
                    local_11c8 = *(uint128_t *)a3;
                    local_11d8 = *(uint128_t *)a2;
                    if ((uint8_t)sub_142c2e720(&local_11d8, &local_11c8, v106, v107) == 0) {
                        v108 = *(uint128_t *)a3;
                        v109 = local_13c8;
                        v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v108, v109), v_fsub32x4(v108, *(uint128_u *)a2)), 0, 0, 1, 2, 7);
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), 0) == 0) {
                            *(ptr_u *)local_1338 = local_1138;
                            *(uint128_u *)&local_1338[8] = 0;
                            *(uint64_u *)&local_1338[24] = 0x1ffffffff;
                            *(uint32_u *)&local_1338[32] = 0;
                            *(uint8_t *)&local_1338[36] = 0;
                            local_1298 = v108;
                            local_1288 = v109;
                            sub_1451ae4b0(((void *)(local_13d0)), &local_1288, &local_1298);
                            *(ptr_u *)&local_468[376] = local_1338;
                            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), local_1138, 1, 0);
                            *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_1338;
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_908, 0, 1)   == 0) {
                                sub_144e510e0(((struct class_1463708a0 *)(local_1338)));
                                *(uint128_t *)a2 = local_13c8;
                            } else {
                                v112 = (struct s_142c2c920_57 *)sub_142c2e500(((struct s_1400ea130_2 *)(local_1338)), ((void *)(a1->f0x0_64)), local_13d8, local_13a0, 1);
                                if (v112 == NULL) {
                                    sub_144e510e0(((struct class_1463708a0 *)(local_1338)));
                                    *(uint128_t *)a2 = local_13c8;
                                } else {
                                    v113 = sub_140aaaec0(v112->f0x20_32);
                                    if (v105 != NULL) {
                                        v114 = sub_140aaaec0(v105->f0x20_32);
                                        v115 = v113 | v114;
                                        if (v113 == v114 && v115 != 0) {
                                            sub_144e510e0(((struct class_1463708a0 *)(local_1338)));
                                            *(uint128_t *)a2 = local_13c8;
                                            goto L_b110;
                                        }
                                        a3 = v105;
                                    }
                                    v116 = v_fsub32x4(*(uint128_t *)v112, *(uint128_u *)a3);
                                    v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                    sub_144e510e0(((struct class_1463708a0 *)(local_1338)));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > 0.010000001f)) {
                                        *(uint128_t *)a2 = local_13c8;
                                    }
                                }
                            }
                        }
                    }
                L_b110:
                    sub_144e510e0(((struct class_1463708a0 *)(local_11b8)));
                    *(uint64_u *)&local_2d8[48] = 128;
                    *(uint32_u *)&local_468[388] = 0;
                    v119 = *(uint64_u *)&local_468[392];
                    if (__builtin_expect(!!((uint64_t)local_2d8 != v119 && v119 != 0), 1)) {
                        sub_144d9c130(v119);
                    }
                    *(uint32_u *)&local_468[384] = 6;
                    *(uint64_u *)&local_468[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
                    return v30;
                }
                if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
                    return v30;
                }
                v120 = *(uint128_t *)a2;
                v121 = v_fsub32x4(*(uint128_t *)a3, v120);
                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v124) > 0.001f), 0)) {
                    v121 = v_fcmp_olt32x4(0, v124) & v_fmul32x4(rsqrtps(v124), v121);
                }
                v125 = local_13c8;
                v126 = v_fsub32x4(v_fmuladd32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v121, v120), v125);
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                if (as_f32((uint32_t)v129) > 0.001f) {
                    v126 = v_fcmp_olt32x4(0, v129) & v_fmul32x4(rsqrtps(v129), v126);
                }
                *(ptr_u *)local_13a0 = local_11b8;
                *(uint128_u *)&local_13a0[8] = 0;
                v130 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v29, v125), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v125)), v126), 0, 0, 1, 2, 7);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = v_fmuladd32x4(v126, v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)), v125);
                local_13c8 = v132;
                v133 = v_fmuladd32x4(v126, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v132);
                *(v256_u *)&local_11b8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_11b8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_11b8[32] = 0xffffffff00000000;
                *(uint16_u *)&local_11b8[40] = 0xffff;
                *(uint64_u *)local_1388 = 0x1ffffffff;
                *(uint32_u *)&local_468[368] = 0;
                *(uint128_u *)&local_468[376] = 0;
                *(ptr_u *)&local_468[392] = local_2d8;
                *(uint32_u *)&local_468[384] = 6;
                *(uint64_u *)&local_2d8[48] = 128;
                *(uint32_u *)&local_1388[8] = 0;
                *(uint8_t *)&local_1388[12] = 0;
                v134 = v76 == 0 ? (uint64_t)local_13a0 : v76;
                sub_1451ae520(((struct s_14010a590_0 *)(local_1138)));
                if (*(uint8_t *)(*(uint64_u *)local_1138 + 30) != 3) {
                    memcpy(local_908, local_1138, 1264);
                } else {
                    v135 = *(uint32_u *)&local_1138[36];
                    *(v256_u *)local_908 = *(v256_u *)local_1138;
                    *(uint64_u *)&local_908[32] = 256;
                    if (v135 != 0) {
                        v136 = (uint64_t)v135 << 2;
                        if (v135 >= 257) {
                            *(uint32_u *)&local_908[32] = v135;
                        }
                        memcpy(local_8e0, &local_1138[40], v136);
                        *(uint32_u *)&local_908[36] = v135;
                    }
                    v137 = *(v256_u *)&local_1108[1016];
                    v138 = *(v256_u *)&local_1108[1093];
                    v139 = *(v256_u *)&local_1108[1080];
                    v76 = a6;
                    *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_1108[1048];
                    v140 = *(v256_u *)&local_1108[1136];
                    *(v256_u *)&local_8e0[1101] = v138;
                    *(v256_u *)&local_8e0[1088] = v139;
                    *(v256_u *)&local_8e0[1024] = v137;
                    v141 = *(v256_u *)&local_1108[1168];
                    *(v256_u *)local_468 = v140;
                    v142 = *(v256_u *)&local_1108[1184];
                    *(v256_u *)&local_468[32] = v141;
                    *(v256_u *)&local_468[48] = v142;
                }
                *(ptr_u *)local_908 = local_468;
                *(uint32_u *)&local_2d8[568] = 1;
                *(uint8_t *)&local_468[31] = *(uint8_t *)&local_468[31] & 0xfc;
                *(uint64_u *)&local_468[8] = sub_1452b3730(1);
                v143 = (void *)sub_144febb80(local_908);
                local_12b8 = v_fmuladd32x4(v126, u128(0x3fcccccd3fcccccd, 0x3fcccccd3fcccccd), v133);
                local_12a8 = v133;
                local_13d8 = (uint64_t)v143;
                sub_1451ae4b0(v143, &local_12a8, &local_12b8);
                *(uint64_u *)&local_468[376] = v134;
                v144 = v76 == 0;
                v145 = (v144 ? (uint64_t)local_13a0 : v76) + 32;
                if (*(uint32_u *)v145 == 3) {
                    v146 = v144 ? (uint64_t)local_13a0 : a6;
                    sub_144e71130(*(uint32_u *)(v144 ? (uint64_t)local_1388 : v76 + 24));
                    *(uint16_u *)(v146 + 30) = 0;
                    *(uint32_u *)v145 = 0;
                    v76 = a6;
                    v147 = ((struct s_140350e60_32 *)(*(ptr_u *)v134));
                    if (v147 == NULL) goto L_b178;
                    v148 = (v76 == 0 ? (uint64_t)local_13a0 : v76) + 28;
                    memset(v147, 0, (uint32_t)*(uint16_u *)v148 << 6);
                    if (*(uint16_u *)v148 != 0) {
                        v149 = 0;
                        v150 = 42;
                        do {
                            v149 = v149 + 1;
                            v151 = *(uint64_u *)v134 + v150;
                            *(uint64_u *)(v151 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v151 = 0;
                            *(uint16_u *)(v151 - 2) = 0xffff;
                            v150 = v150 + 64;
                        } while (v149 < *(uint16_u *)v148);
                    }
                }
                v152 = *(uint64_u *)v134;
                if (v152 == 0) {
                L_b178:
                    sub_144ec6720();
                    v153 = v76 == 0 ? (uint64_t)local_13a0 : v76;
                    v154 = *(uint16_u *)(v153 + 28);
                    v155 = (uint32_t)v154 << 6;
                    v156 = (struct s_142c2c920_59 *)sub_144f97130(v155);
                    if (__builtin_expect(!!(v154 != 0 && v156 != NULL), 0)) {
                        v157 = ((char *)((void *)v156)) + v155;
                        v158 = v156;
                        do {
                            *(v256_u *)(((char *)((void *)v158)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v158 = v256(0, 0, 0, 0);
                            v158->f0x20_64 = 0xffffffff00000000;
                            v158->f0x28_16 = 0xffff;
                            v158 = ((struct s_140350e60_32 *)(((char *)((void *)v158)) + 64));
                        } while (v158 != v157);
                    }
                    *(ptr_u *)v134 = v156;
                    sub_144ec6670();
                    *(uint8_t *)(v153 + 36) = 1;
                    v152 = *(uint64_u *)v134;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v152)), *(uint16_u *)((v76 != 0 ? v76 : (uint64_t)local_13a0) + 28), 0);
                *(uint64_u *)(*(uint64_u *)local_908 + 16) = v134;
                *(uint64_u *)&local_8e0[1096] = 0x20020034c2;
                sub_144f64030(((struct s_140095710_0 *)(local_908)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
                *(uint64_u *)&local_8e0[1104] = 0x200000;
                *(uint64_u *)local_1138 = 0;
                *(ptr_u *)&local_1138[8] = (void *)sub_141fe3e20;
                sub_1451ae4e0(((struct s_140095710_0 *)(local_908)), local_1138);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0) != 0) {
                    v159 = (struct s_142c2c920_60 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v134 + 32));
                    if (v159 != NULL && v159->f0x30_8 == 3) {
                        v160 = v_fsub32x4(*(uint128_t *)*(uint64_u *)v134, v133);
                        v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))))) goto L_b157;
                    }
                    v163 = *(uint128_t *)a2;
                    v164 = v_fsub32x4(*(uint128_t *)a3, v163);
                    v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v167) > 0.001f) {
                        v164 = v_fcmp_olt32x4(0, v167) & v_fmul32x4(v164, rsqrtps(v167));
                    }
                    v168 = (struct s_142c2c920_61 *)local_13e0;
                    *(ptr_u *)&local_468[376] = local_1138;
                    *(ptr_u *)local_1138 = local_1108;
                    *(uint128_u *)&local_1138[8] = 0;
                    *(uint64_u *)&local_1138[24] = 0x20ffffffff;
                    *(uint32_u *)&local_1138[32] = 0;
                    *(uint8_t *)&local_1138[36] = 0;
                    v169 = v_fmuladd32x4(v164, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v163);
                    *(v256_u *)&local_1108[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1108 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[40] = 0xffff;
                    *(v256_u *)&local_1108[80] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[96] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[104] = 0xffff;
                    *(v256_u *)&local_1108[144] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[128] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[160] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[168] = 0xffff;
                    *(v256_u *)&local_1108[208] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[192] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[224] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[232] = 0xffff;
                    *(v256_u *)&local_1108[272] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[256] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[288] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[296] = 0xffff;
                    *(v256_u *)&local_1108[336] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[320] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[352] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[360] = 0xffff;
                    *(v256_u *)&local_1108[400] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[384] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[416] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[424] = 0xffff;
                    *(v256_u *)&local_1108[464] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[448] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[480] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[488] = 0xffff;
                    *(v256_u *)&local_1108[528] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[512] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[544] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[552] = 0xffff;
                    *(v256_u *)&local_1108[592] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[576] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[608] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[616] = 0xffff;
                    *(v256_u *)&local_1108[656] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[640] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[672] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[680] = 0xffff;
                    *(v256_u *)&local_1108[720] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[704] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[736] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[744] = 0xffff;
                    *(v256_u *)&local_1108[784] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[768] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[800] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[808] = 0xffff;
                    *(v256_u *)&local_1108[848] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[832] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[864] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[872] = 0xffff;
                    *(v256_u *)&local_1108[912] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[896] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[928] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[936] = 0xffff;
                    *(v256_u *)&local_1108[976] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[960] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[992] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1000] = 0xffff;
                    *(v256_u *)&local_1108[1040] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1024] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1056] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1064] = 0xffff;
                    *(v256_u *)&local_1108[1104] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1088] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1120] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1128] = 0xffff;
                    *(v256_u *)&local_1108[1168] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1152] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1184] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1192] = 0xffff;
                    *(v256_u *)&local_1108[1232] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1216] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1248] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1256] = 0xffff;
                    *(v256_u *)&local_1108[1296] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1280] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1312] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1320] = 0xffff;
                    *(v256_u *)&local_1108[1360] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1344] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1376] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1384] = 0xffff;
                    *(v256_u *)&local_1108[1424] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1408] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1440] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1448] = 0xffff;
                    *(v256_u *)&local_1108[1488] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1472] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1504] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1512] = 0xffff;
                    *(v256_u *)&local_1108[1552] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1536] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1568] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1576] = 0xffff;
                    *(v256_u *)&local_1108[1616] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1600] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1632] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1640] = 0xffff;
                    *(v256_u *)&local_1108[1680] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1664] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1696] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1704] = 0xffff;
                    *(v256_u *)&local_1108[1744] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1728] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1760] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1768] = 0xffff;
                    *(v256_u *)&local_1108[1808] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1792] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1824] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1832] = 0xffff;
                    *(v256_u *)&local_1108[1872] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1856] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1888] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1896] = 0xffff;
                    *(v256_u *)&local_1108[1936] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1920] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[1952] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[1960] = 0xffff;
                    *(v256_u *)&local_1108[2000] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1108[1984] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1108[2016] = 0xffffffff00000000;
                    *(uint16_u *)&local_1108[2024] = 0xffff;
                    if (__builtin_expect(!!(*(uint32_u *)&local_1138[32] == 3), 0)) {
                        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1138[24], 0);
                        *(uint16_u *)&local_1138[30] = 0;
                        *(uint32_u *)&local_1138[32] = 0;
                        v170 = *(ptr_u *)local_1138;
                        if (v170 == NULL) goto L_b188;
                        memset(v170, 0, (uint32_t)*(uint16_u *)&local_1138[28] << 6);
                        if (*(uint16_u *)&local_1138[28] != 0) {
                            v171 = 0;
                            v172 = 42;
                            do {
                                v171 = v171 + 1;
                                v173 = *(uint64_u *)local_1138 + v172;
                                *(uint64_u *)(v173 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v173 = 0;
                                *(uint16_u *)(v173 - 2) = 0xffff;
                                v172 = v172 + 64;
                            } while (v171 < *(uint16_u *)&local_1138[28]);
                        }
                    }
                    v174 = *(uint64_u *)local_1138;
                    if (__builtin_expect(!!(v174 == 0), 0)) {
                    L_b188:
                        sub_144ec6720();
                        v175 = *(uint16_u *)&local_1138[28];
                        v176 = (uint32_t)v175 << 6;
                        v177 = (struct s_142c2c920_66 *)sub_144f97130(v176);
                        if (__builtin_expect(!!(v175 != 0 && v177 != NULL), 1)) {
                            v178 = ((char *)((void *)v177)) + v176;
                            v179 = v177;
                            do {
                                *(v256_u *)(((char *)((void *)v179)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v179 = v256(0, 0, 0, 0);
                                v179->f0x20_64 = 0xffffffff00000000;
                                v179->f0x28_16 = 0xffff;
                                v179 = ((struct s_1400dd220_37 *)(((char *)((void *)v179)) + 64));
                            } while (v179 != v178);
                        }
                        *(ptr_u *)local_1138 = v177;
                        sub_144ec6670();
                        *(uint8_t *)&local_1138[36] = 1;
                        v174 = *(uint64_u *)local_1138;
                    }
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v174)), *(uint16_u *)&local_1138[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_1138;
                    local_12d8 = v_fmuladd32x4(v164, u128(0x40c0000040c00000, 0x40c0000040c00000), v163);
                    local_12c8 = v169;
                    v180 = (void *)local_13d8;
                    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v180, &local_12c8, &local_12d8, 0);
                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0) == 0) {
                        v181 = v_fmuladd32x4(v164, u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)a2);
                    } else {
                        v181 = *(uint128_t *)*(uint64_u *)local_1138;
                        v182 = v_fsub32x4(v169, v181);
                        v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) > 2.5600002f)) {
                            sub_14527bf10(v168, local_1378, local_1338);
                            v181 = *(uint128_t *)*(uint64_u *)local_1138;
                            v185 = v_shuffle32x4(v_fmul32x4(v164, v_fsub32x4(v181, *(uint128_u *)&local_1338[48])), 0, 0, 1, 2, 7);
                            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))))) {
                                sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
                                goto L_b157;
                            }
                        }
                    }
                    v187 = local_13c8;
                    v188 = v_fsub32x4(v181, v187);
                    v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v191) > 0.001f) {
                        v188 = v_fcmp_olt32x4(0, v191) & v_fmul32x4(v188, rsqrtps(v191));
                    }
                    sub_144e71130(*(uint32_u *)&local_1138[24]);
                    *(uint16_u *)&local_1138[30] = 0;
                    *(uint32_u *)&local_1138[32] = 0;
                    v192 = *(ptr_u *)local_1138;
                    if (v192 != NULL) {
                        memset(v192, 0, (uint32_t)*(uint16_u *)&local_1138[28] << 6);
                        if (*(uint16_u *)&local_1138[28] != 0) {
                            v193 = 0;
                            v194 = 42;
                            do {
                                v193 = v193 + 1;
                                v195 = *(uint64_u *)local_1138 + v194;
                                *(uint64_u *)(v195 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v195 = 0;
                                *(uint16_u *)(v195 - 2) = 0xffff;
                                v194 = v194 + 64;
                            } while (v193 < *(uint16_u *)&local_1138[28]);
                        }
                    }
                    local_12f8 = v181;
                    local_12e8 = v_fmuladd32x4(v188, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v187);
                    sub_1451ae4b0(v180, &local_12e8, &local_12f8);
                    if (sub_1406bc060(v168) != 0) {
                        if (*(uint32_u *)(*(uint64_u *)(((char *)(sub_1406bc060(v168))) + 16) + 76) >= 2) {
                            v196 = (struct s_142c2c920_65 *)v168->f0x28_64;
                            if (v196 != NULL && v196->f0x28_64 != 0) {
                                ((void (*)(FD_ANYARGS))sub_141535bf0)(v168, a1->f0x0_64,   &v197);
                                v198 = f32_unordered(as_f32((uint32_t)v197), 0.0f);
                                if (f32_lessgreater(as_f32((uint32_t)v197), 0.0f)) {
                                    *(uint128_t *)a2 = local_13c8;
                                    sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
                                    goto L_b157;
                                }
                                if (v198) {
                                    *(uint128_t *)a2 = local_13c8;
                                    sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
                                    goto L_b157;
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0) == 0) {
                        *(uint128_t *)a2 = local_13c8;
                        sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
                    } else {
                        v199 = (struct s_142c2c920_65 *)v168->f0x28_64;
                        if (__builtin_expect(!!(v199 == NULL), 0)) {
                            v200 = NULL;
                        } else {
                            v200 = (struct s_1405fda70_0 *)v199->f0x28_64;
                        }
                        v201 = v168->f0x14_32;
                        v202 = (void *)v168->f0x348_64;
                        if (v202 == NULL) {
                            v203 = NULL;
                        } else {
                            v203 = (struct s_1405fda70_1 *)VCALL(v202, 11)(v202);
                        }
                        v204 = sub_1405fda70(v200, v203, v201);
                        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_1150)), 0xd3fa20dc);
                        *(uint64_u *)&local_1338[8] = 0xe4df46d58451f94f;
                        *(uint8_t *)&local_1338[16] = 0;
                        *(ptr_u *)local_1338 = (void *)&g_1466ceab0;
                        *(uint32_u *)&local_1338[32] = 0;
                        if ((uint8_t)sub_145334830(v168, ((struct s_140001550_33 *)(local_1150)), ((struct s_145334830_2 *)(local_1338))) != 0) {
                            v205 = *(float_u *)&local_1338[32];
                        } else {
                            v205 = 1.0f;
                        }
                        v206 = (uint128_t)as_u32(v205 * as_f32((uint32_t)v204));
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v188, v187);
                        *(uint128_t *)a2 = local_13c8;
                        sub_144e510e0(((struct class_1463708a0 *)(local_1138)));
                    }
                }
            L_b157:
                *(uint64_u *)&local_2d8[48] = 128;
                *(uint32_u *)&local_468[388] = 0;
                v207 = *(uint64_u *)&local_468[392];
                if (__builtin_expect(!!((uint64_t)local_2d8 != v207 && v207 != 0), 1)) {
                    sub_144d9c130(v207);
                }
                *(uint32_u *)&local_468[384] = 6;
                *(uint64_u *)&local_468[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_908)));
                sub_144e510e0(((struct class_1463708a0 *)(local_13a0)));
                return v30;
            }
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                return 0;
            }
            v208 = (struct s_141f86ce0_0 *)local_13e0;
            local_11e8 = local_13b8;
            sub_141f86ce0(v208, local_1378, a2, a3, ((uint64_t)(&local_11e8)), 0);
        }
        sub_141fd09b0(a1, a2);
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v45 = local_13b8;
    *(uint128_t *)a3 = v45;
    return (v4 & 0xffffffffffffff00) | 1;
}

void *sub_142c2e500(struct s_142c2e500_0 *a1, void *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint16_t v1, v3;
    void *v2;
    uint8_t v4, v5, v24;
    uint64_t v6, v7, v8, v12, v14, v15, v16, v17, v19, v20;
    struct s_142c2e500_32 *v9;
    bool v10, v22;
    struct s_142c2e500_34 *v11;
    uint32_t v13, v23;
    struct s_142c2e500_35 *v18;
    float v21;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x1e_16;
    if (v1 != 0) {
        *(uint64_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = (void *)sub_14115f740;
        *(uint128_u *)&local_78[16] = 0;
        v2 = (void *)a1->f0x0_64;
        sub_14115f210(v2, ((char *)(v2)) + ((uint32_t)v1 << 6), v1, ((struct s_140007b80_0 *)(local_78)));
        v3 = a1->f0x1e_16;
        *(uint32_u *)a4 = 0;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return NULL;
        }
        v4 = a5;
        local_88 = (uint64_t)a2;
        local_80 = a3;
        v5 = v4 ^ 1;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (uint64_t)(uint32_t)v6 << 6;
            v9 = (struct s_142c2e500_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v8 + 32));
            v10 = v9 == NULL;
            if (__builtin_expect(!!(v10 || v9->f0x30_8 != 3), 0)) {
                v11 = ((struct s_142c2e500_34 *)(*(ptr_u *)&g_14a9b33c0));
                v12 = a1->f0x0_64 + v8;
                v13 = *(uint32_u *)(v12 + 28);
                v14 = v11->f0x10_64;
                v15 = ((uint64_t)*(uint32_u *)(v12 + 12) << 32) | v13;
                if (__builtin_expect(!!((v13 & 0x88000000) == 0), 0)) {
                    v16 = v14 & v15;
                    v17 = v11->f0x18_32;
                    v18 = (struct s_142c2e500_35 *)v11->f0x20_64;
                    if (v16 >= v17) {
                        if ((v18->f0x88_8 & 2) != 0) goto L_b16;
                        v19 = v11->f0x1c_32;
                        v20 = 0;
                    } else {
                        v19 = v11->f0x1c_32;
                        if ((*(uint8_t *)(((char *)((void *)v18)) + v16 * v19 + 136) & 2) != 0) goto L_b16;
                        v20 = v16;
                    }
                    if ((*(uint8_t *)(((char *)((void *)v18)) + v19 * v20 + 136) & 4) == 0) {
                        return (void *)v12;
                    }
                } else {
                    v16 = v14 & v15;
                    v17 = v11->f0x18_32;
                }
            L_b16:
                if (__builtin_expect(!!(v16 >= v17), 0)) {
                    v16 = 0;
                }
                v21 = *(float_u *)(v11->f0x20_64 + v11->f0x1c_32 * v16 + 120);
                v22 = f32_unordered(v21, 0.0f);
                if (f32_lessgreater(v21, 0.0f) || v22) {
                    v7 = v12;
                    goto continue_b23;
                }
                if ((v10 | v5) == 0) {
                    if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_88)), ((struct s_1400b2bd0_32 *)(*(uint64_u *)(local_80 + 40))), v9) != 0) goto continue_b23;
                    break;
                }
            } else {
                v23 = v9->f0x9c_32;
                if ((uint8_t)sub_144e3fa30(v23) == 0) {
                    v24 = *(uint8_t *)(sub_144e59150(v23) + 43);
                    if ((v24 & 2) == 0 || (v24 & 1) == 0) break;
                    if ((v9->f0x34_8 & 1) == 0) goto continue_b23;
                    break;
                }
            }
        continue_b23:
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            v6 = v6 + 1;
            if (__builtin_expect(!!(v6 == a1->f0x1e_16), 1)) {
                return (void *)v7;
            }
        }
        return (void *)(v8 + a1->f0x0_64);
    }
    *(uint32_u *)a4 = 0;
    return NULL;
}

int8_t sub_142c2e720(void *a1, void *a2, struct s_142c2e720_2 *a3, struct s_142c2e720_3 *a4)
{
    struct s_142c2e720_32 *v1;
    uint32_t v2, v6, v7;
    struct s_142c2e720_33 *v3;
    struct s_142c2e720_34 *v4;
    struct s_142c2e720_35 *v5;
    struct s_142c2e720_36 *v8;
    struct s_142c2e720_37 *v9;
    uint128_t v10, v11, v12, v17, v18, v19, v20, v21, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37;
    float v13, v14, v15;
    bool v16;
    void *v22;
    uint64_t v23, v28;
    struct s_142c2e720_38 *v29;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    if (a3 != NULL) {
        v3 = (struct s_142c2e720_33 *)sub_144da6540(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142c2e720_34 *)v3->f0x10c8_64;
            if (v4 != NULL && v4->f0x15bd_8 != 1) {
                return 0;
            }
        }
    }
    v5 = (struct s_142c2e720_35 *)a4->f0x28_64;
    if (v5 == NULL) {
        v6 = v2;
        v7 = 0;
    } else {
        v8 = (struct s_142c2e720_36 *)v5->f0x28_64;
        if (v8 == NULL) {
            v6 = v2;
            v7 = 0;
        } else {
            v9 = (struct s_142c2e720_37 *)v8->f0x10_64;
            if ((v9->f0x34f_8 & 1) != 0) {
                return 0;
            }
            if (!(v9->f0x134_f32 > 1e-6f)) {
                v6 = v2;
                v7 = 0;
            } else {
                v10 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v15 = f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13;
                v16 = 1.1754944e-38f <= v13;
                ((void (*)(FD_ANYARGS))sub_141535bf0)(a4, a3,   &v17);
                v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
                v6 = v1->f0x4_32;
                v7 = as_u32(as_f32((uint32_t)v17) * *(float_u *)(v8->f0x10_64 + 308) * as_f32((uint32_t)-(int32_t)v16 & as_u32(v15)));
            }
        }
    }
    if (v6 == 0) {
        return 0;
    }
    v18 = *(uint128_t *)a2;
    v19 = *(uint128_t *)a1;
    v20 = v7;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v23 = (uint64_t)v6 << 3;
    v22 = (void *)v1->f0x8_64;
    v24 = v_fmul32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v19, v24);
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = 0;
    do {
        v29 = ((struct s_140c18f30_37 *)(*(ptr_u *)(((char *)(v22)) + v28)));
        if ((v29->f0x2a2_8 & 2) == 0) goto continue_142c2e9d6;
        v30 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)(((char *)((void *)v29)) + 240));
        v31 = v_fadd32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), *(uint128_u *)(((char *)((void *)v29)) + 256));
        v32 = v_fcmp_ole32x4(v_fsub32x4(v_fmin_x86_32x4(v19, v18), v21), v31) & v_fcmp_ole32x4(v30, v_fadd32x4(v_fmax_x86_32x4(v19, v18), v21));
        v33 = (uint32_t)v32;
        if ((v_shuffle32x4(v33, v33, 0, 0, 0, 0) & v_shuffle32x4(v32, v32, 1, 1, 5, 5) & v_shuffle32x4(v32, v32, 2, 2, 6, 6)) != 0 && (v34 = v_fmul32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v30, v34), v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v34)), v_fmuladd32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000), v24)), v37 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v26, v26, 2, 0, 5, 7))), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v35, v26), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_shuffle32x4(v37, v37, 0, 1, 6, 6) == 0)) {
            return 1;
        }
    continue_142c2e9d6:
        v28 = v28 + 8;
    } while (v23 != v28);
    return 0;
}

int32_t sub_142c2ea50(struct s_142c2ea50_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0x40_32 = 0;
    return 0;
}

void sub_142c2ea70(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (a1 <= a3) {
        return;
    }
    sub_145260590(((char *)(a2)) + (uint64_t)a3 * 52 + 24, a4, v1); return;
}

void sub_142c2eaa0(struct s_142c2eaa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6;
    void *v3, *v7, *v8;
    uint128_t v9;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 <= a2) {
        return;
    }
    v2 = (uint64_t)v1 * 52;
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)a2 * 52;
    if ((uint64_t)v3 + v4 + 52 == (uint64_t)v3 + v2) {
        v5 = v1;
    } else {
        v6 = v2 - 52;
        v7 = ((char *)(v3)) + 100;
        do {
            v8 = ((char *)(v7)) + v4;
            v9 = *(uint128_u *)(((char *)(v8)) - 32);
            *(uint128_u *)(((char *)(v8)) - 100) = *(uint128_u *)(((char *)(v8)) - 48);
            *(uint128_u *)(((char *)(v8)) - 84) = v9;
            *(uint32_u *)(((char *)(v8)) - 68) = *(uint32_u *)(((char *)(v8)) - 16);
            *(uint64_u *)(((char *)(v8)) - 64) = *(uint64_u *)(((char *)(v8)) - 12);
            *(uint32_u *)(((char *)(v8)) - 56) = *(uint32_u *)(((char *)(v8)) - 4);
            *(uint32_u *)(((char *)(v8)) - 52) = *(uint32_u *)v8;
            v4 = v4 + 52;
        } while (v6 != v4);
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 - 1;
    return;
}

void sub_142c2eb40(struct s_142c2eb40_0 *a1, struct s_142c2eb40_1 *a2, struct s_142c2eb40_2 *a3, void *a4)
{
    int32_t v1, v4, v5, v14, v22, v23;
    uint8_t v2, v3;
    uint64_t v6, v8, v9, v12, v15, v17, v20, v24, v26, v29;
    uint128_t v7, v16, v25;
    uint32_t v10, v11, v13, v18, v19, v21, v27, v28, v30;

    v1 = a2->f0x14_32;
    v2 = *(uint8_t *)a4;
    v3 = v2;
    v4 = a1->f0x14_32;
    if (v2 != 1) {
        if (v1 >= v4) {
            v5 = v1;
            goto L_b9;
        }
    } else if (v1 <= v4) {
        v5 = v1;
        goto L_b9;
    }
    v6 = a2->f0x10_64;
    v7 = *(uint128_u *)a2;
    v8 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = a2->f0x18_64;
        v10 = a2->f0x20_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = v10;
        } else {
            sub_1455db994();
            v8 = __clobbered_rcx;
        }
    } else {
        v9 = a2->f0x18_64;
        v10 = a2->f0x20_32;
    }
    v11 = a2->f0x2c_32;
    v12 = a2->f0x24_64;
    v13 = a2->f0x30_32;
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a2->f0x20_32 = a1->f0x20_32;
    a2->f0x18_64 = a1->f0x18_64;
    a2->f0x2c_32 = a1->f0x2c_32;
    a2->f0x24_64 = a1->f0x24_64;
    a2->f0x30_32 = a1->f0x30_32;
    a1->f0x10_64 = v6;
    *(uint128_u *)a1 = v7;
    a1->f0x18_64 = v9;
    a1->f0x20_32 = v10;
    a1->f0x24_64 = v12;
    a1->f0x2c_32 = v11;
    a1->f0x30_32 = v13;
    v3 = *(uint8_t *)a4;
    v5 = a2->f0x14_32;
L_b9:
    v14 = a3->f0x14_32;
    if ((v3 & 1) == 0) {
        if (v14 >= v5) {
            return;
        }
    } else if (v14 <= v5) {
        return;
    }
    v15 = a3->f0x10_64;
    v16 = *(uint128_u *)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = a3->f0x18_64;
        v18 = a3->f0x20_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v17 = a3->f0x18_64;
        v18 = a3->f0x20_32;
    }
    v19 = a3->f0x2c_32;
    v20 = a3->f0x24_64;
    v21 = a3->f0x30_32;
    a3->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a3 = *(uint128_u *)a2;
    a3->f0x20_32 = a2->f0x20_32;
    a3->f0x18_64 = a2->f0x18_64;
    a3->f0x2c_32 = a2->f0x2c_32;
    a3->f0x24_64 = a2->f0x24_64;
    a2->f0x10_64 = v15;
    a3->f0x30_32 = a2->f0x30_32;
    *(uint128_u *)a2 = v16;
    a2->f0x18_64 = v17;
    a2->f0x20_32 = v18;
    a2->f0x24_64 = v20;
    a2->f0x2c_32 = v19;
    a2->f0x30_32 = v21;
    v22 = a2->f0x14_32;
    v23 = a1->f0x14_32;
    if (*(uint8_t *)a4 != 1) {
        if (__builtin_expect(!!(v22 >= v23), 0)) {
            return;
        }
    } else if (v22 <= v23) {
        return;
    }
    v24 = a2->f0x10_64;
    v25 = *(uint128_u *)a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v26 = a2->f0x18_64;
        v27 = a2->f0x20_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v26 = a2->f0x18_64;
        v27 = a2->f0x20_32;
    }
    v28 = a2->f0x2c_32;
    v29 = a2->f0x24_64;
    v30 = a2->f0x30_32;
    a2->f0x10_64 = a1->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    a2->f0x20_32 = a1->f0x20_32;
    a2->f0x18_64 = a1->f0x18_64;
    a2->f0x24_64 = a1->f0x24_64;
    a2->f0x2c_32 = a1->f0x2c_32;
    a2->f0x30_32 = a1->f0x30_32;
    a1->f0x10_64 = v24;
    *(uint128_u *)a1 = v25;
    a1->f0x18_64 = v26;
    a1->f0x20_32 = v27;
    a1->f0x24_64 = v29;
    a1->f0x2c_32 = v28;
    a1->f0x30_32 = v30;
    return;
}

int8_t sub_142c2eee0(struct s_142c2eee0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4, v8, v9, v11, v12, v14, v15;
    bool v5, v10, v13, v16;
    struct s_142c2eee0_33 *v6;
    struct s_142c2eee0_32 *v7;

    if (__builtin_expect(!!(a1->f0x49_8 != 0), 1)) {
        a1->f0x48_16 = 0;
        v1 = a1->f0x1c_32;
        if (v1 != a1->f0x34_32) {
            v2 = v1;
            a1->f0x48_8 = 1;
            return 1 & 1;
        }
        v3 = a1->f0x28_f32;
        v4 = a1->f0x40_f32;
        v5 = f32_unordered(v3, v4);
        if (f32_lessgreater(v3, v4) || v5) {
            v2 = v1;
            a1->f0x48_8 = 1;
            return 1 & 1;
        }
        if (v1 == 0) {
            return 0 & 1;
        }
        v6 = (struct s_142c2eee0_33 *)(a1->f0x20_64 + 24);
        v7 = (struct s_142c2eee0_32 *)(a1->f0x38_64 + 24);
        v2 = v1;
        do {
            v8 = *(float_u *)(((char *)((void *)v6)) - 24);
            v9 = *(float_u *)(((char *)((void *)v7)) - 24);
            v10 = f32_unordered(v8, v9);
            if (f32_lessgreater(v8, v9) || v10) {
                a1->f0x48_8 = 1;
                return 1 & 1;
            }
            v11 = *(float_u *)(((char *)((void *)v6)) - 20);
            v12 = *(float_u *)(((char *)((void *)v7)) - 20);
            v13 = f32_unordered(v11, v12);
            if (f32_lessgreater(v11, v12) || v13) {
                a1->f0x48_8 = 1;
                return 1 & 1;
            }
            if (((v6->f0x8_32 ^ v7->f0x8_32) | (v6->f0x0_64 ^ v7->f0x0_64)) != 0 || ((v6->f0x14_32 ^ v7->f0x14_32) | (v6->f0xc_64 ^ v7->f0xc_64)) != 0 || *(uint32_u *)(((char *)((void *)v6)) - 12) != *(uint32_u *)(((char *)((void *)v7)) - 12)) {
                a1->f0x48_8 = 1;
                return 1 & 1;
            }
            v14 = v6->f0x18_f32;
            v15 = v7->f0x18_f32;
            v16 = f32_unordered(v14, v15);
            if (f32_lessgreater(v14, v15) || v16) {
                a1->f0x48_8 = 1;
                return 1 & 1;
            }
            v6 = ((struct s_142c2eee0_32 *)(((char *)((void *)v6)) + 52));
            v7 = ((struct s_142c2eee0_32 *)(((char *)((void *)v7)) + 52));
            v2 = v2 - 1;
        } while (v2 != 0);
        return 0 & 1;
    }
    return a1->f0x48_8 & 1;
}

void sub_142c2efb0(struct s_142c2efb0_0 *a1, struct s_142c2efb0_1 *a2)
{
    struct s_142c2efb0_32 *v1;
    struct s_142c2efb0_33 *v2;
    struct s_142c2efb0_34 *v3;
    struct s_142c2efb0_35 *v4;
    uint32_t v5, v8, v10;
    struct s_142c2efb0_36 *v6;
    struct s_142c2efb0_37 *v7;
    struct s_142c2efb0_38 *v9;
    void *v11, *v12, *v15;
    uint64_t v13, v14;

    v1 = (struct s_142c2efb0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        if (a1->f0x4_32 != 0) {
            sub_142c2ea50(a1); return;
        }
    } else {
        sub_14525fc80(a1);
        v2 = (struct s_142c2efb0_33 *)v1->f0x1eb0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_142c2efb0_34 *)sub_1452b3770(v2, 2, 1, 0);
        if (v3 != NULL) {
            if ((uint8_t)sub_14154b440(((void *)(v3->f0x20_64)), v3->f0x28_16, 0, 3) != 0) {
                return;
            }
        }
        v4 = (struct s_142c2efb0_35 *)v2->f0x340_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_141257d60(((void *)(v4->f0x18_64)), v4->f0x20_32, 0, 3) != 0) {
                return;
            }
        }
        v5 = a2->f0x9c_32;
        if ((uint8_t)sub_1450aa1a0(v5, 1) != 0) {
            return;
        }
        v6 = (struct s_142c2efb0_36 *)sub_1450e1520(v5);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_142c2efb0_37 *)v6->f0x88_64;
        if ((uint8_t)sub_145315c50(v7) == 0) {
            return;
        }
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x30_32;
        }
        if ((uint8_t)sub_14300d280(v8) == 0) {
            return;
        }
        v9 = (struct s_142c2efb0_38 *)sub_144eda820(v5);
        if (v9 == NULL) {
            return;
        }
        v10 = v9->f0x10_32;
        if ((v10 >> 30) & 1) {
            return;
        }
        v11 = (void *)v2->f0x20_64;
        if (v11 == NULL) {
            return;
        }
        v12 = ((char *)(v11)) + 24;
        v13 = sub_145272f60(v12, 4, 2);
        v14 = sub_145272f60(v12, 4, 3);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ed0390)(v5, 4)   != 0) {
            v15 = (void *)v2->f0x78_64;
            if (__builtin_expect(!!(((v15 != NULL) & (v15 != v11)) != 0), 1)) {
                return;
            }
        }
        ((int8_t (*)(FD_ANYARGS))sub_140dcf0f0)(v8, 4);
        if ((uint8_t)(((uint8_t)v10 & 0x40) == 0 ? (uint32_t)(uint8_t)v14 : (uint32_t)(uint8_t)v13) == 1) {
            sub_142964af0(((struct s_142964af0_0 *)(v9))); return;
        }
    }
    return;
}

struct class_146340a20 *class_146340a20::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint8_t local_b8[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_b8)), a3);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_b8)), a4);
    this->vt = ((struct class_146340a20_vtbl *)((void *)&g_146340a20));
    this->f0x370_16 = 0;
    this->f0x372_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x390_32 = 0;
    this->f0x394_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = 0;
    this->f0x3f8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    this->f0x400_32 = 0;
    this->f0x403_32 = 0;
    return this;
}

int8_t class_146340a20__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe07a2453 && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_142c2f2c0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe07a2453;
    return a2;
}

void *sub_142c2f2d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ed2d3c5;
    return a2;
}

int8_t class_146340a20::vf21()
{
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf21();
    return 1;
}

int32_t class_146340a20::vf28()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142c2f2f0_33 *v3;
    struct s_142c2f2f0_34 *v5;
    uint16_t v6;
    struct s_142c2f2f0_35 *v7;

    if ((uint32_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28() != 0) {
        return 1;
    }
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_142c2f2f0_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0x7f;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_142c2f2f0_34 *)sub_144dd7540(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
            v7 = (struct s_142c2f2f0_35 *)sub_144da6540(v4);
            if (v7 != NULL) {
                if ((uint8_t)sub_14076ce20(v7->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x1331_8, 0) != 0) {
                    return 1;
                }
            }
        }
    }
    sub_140d600d0(((struct class_146342a00 *)(this)));
    this->f0x406_8 = 0;
    return 0;
}

int32_t class_146340a20::vf29(uint32_t a2)
{
    struct s_142c2f3a0_32 *v1;
    struct s_142c2f3a0_33 *v2;
    uint64_t v3, v4, v5;
    struct s_142c2f3a0_35 *v6;
    struct s_142c2f3a0_36 *v7;
    int32_t v8, v10, v11, v12, v13, v14;
    struct s_142c2f3a0_37 *v9;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    v1 = (struct s_142c2f3a0_32 *)this->f0x10_64;
    v2 = (struct s_142c2f3a0_33 *)sub_140ba8560(this);
    if (__builtin_expect(!!(v2 == NULL || *(int8_t *)(v2->f0x10_64 + 842) > -1), 0)) {
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
        v5 = __clobbered_r9;
    } else {
        v6 = (struct s_142c2f3a0_35 *)sub_1450e1520(v1->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = __clobbered_rdx;
            v4 = __clobbered_r8;
            v5 = __clobbered_r9;
        } else {
            v7 = (struct s_142c2f3a0_36 *)v6->f0x88_64;
            if (!(v7 == NULL)) {
                v8 = v7->f0x18_32;
                if (v8 == 0x1ffff) {
                    v3 = v8;
                    v4 = __clobbered_r8;
                    v5 = __clobbered_r9;
                } else {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    v12 = ~v11 & v9->f0x30_32;
                    if (v12 != 0) {
                        v3 = v8;
                        v4 = v11;
                        v5 = v12;
                    } else {
                        v13 = v8 & 0xfffe0000;
                        v14 = v11 & 0x7fe0000;
                        if (v14 != v13) {
                            v3 = v13;
                            v4 = v14;
                            v5 = v12;
                        } else {
                            v3 = v9->f0x0_64;
                            if (v3 == 0) {
                                v4 = v14;
                                v5 = v12;
                            } else {
                                local_38 = *(uint128_t *)(v3 + v10 * v9->f0x8_32 + 112);
                                sub_144dc3790(&local_38, &local_28);
                                *(uint128_t *)(((char *)((void *)this)) + 896) = local_28;
                                v3 = (uint64_t)&local_28;
                                v4 = v14;
                                v5 = v12;
                            }
                        }
                    }
                }
            } else {
                v3 = __clobbered_rdx;
                v4 = __clobbered_r8;
                v5 = __clobbered_r9;
            }
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf134)(this, v3, v4, v5)   != 4) {
        this->f0x39a_8 = 0;
    }
    sub_142c31f90(this);
    this->f0x400_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf134)(this, __noarg, __noarg, __noarg);
    return 0;
}

uint64_t class_146342a00::vf31()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->vt->vf147(this);
    return ((uint64_t)(sub_144ecf9b0()));
}

void class_146340a20::vf94()
{
    struct s_142c2f4d0_32 *v1;
    uint32_t v2, v11, v12, v14;
    struct s_142c2f4d0_33 *v3;
    void *v4;
    uint64_t v5, v15;
    struct s_142c2f4d0_34 *v6;
    uint8_t v7, v8;
    struct s_142c2f4d0_35 *v9;
    struct s_142c2f4d0_36 *v10;
    struct s_142c2f4d0_37 *v13;

    v1 = (struct s_142c2f4d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142c2f4d0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x1e68_64;
    }
    v5 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_142c2f4d0_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v5 + 5136)), 0);
    }
    if (v4 == NULL) {
        if (this->f0x3f8_8 != 0) {
            this->f0x3f8_8 = 0;
        }
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 13);
        v8 = *(uint8_t *)(((char *)(v4)) + 28);
        if (this->f0x3f8_8 != v8) {
            this->f0x3f8_8 = v8;
        }
    }
    if (v6 != NULL) {
        v9 = (struct s_142c2f4d0_35 *)v6->f0x28_64;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_142c2f4d0_36 *)v9->f0x28_64;
        }
        v11 = v6->f0x14_32;
        if (v11 == -1) {
            v12 = *(uint32_u *)(v10->f0x10_64 + 40);
        } else if (v11 >= v10->f0x118_16) {
            v12 = *(uint32_u *)(v10->f0x10_64 + 40);
        } else {
            v13 = ((struct s_142c2f4d0_37 *)(*(ptr_u *)(v10->f0x110_64 + ((uint64_t)v11 << 3))));
            if (v13 == NULL) {
                v12 = *(uint32_u *)(v10->f0x10_64 + 40);
            } else {
                v14 = *(uint32_u *)(v13->f0x10_64 + 224);
                if (v14 != 0) {
                    v12 = v14;
                } else {
                    v12 = *(uint32_u *)(v10->f0x10_64 + 40);
                }
            }
        }
        if (v12 == 3) {
            v15 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6->f0x1058_8 == 5);
            goto L_b27;
        }
    }
    if (sub_1450ab0d0(v1->f0x9c_32) == 0) {
        v15 = 0;
    } else {
        v15 = sub_142c31980(this);
    }
L_b27:
    if (this->f0x3b0_8 != v7) {
        this->f0x3b0_8 = v7;
    }
    if (this->f0x3c8_8 != (uint8_t)v15) {
        this->f0x3c8_8 = v15;
    }
    return;
}

uint64_t sub_142c2f610(void *a1)
{
    return VCALL(a1, 103)(a1, 3);
}

uint64_t class_146340a20::vf118(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_140ba80d0(a2) != 0) {
        return sub_1418fa2b0(((struct class_146342a00 *)(this)));
    }
    if (__builtin_expect(!!(a3 != 1), 0)) {
        return this->vt->vf27__purecall(this, a2, a3);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf181)(this)   == 0), 1)) {
        v1 = this->vt->vf102(this);
        if ((uint32_t)v1 != -1 && (uint32_t)v1 != (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v1);
            return 0;
        }
    }
    return this->vt->vf27__purecall(this, a2, a3);
}

int8_t class_146342a00::vf121()
{
    uint64_t v1;

    v1 = sub_144e238f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_145311e60(((char *)((void *)this)) + 336);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t class_146340a20::vf133(void *a2)
{
    struct s_1405bd7b0_1 *v1;
    void *v2;
    uint64_t v3;

    *(uint128_t *)(((char *)((void *)this)) + 448) = *(uint128_t *)(((char *)(a2)) + 112);
    v1 = (struct s_1405bd7b0_1 *)sub_144edcb00(a2);
    v2 = ((char *)((void *)this)) + 336;
    if ((uint8_t)sub_145311e60(v2) != 0) {
        v3 = sub_1451ab600(((struct s_1401013c0_1 *)(sub_1403744e0(v2))), v1, 1.1920929e-7f);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    return sub_1405bd7b0(((struct class_1464029b0 *)(v2)), v1);
}

uint64_t class_146342a00::vf134(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = *(ptr_u *)(g_149e41e90 + ((int64_t)(int32_t)this->f0x100_32 << 3));
    return VCALL(v1, 1)(v1, this->f0x10_64, 0, 1, 1);
}

int8_t class_146340a20::vf136()
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf173__purecall)(this)   ^ 1;
    return v1;
}

uint64_t class_146340a20::vf137()
{
    uint64_t v1;

    v1 = this->vt->vf175__purecall(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return this->vt->vf174__purecall(this);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t class_146340a20::vf138()
{
    return this->vt->vf173__purecall(this);
}

int32_t class_146342a00::vf139()
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_142c2f820_33 *v2;
    struct s_142c2f820_34 *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_142c2f820_33 *)sub_144d9f7c0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v2->f0x14_32, 2) == 0 && (int32_t)v2->f0x16c_32 >= 0), 0)) {
        v4 = (struct s_142c2f820_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v1, 2);
        if (v4 == NULL) {
            return v3;
        }
        if ((v4->f0x234_8 & 0x20) != 0) {
            v5 = ((int8_t (*)(FD_ANYARGS))sub_1450e1ac0)(v1, 2);
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    }
    return 0;
}

void sub_142c2f890(struct class_146342a00 *a1)
{
    ((struct class_146342a00 *)(a1))->vf146(); return;
}

void class_146340a20::vf147()
{
    uint64_t v1;
    struct s_142c2f8a0_33 *v2;
    void *v3;
    struct s_142c2f8a0_35 *v4;

    if (this->f0x27e_8 != 0) {
        return;
    }
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf147();
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_142c2f8a0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        sub_1452bf8e0(v2, 0);
        v3 = (void *)v2->f0x1e68_64;
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0xbf800000;
        }
    }
    v4 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(sub_144eda820(*(uint32_u *)v1))) + 272)));
    if (v4 != NULL) {
        v4->f0x24_32 = 0x3f800000;
    }
    return;
}

int8_t class_146340a20::vf148()
{
    uint32_t v1;
    struct s_142c2f910_33 *v2;
    struct s_142c2f910_34 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_142c2f910_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142c2f910_34 *)v2->f0x1e68_64;
        if (v3 != NULL && v3->f0x1c_8 != 1) {
            return 0;
        }
    }
    v4 = sub_1406274e0(v1);
    return (uint8_t)v4 ^ 1;
}

int8_t class_146342a00::vf150(struct s_140007b80_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v2 == this->f0x238_64) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (v1 == this->f0x230_64) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(((v1 ^ this->f0x250_64) | (v2 ^ this->f0x258_64)) == 0);
    return rax;
}

int32_t class_146342a00::vf156(uint32_t a2)
{
    struct s_142c2f990_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_142c2f990_35 *v5;
    struct s_142c2f990_36 *v6;
    struct s_142c2f990_37 *v7;
    struct s_142c2f990_39 *v8;
    struct s_140bc37f0_0 *v9;

    v1 = (struct s_142c2f990_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if ((uint8_t)sub_144e52860(v2) == 0 || v3 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4264) + 3250) >= 64) {
        if ((uint8_t)sub_140a3f400(v1) == 0) {
            return 0;
        }
    }
    v4 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142c2f990_35 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = (struct s_142c2f990_36 *)v5->f0x28_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142c2f990_37 *)v6->f0x28_64;
    if (v7 == NULL || *(int8_t *)(v7->f0x10_64 + 854) >= 0) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
        return 0;
    }
    v8 = (struct s_142c2f990_39 *)sub_144da6540(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_140bc37f0_0 *)v8->f0x10e8_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_140bc37f0(v9) != 0) {
                return 1;
            }
        }
    }
    return ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
}

void sub_142c2fa90(struct s_14087a030_0 *a1, struct s_142c2fa90_1 *a2)
{
    uint32_t v1, v4, v10, v11, v13, v14;
    struct s_142c2fa90_32 *v2;
    struct s_142c2fa90_33 *v3;
    uint64_t v5, v17;
    struct s_142c2fa90_34 *v6;
    struct s_142c2fa90_35 *v7;
    struct s_142c2fa90_36 *v8;
    struct s_142c2fa90_37 *v9;
    struct s_142c2fa90_39 *v12;
    void *v15;
    struct s_142c2fa90_38 *v16;
    uint128_t v18, v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_142c2fa90_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_142c2fa90_33 *)v2->f0x1080_64;
    }
    if (v3->f0xc4_32 == 0) {
        v4 = v1;
    } else if ((uint8_t)sub_145311e60(a1) == 0) {
        v4 = v1;
    } else {
        if (sub_1406becf0() == 0) {
            return;
        }
        v4 = a2->f0x9c_32;
    }
    v5 = a2->f0xe0_64;
    v6 = (struct s_142c2fa90_34 *)sub_144da6540(v4);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_142c2fa90_35 *)v6->f0x10c8_64;
    }
    v8 = (struct s_142c2fa90_36 *)sub_144da6540(v4);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_142c2fa90_37 *)v8->f0x10b0_64;
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v10 = v7->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v10, v7->f0x1010_8) != 0) {
            v11 = v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                sub_14087a030(a1, ((struct s_1400016d0_33 *)(((char *)(v15)) + v11 * v12->f0x8_32))); return;
                            }
                        }
                    }
                }
            }
            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 3936)), ((struct s_140005a50_0 *)(local_58)));
            sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), local_58);
            return;
        }
    }
    if (v9 != NULL) {
        v16 = (struct s_142c2fa90_38 *)v9->f0x4e0_64;
        if (__builtin_expect(!!(v16 != NULL && ((uint32_t)28 >> (v16->f0x30_32 & 0x1f)) & 1), 0)) {
            sub_14087a030(a1, v16);
            if (v5 == 0 || v16->f0xe0_64 != 0) {
                return;
            }
            local_68 = 0;
            local_78 = 0;
            sub_142c2fdd0(a2, &local_68, ((uint64_t)(&local_78)));
            return;
        }
    }
    local_78 = 0;
    local_88 = 0;
    v17 = sub_142c2fdd0(a2, &local_78, ((uint64_t)(&local_88)));
    v18 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v18;
    }
    v19 = local_88;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
        local_68 = v19;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), &local_68);
    }
    if ((uint8_t)v17 == 0) {
        sub_1411f2c10(a1);
    }
    return;
}

int32_t sub_142c2fd10(struct s_142027b90_0 *a1, uint32_t a2, struct s_142027b90_1 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_144fa4cb0_1 *v4;
    struct s_142c2fd10_32 *v5;
    uint64_t local_28;

    v1 = sub_144ef6280(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 145) & 0x20) != 0 || (*(uint8_t *)(v1 + 285) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_142c30120(a1, a2, a3) == 0) {
        return 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return v2;
    }
    if ((uint8_t)sub_1450e1330(a3, 243) == 0) {
        return v2;
    }
    local_28 = 0;
    v3 = ((uint64_t)(sub_144f3e7f0(a1, &local_28)));
    v4 = (struct s_144fa4cb0_1 *)local_28;
    if (__builtin_expect(!!(((v4 != NULL) & (v3 == (uint64_t)a3)) != 1), 0)) {
        return v2;
    }
    v5 = (struct s_142c2fd10_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v4, 0);
    if (v5 == NULL || (v5->f0xa6_8 & 0x40) == 0) {
        return v2;
    }
    return 0;
}

int32_t sub_142c2fdd0(struct s_142c2fdd0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v16, v18, v19;
    struct s_142c2fdd0_32 *v2;
    uint64_t v3, v12, v31;
    struct s_142c2fdd0_33 *v5;
    void *v8, *v11, *v13;
    struct s_142c2fdd0_0 *v9, *v25;
    struct s_142c2fdd0_34 *v10;
    struct s_1401d89d0_1 *v14;
    struct s_142c2fdd0_35 *v15;
    struct s_142c2fdd0_36 *v17;
    struct s_142c2fdd0_37 *v20, *v23;
    struct s_142c2fdd0_38 *v21, *v24;
    struct s_142c2fdd0_39 *v22, *v26;
    v256_t v27;
    uint128_t v28, v29;
    struct s_142c2fdd0_41 *v30;
    struct s_14103bba0_0 *v32;
    uint64_t local_90;
    uint8_t local_88[64];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_142c2fdd0_32 *)sub_144f3a1d0(v1);
    v3 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == NULL) {
        return 0;
    }
    local_90 = a3;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x162c_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                    v10 = (struct s_142c2fdd0_34 *)sub_144eaa5a0(v9->f0x9c_32);
                    if (v10 != NULL) goto L_b28;
                }
            }
        }
    }
    v11 = ((char *)((void *)v2)) + 5136;
    v12 = *(uint64_u *)(v3 + ((uint64_t)(uint8_t)sub_1451540e0(v1, 1) << 3) + 136);
    *(uint128_t *)local_88 = *(uint128_u *)(v12 != 0 ? v12 : (uint64_t)&g_14abb6900);
    if (*(uint64_u *)local_88 == 0) {
        v10 = (struct s_142c2fdd0_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v11)), 0);
    } else if (*(uint64_u *)&local_88[8] == 0) {
        v10 = (struct s_142c2fdd0_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v11)), 0);
    } else {
        v13 = (void *)sub_1412e8560(((struct s_1400b2bd0_32 *)(v11)), local_88, 1);
        if (v13 == NULL) {
            v10 = (struct s_142c2fdd0_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v11)), 0);
        } else {
            if (sub_1406c11e0(v13) == 0) {
                v10 = (struct s_142c2fdd0_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v11)), 0);
            } else {
                v10 = (struct s_142c2fdd0_34 *)sub_1406c11e0(v13);
            }
            if (sub_1406c11e0(v13) != 0) {
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v14 == NULL) {
                    v9 = NULL;
                    goto L_b26;
                }
                v9 = (struct s_142c2fdd0_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(v13)) + 128)), v14);
                goto L_b26;
            }
        }
    }
    v15 = ((struct s_140003730_35 *)(*(ptr_u *)(v3 + 136)));
    if (v15 == NULL) {
        v9 = NULL;
    } else {
        v16 = v15->f0x18_32;
        if (v16 == 0x1ffff) {
            v9 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_142c2fdd0_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
    }
L_b26:
    if (v10 == NULL) {
        return 0;
    }
    if (v9 == NULL) {
        v20 = (struct s_142c2fdd0_37 *)v10->f0x28_64;
        if (v20 == NULL) {
            return 0;
        }
        v21 = (struct s_142c2fdd0_38 *)v20->f0x28_64;
        if (v21 == NULL || v21->f0x118_16 == 0) {
            return 0;
        }
        v22 = ((struct s_142c2fdd0_39 *)(*(ptr_u *)v21->f0x110_64));
        if (v22 == NULL) {
            return 0;
        }
        if ((*(uint32_u *)(v22->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return 0;
        }
        v9 = NULL;
    }
L_b28:
    v23 = (struct s_142c2fdd0_37 *)v10->f0x28_64;
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_142c2fdd0_38 *)v23->f0x28_64;
    }
    if (v24->f0x118_16 == 0) {
        v25 = (*(uint8_t *)(*(uint64_u *)(v23->f0x28_64 + 16) + 847) & 0x20) != 0 ? a1 : v9;
        v9 = v25;
    } else {
        v26 = ((struct s_142c2fdd0_39 *)(*(ptr_u *)v24->f0x110_64));
        if (v26 == NULL) {
            v25 = (*(uint8_t *)(*(uint64_u *)(v23->f0x28_64 + 16) + 847) & 0x20) != 0 ? a1 : v9;
            v9 = v25;
        } else if ((*(uint32_u *)(v26->f0x10_64 + 28) & 0xfffffffe) != 2) {
            v25 = (*(uint8_t *)(*(uint64_u *)(v23->f0x28_64 + 16) + 847) & 0x20) != 0 ? a1 : v9;
            v9 = v25;
        } else if ((*(uint8_t *)(*(uint64_u *)(v23->f0x28_64 + 16) + 862) & 0x20) == 0) {
            v25 = a1;
        } else {
            v25 = (*(uint8_t *)(*(uint64_u *)(v23->f0x28_64 + 16) + 847) & 0x20) != 0 ? a1 : v9;
            v9 = v25;
        }
    }
    v27 = *(v256_u *)(((char *)((void *)v25)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)v25)) + 80);
    *(v256_u *)local_88 = v27;
    v28 = *(uint128_t *)(((char *)((void *)v25)) + 112);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
    v30 = (struct s_142c2fdd0_41 *)sub_144da6540(a1->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v32 = (struct s_14103bba0_0 *)v30->f0x10c8_64;
        if (v32 == NULL) {
            v31 = 0;
        } else {
            v31 = sub_14103bba0(v32, 0, 1);
        }
    }
    sub_14103bc40(v10, a1, ((uint64_t)(local_88)), a2, local_90, 0, 0, 0, 0, 0, (uint8_t)v31);
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}

int32_t sub_142c30120(struct s_142027b90_0 *a1, uint32_t a2, struct s_142027b90_1 *a3)
{
    uint64_t rbx;
    uint64_t v1, v2;

    v1 = sub_144ef6280(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_142027b90(a1, a3, 1) != 0) {
            if ((uint8_t)sub_142027b90(a1, a3, 0) == 0) {
                return 0;
            }
            v2 = 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_142c30180(struct s_142c30180_0 *a1)
{
    struct s_142c30180_32 *v1;
    void *v2, *v6, *v8, *v9, *v15, *v18, *v20, *v21, *v27, *v29, *v31, *v35, *v36, *v39;
    uint64_t v3, v4, v7, v10, v11, v12, v14, v16, v19, v22, v23, v24, v26, v30, v32, v33, v34, v38;
    uint16_t v5, v17, v28;
    uint128_t v13, v25, v37;
    uint8_t local_48[16];

    if (a1->f0x284_8 != 1) {
        return;
    }
    v1 = (struct s_142c30180_32 *)sub_1404e88c0(a1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = VCALL(a1, 170)(a1);
            if ((uint8_t)sub_142dc90b0(v2, (uint32_t)v3) != 0) {
                return;
            }
        }
    } else {
        *(uint128_t *)local_48 = 0;
        sub_144d96a70(a1, &local_48[8]);
        if (__builtin_expect(!!(v1->f0xf0_64 == (uint64_t)a1 && v1->f0xf8_64 == *(uint64_u *)&local_48[8]), 0)) {
            *(uint128_u *)&v1->f0xf0_64 = 0;
        }
        v4 = a1->f0x2e0_64;
        *(uint128_t *)local_48 = 0;
        sub_144d96a40(v4, &local_48[8]);
        if (__builtin_expect(!!(v1->f0xd0_64 == v4 && v1->f0xd8_64 == *(uint64_u *)&local_48[8]), 0)) {
            *(uint128_u *)&v1->f0xd0_64 = 0;
        }
        *(uint128_t *)local_48 = 0;
        sub_144d96a60(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v5 = v1->f0x128_16;
        v6 = (void *)v1->f0x120_64;
        v7 = (uint32_t)v5 << 4;
        v8 = ((char *)(v6)) + v7;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v9 = v6;
        } else {
            v10 = *(uint64_u *)&local_48[8];
            v11 = v7 - 16;
            v12 = 0;
            for (;;) {
                v9 = ((char *)(v6)) + v12;
                if (*(uint64_u *)v9 == (uint64_t)a1 && *(uint64_u *)(((char *)(v9)) + 8) == v10) break;
                v12 = v12 + 16;
                if (__builtin_expect(!!(v7 == v12), 1)) {
                    v9 = v8;
                    goto L_b15;
                }
            }
            if (v11 != v12) {
                v13 = *(uint128_t *)local_48;
                v14 = v12 + 16;
                for (;;) {
                    v15 = ((char *)(v6)) + v14;
                    if (v13 != *(uint128_u *)v15) {
                        *(uint128_u *)v9 = *(uint128_u *)v15;
                        v9 = ((char *)(v9)) + 16;
                    }
                    v14 = v14 + 16;
                    if (v7 == v14) break;
                }
            }
        }
    L_b15:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 288)), v9, v8);
        v16 = a1->f0x2e0_64;
        *(uint128_t *)local_48 = 0;
        sub_144d96a90(v16, &local_48[8]);
        *(uint64_u *)local_48 = v16;
        v17 = v1->f0x138_16;
        v18 = (void *)v1->f0x130_64;
        v19 = (uint32_t)v17 << 4;
        v20 = ((char *)(v18)) + v19;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v21 = v18;
        } else {
            v22 = *(uint64_u *)&local_48[8];
            v23 = v19 - 16;
            v24 = 0;
            for (;;) {
                v21 = ((char *)(v18)) + v24;
                if (*(uint64_u *)v21 == v16 && *(uint64_u *)(((char *)(v21)) + 8) == v22) break;
                v24 = v24 + 16;
                if (v19 == v24) {
                    v21 = v20;
                    goto L_b26;
                }
            }
            if (v23 != v24) {
                v25 = *(uint128_t *)local_48;
                v26 = v24 + 16;
                do {
                    v27 = ((char *)(v18)) + v26;
                    if (v25 != *(uint128_u *)v27) {
                        *(uint128_u *)v21 = *(uint128_u *)v27;
                        v21 = ((char *)(v21)) + 16;
                    }
                    v26 = v26 + 16;
                } while (v19 != v26);
            }
        }
    L_b26:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v21, v20);
        *(uint128_t *)local_48 = 0;
        sub_144d96ab0(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v28 = v1->f0x138_16;
        v29 = (void *)v1->f0x130_64;
        v30 = (uint32_t)v28 << 4;
        v31 = ((char *)(v29)) + v30;
        if (v28 == 0) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v29, v31);
        } else {
            v32 = *(uint64_u *)&local_48[8];
            v33 = v30 - 16;
            v34 = 0;
            for (;;) {
                v35 = ((char *)(v29)) + v34;
                if (*(uint64_u *)v35 == (uint64_t)a1 && *(uint64_u *)(((char *)(v35)) + 8) == v32) break;
                v34 = v34 + 16;
                if (v30 == v34) {
                    v36 = v31;
                    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v36, v31);
                    a1->f0x284_8 = 0;
                    return;
                }
            }
            if (v33 == v34) {
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v35, v31);
            } else {
                v37 = *(uint128_t *)local_48;
                v38 = v34 + 16;
                do {
                    v39 = ((char *)(v29)) + v38;
                    if (v37 != *(uint128_u *)v39) {
                        *(uint128_u *)v35 = *(uint128_u *)v39;
                        v35 = ((char *)(v35)) + 16;
                    }
                    v38 = v38 + 16;
                } while (v30 != v38);
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v1)) + 304)), v35, v31);
            }
        }
    }
    a1->f0x284_8 = 0;
    return;
}

void sub_142c304d0(struct s_142c304d0_0 *a1, uint64_t a2)
{
    struct s_142c304d0_32 *v1;
    struct s_142c304d0_33 *v2;
    uint64_t v3, v6, v9, v10, v11, v13, v15, v18, v21, v22, v23, v25, v29, v31, v32, v33, v37;
    uint16_t v4, v16, v27;
    void *v5, *v7, *v8, *v14, *v17, *v19, *v20, *v26, *v28, *v30, *v34, *v35, *v38;
    uint128_t v12, v24, v36;
    uint8_t local_48[16];

    if (a1->f0x285_8 != 1) {
        return;
    }
    v1 = (struct s_142c304d0_32 *)sub_1404e8910(a1, a2);
    if (v1 == NULL) {
        a1->f0x285_8 = 0;
        return;
    }
    v2 = (struct s_142c304d0_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        a1->f0x285_8 = 0;
        return;
    }
    v3 = a1->f0x2e0_64;
    *(uint128_t *)local_48 = 0;
    sub_144d96a50(v3, &local_48[8]);
    if (__builtin_expect(!!(v2->f0xd0_64 == v3 && v2->f0xd8_64 == *(uint64_u *)&local_48[8]), 0)) {
        *(uint128_u *)&v2->f0xd0_64 = 0;
    }
    *(uint128_t *)local_48 = 0;
    sub_144d96a80(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v4 = v2->f0x128_16;
    v5 = (void *)v2->f0x120_64;
    v6 = (uint32_t)v4 << 4;
    v7 = ((char *)(v5)) + v6;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v8 = v5;
    } else {
        v9 = *(uint64_u *)&local_48[8];
        v10 = v6 - 16;
        v11 = 0;
        for (;;) {
            v8 = ((char *)(v5)) + v11;
            if (*(uint64_u *)v8 == (uint64_t)a1 && *(uint64_u *)(((char *)(v8)) + 8) == v9) break;
            v11 = v11 + 16;
            if (__builtin_expect(!!(v6 == v11), 1)) {
                v8 = v7;
                goto L_b13;
            }
        }
        if (v10 != v11) {
            v12 = *(uint128_t *)local_48;
            v13 = v11 + 16;
            for (;;) {
                v14 = ((char *)(v5)) + v13;
                if (v12 != *(uint128_u *)v14) {
                    *(uint128_u *)v8 = *(uint128_u *)v14;
                    v8 = ((char *)(v8)) + 16;
                }
                v13 = v13 + 16;
                if (v6 == v13) break;
            }
        }
    }
L_b13:
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 288)), v8, v7);
    v15 = a1->f0x2e0_64;
    *(uint128_t *)local_48 = 0;
    sub_144d96aa0(v15, &local_48[8]);
    *(uint64_u *)local_48 = v15;
    v16 = v2->f0x138_16;
    v17 = (void *)v2->f0x130_64;
    v18 = (uint32_t)v16 << 4;
    v19 = ((char *)(v17)) + v18;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v20 = v17;
    } else {
        v21 = *(uint64_u *)&local_48[8];
        v22 = v18 - 16;
        v23 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v23;
            if (*(uint64_u *)v20 == v15 && *(uint64_u *)(((char *)(v20)) + 8) == v21) break;
            v23 = v23 + 16;
            if (v18 == v23) {
                v20 = v19;
                goto L_b24;
            }
        }
        if (v22 != v23) {
            v24 = *(uint128_t *)local_48;
            v25 = v23 + 16;
            do {
                v26 = ((char *)(v17)) + v25;
                if (v24 != *(uint128_u *)v26) {
                    *(uint128_u *)v20 = *(uint128_u *)v26;
                    v20 = ((char *)(v20)) + 16;
                }
                v25 = v25 + 16;
            } while (v18 != v25);
        }
    }
L_b24:
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v20, v19);
    *(uint128_t *)local_48 = 0;
    sub_144d96ac0(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v27 = v2->f0x138_16;
    v28 = (void *)v2->f0x130_64;
    v29 = (uint32_t)v27 << 4;
    v30 = ((char *)(v28)) + v29;
    if (v27 == 0) {
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v28, v30);
    } else {
        v31 = *(uint64_u *)&local_48[8];
        v32 = v29 - 16;
        v33 = 0;
        for (;;) {
            v34 = ((char *)(v28)) + v33;
            if (*(uint64_u *)v34 == (uint64_t)a1 && *(uint64_u *)(((char *)(v34)) + 8) == v31) break;
            v33 = v33 + 16;
            if (v29 == v33) {
                v35 = v30;
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v35, v30);
                a1->f0x285_8 = 0;
                return;
            }
        }
        if (v32 == v33) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v34, v30);
        } else {
            v36 = *(uint128_t *)local_48;
            v37 = v33 + 16;
            do {
                v38 = ((char *)(v28)) + v37;
                if (v36 != *(uint128_u *)v38) {
                    *(uint128_u *)v34 = *(uint128_u *)v38;
                    v34 = ((char *)(v34)) + 16;
                }
                v37 = v37 + 16;
            } while (v29 != v37);
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), v34, v30);
        }
    }
    a1->f0x285_8 = 0;
    return;
}

void sub_142c307b0(struct s_142c307b0_0 *a1)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v3, v9, v10;
    struct s_142c307b0_32 *v4;
    uint8_t v6;
    struct s_142c307b0_33 *v7;
    struct s_140264ac0_0 *v11;
    uint8_t local_98[40];
    uint8_t local_70[8];
    uint8_t local_68[28];
    uint8_t local_4c[20];
    uint8_t local_38[32];

    v1 = a1->f0x2ac_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 688)));
            if (v4 == NULL) {
                v5 = 0x1ffff;
            } else {
                v6 = v4->f0x30_8;
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            }
            v9 = v2 + 1;
            *(uint32_u *)(local_98 + (v2 << 2) + 76) = v5;
            if (v3 != 8) {
                v2 = v9;
                v3 = v3 - 8;
            } else {
                break;
            }
        }
        *(uint32_u *)local_70 = v2 > 4 ? (uint32_t)v9 : 5;
        memcpy(local_68, local_4c, (uint64_t)(uint32_t)v9 << 2);
        *(uint32_u *)&local_70[4] = v9;
        *(ptr_u *)local_38 = local_70;
        *(ptr_u *)&local_38[8] = (void *)sub_142c308e0;
        *(ptr_u *)&local_38[16] = (void *)sub_142c30990;
        *(ptr_u *)&local_38[24] = (void *)sub_142c309e0;
        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_38)));
    }
    v10 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v10 != 0) {
        v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
        *(uint8_t *)local_38 = 0;
        sub_140264ac0(v11, 0x36594956, local_38, 0x8000);
    }
    return;
}

void sub_142c308e0(struct s_142c308e0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v9;
    uint64_t v2, v3, v5;
    struct s_142c308e0_32 *v6;
    void *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 8);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22 || (v9 = v6->f0x30_32, (v7 & v9) != v9)) goto continue_b8;
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            sub_141fec1c0(((char *)(v10)) + (uint32_t)v5 * v6->f0x8_32, ((uint64_t)v6 & 0xffffffffffffff00) | 1, 31, v8);
        }
    continue_b8:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}

void sub_142c30990(struct s_142c30990_0 *a1, struct s_142c30990_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = 5;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 6) {
            a1->f0x0_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 8, v2, v3);
        a1->f0x4_32 = v1;
    }
    return;
}

void sub_142c309e0(void *a1)
{
    *(uint64_u *)a1 = 5;
    return;
}

void *sub_142c309f0(uint32_t a1)
{
    struct s_142c309f0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v8, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    uint32_t v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568430));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((char *)(v4)) + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) == a1) {
                    return v8;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return NULL;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((char *)(v11)) + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 8);
            if (v16 == a1) {
                return v8;
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return NULL;
}

void *sub_142c30aa0(uint32_t a1)
{
    struct s_142c30aa0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v8, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    uint32_t v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568428));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((char *)(v4)) + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) == a1) {
                    return v8;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return NULL;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((char *)(v11)) + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 8);
            if (v16 == a1) {
                return v8;
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return NULL;
}

uint64_t sub_142c30b50(struct s_142c30b50_0 *a1, struct s_142c30b50_1 *a2)
{
    uint32_t v1, v7, v9;
    uint8_t v2;
    uint64_t v3, v8;
    struct s_142c30b50_33 *v4;
    struct s_142c30b50_34 *v5;
    struct s_142c30b50_35 *v6;

    v1 = a2->f0x0_32;
    if (v1 - 2 > 2) {
        if (v1 == 1) {
            v2 = 0;
        } else {
            if (v1 != 5) goto L_b13;
            v3 = ((uint64_t)(sub_1411d3c30(((struct s_1411d3c30_0 *)(a2)))));
            if (v3 == 0 || *(uint32_u *)v3 != 1) goto L_b13;
            v4 = (struct s_142c30b50_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            v2 = 1;
            if (v4 != NULL) {
                v5 = (struct s_142c30b50_34 *)v4->f0x1eb0_64;
                if (v5 != NULL) {
                    v6 = (struct s_142c30b50_35 *)v5->f0x350_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_141257d60(((void *)(v6->f0x18_64)), v6->f0x20_32, 0, 4) != 0) goto L_b13;
                    }
                }
            }
        }
    } else {
        v2 = 1;
    }
    a1->f0x329_8 = v2;
L_b13:
    VCALL(a1, 165)(a1);
    v7 = a2->f0x0_32;
    if (!(v7 == 2 || v7 == 8)) {
        v9 = *(uint32_u *)(a1->f0x10_64 + 156);
        v8 = sub_1449923b0(v9);
        if ((uint8_t)v8 == 0) {
            v8 = ((uint64_t)(sub_144e371c0(v9)));
            if (__builtin_expect(!!((*(uint8_t *)(v8 + 99) & 2) == 0), 0)) {
                *(uint8_t *)(v8 + 98) = 1;
            }
        }
    } else {
        v8 = v7;
    }
    return v8;
}

uint64_t sub_142c30c30(struct s_142c30c30_0 *a1, struct s_142c30c30_1 *a2)
{
    int32_t v1, v3, v12;
    uint64_t v2, v4, v9;
    struct s_142c30c30_36 *v5;
    struct s_142c30c30_37 *v6;
    struct s_142c30c30_38 *v7;
    struct s_142c30c30_40 *v8;
    struct s_142c30c30_32 *v10;
    void *v11;

    VCALL(a1, 167)(a1);
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 5), 1)) {
        v2 = ((uint64_t)(sub_1411d3c30(a2)));
        if (v2 != 0) {
            v3 = *(uint32_u *)v2;
            if (v3 == 0) {
                v4 = a1->f0x10_64 + 156;
                v5 = (struct s_142c30c30_36 *)sub_144d9f7c0(*(uint32_u *)v4);
                if (v5 == NULL) {
                    a1->f0x328_8 = 1;
                } else {
                    v6 = (struct s_142c30c30_37 *)v5->f0x1eb0_64;
                    if (v6 == NULL) {
                        a1->f0x328_8 = 1;
                    } else {
                        v7 = (struct s_142c30c30_38 *)v6->f0x340_64;
                        if (v7 == NULL) {
                            a1->f0x328_8 = 1;
                        } else if ((uint8_t)sub_141257d60(((void *)(v7->f0x18_64)), v7->f0x20_32, 0, 5) == 0) {
                            a1->f0x328_8 = 1;
                        }
                    }
                }
                v8 = ((struct s_140001550_33 *)(*(ptr_u *)(a2->f0x8_64 + 40)));
                if (v8 != NULL && v8->f0x4_32 == 8) {
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(*(uint32_u *)v4) + 288)), 340) != -1) {
                        a1->f0x329_8 = 0;
                    }
                }
            } else if (v3 == 4) {
                sub_142c307b0(a1);
            } else if (v3 == 3) {
                sub_142c30e00(a1);
            }
        }
    } else if (v1 == 2) {
        if (a2->f0x2c_8 == 0) {
            sub_141fd0a90(a1);
        }
    } else {
        if (v1 != 1) {
            v9 = v1;
            goto L_b31;
        }
        a1->f0x328_8 = 0;
        v10 = (struct s_142c30c30_32 *)sub_1404e8910(a1, 0xffffffff);
        if (v10 != NULL) {
            v11 = (void *)v10->f0x348_64;
            if (v11 != NULL) {
                VCALL(v11, 11)(v11);
            }
            if ((v10->f0x11ca_8 & 0x10) != 0) {
                sub_141018080(v10, 0);
            }
        }
        if (*(uint32_u *)(a2->f0x20_64 + 4) == 15) {
            if (*(uint32_u *)(a2->f0x10_64 + 4) == 9) {
                if ((uint8_t)sub_1450aa5d0(*(uint32_u *)(a1->f0x10_64 + 156), 1) != 0) {
                    a1->f0x328_8 = 1;
                }
            }
        }
        sub_1413f98e0(a1);
    }
    v9 = a2->f0x0_32;
L_b31:
    if ((uint32_t)v9 != 2 && (uint32_t)v9 != 8) {
        v12 = *(uint32_u *)(a1->f0x10_64 + 156);
        v9 = sub_1449923b0(v12);
        if ((uint8_t)v9 == 0) {
            v9 = ((uint64_t)(sub_144e371c0(v12)));
            if (__builtin_expect(!!((*(uint8_t *)(v9 + 99) & 2) == 0), 0)) {
                *(uint8_t *)(v9 + 98) = 1;
            }
        }
    }
    return v9;
}

void sub_142c30e00(struct s_142c30e00_0 *a1)
{
    struct s_142c30e00_32 *v1;
    struct s_1452fbe00_1 *v2;
    int32_t v3, v7, v8, v11;
    void *v4, *v10;
    uint64_t v5, v9, v12, v13;
    struct s_1406f8b80_2 *v6;
    struct s_140264ac0_0 *v14;
    uint8_t local_b8[40];
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_142c30e00_32 *)a1->f0x10_64;
    a1->f0x2a8_64 = 5;
    if ((uint8_t)sub_144fc0710(v1) != 0) {
        v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v2 != NULL) {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_68[32] = 0;
            v3 = (uint32_t)sub_14522cfc0(v1, local_68, 5);
            if (v3 != 0) {
                v4 = ((char *)((void *)a1)) + 688;
                v5 = 0;
                do {
                    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + (v5 << 3) + 80)));
                    sub_1406f8b80(v2, local_88, v6);
                    v7 = *(uint32_u *)local_88;
                    if (v7 != 0xe4b1cf68 && v7 != 0xc9843c43) goto continue_b10;
                    v8 = a1->f0x2ac_32;
                    v9 = (uint64_t)v8 << 3;
                    v10 = ((char *)(v4)) + v9;
                    if (v8 == 0) {
                        v11 = 1;
                    } else {
                        v12 = v9 - 8;
                        *(uint64_u *)v10 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v8 - 1) << 3) + 688);
                        memmove(((char *)(v10)) - v12, v4, v12);
                        v10 = v4;
                        v11 = a1->f0x2ac_32 + 1;
                    }
                    *(ptr_u *)v10 = v6;
                    a1->f0x2ac_32 = v11;
                    local_90 = (uint64_t)v6;
                    *(ptr_u *)local_88 = &local_90;
                    *(ptr_u *)&local_88[8] = (void *)sub_142c30f90;
                    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                continue_b10:
                    v5 = v5 + 1;
                } while (v3 != v5);
            }
        }
    }
    v13 = sub_144e6ea40(v1->f0x9c_32);
    if (v13 != 0) {
        v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v13)));
        *(uint8_t *)local_68 = 1;
        sub_140264ac0(v14, 0x36594956, local_68, 0x8000);
    }
    return;
}

uint64_t sub_142c30f90(void *a1)
{
    uint64_t r9;

    return sub_141fec1c0(((void *)(*(uint64_u *)a1)), 0, 31, r9);
}

uint64_t sub_142c30fa0(struct s_142c30fa0_0 *a1, uint64_t a2, uint64_t a3, struct s_142c30fa0_3 *a4)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v8, v9, v10;
    struct s_142c30fa0_32 *v3;
    void *v6, *v7;
    struct s_142c30fa0_33 *v11;
    struct s_142c30fa0_34 *v13;
    struct s_142c30fa0_35 *v14;

    if (__builtin_expect(!!((a4->f0x34_8 & 0x20) == 0), 1)) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v1 = a4->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v8 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + 156))));
    v9 = (uint32_t)a2;
    a3 = (uint32_t)a3;
    if (v8 == 0) {
        a2 = v9;
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v10 = ((uint64_t)(sub_1401ec990(((void *)(v8)))));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 150))(a1, v10)   == 0) {
        a2 = v9;
        return VCALL(a1, 152)(a1, a2, a3, a4);
    }
    v11 = (struct s_142c30fa0_33 *)a1->f0x10_64;
    if (v11 != NULL) {
        v12 = v11->f0x9c_32;
        v13 = (struct s_142c30fa0_34 *)sub_144eda820(v12);
        if (__builtin_expect(!!(v13 != NULL && (v13->f0x14_8 & 0x20) != 0), 1)) {
            a2 = v9;
            return VCALL(a1, 152)(a1, a2, a3, a4);
        }
        v14 = (struct s_142c30fa0_35 *)sub_14520f7a0(v12);
        if (v14 != NULL && (v14->f0x59_8 & 0x10) != 0) {
            a2 = v9;
            return VCALL(a1, 152)(a1, a2, a3, a4);
        }
    }
    if ((uint32_t)a2 == 4) {
        sub_142c304d0(a1, ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 145))(a1, v9, a3, a4));
        if (sub_1450aae30(a1) == 0) {
            sub_142c30180(a1);
        }
        sub_1416df3c0(a1);
        sub_1416df4a0(a1);
        a2 = v9;
    } else if ((uint32_t)a2 != 0) {
        a2 = v9;
    } else {
        sub_1416df3c0(a1);
        sub_1416df4a0(a1);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            a2 = v9;
        } else {
            sub_142c311a0(a1);
            sub_142c315a0(a1, ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 145))(a1));
            a2 = v9;
        }
    }
    return VCALL(a1, 152)(a1, a2, a3, a4);
}

int32_t sub_142c311a0(struct s_142c311a0_0 *a1)
{
    uint32_t v1, v5, v12, v20;
    struct s_142c311a0_32 *v2;
    uint16_t v3, v10, v18;
    void *v4, *v6, *v11, *v13, *v19, *v21;
    uint64_t v7, v8, v9, v14, v15, v16, v17, v22, v23;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1->f0x2e0_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142c311a0_32 *)sub_1404e88c0(a1, 0);
        if (v2 == NULL) {
            return 0;
        }
        v2->f0xf8_64 = 0;
        sub_144d96a70(a1, ((char *)((void *)v2)) + 248);
        v2->f0xf0_64 = (uint64_t)a1;
        *(uint64_u *)&local_68[8] = 0;
        sub_144d96a60(a1, &local_68[8]);
        *(ptr_u *)local_68 = a1;
        v3 = v2->f0x128_16;
        v4 = (void *)v2->f0x120_64;
        if (__builtin_expect(!!(v3 == v2->f0x12a_16), 1)) {
            v5 = (uint32_t)v3 + 16;
            v6 = (void *)sub_144d9c140(8, v5 << 4);
            v7 = (uint32_t)v3 << 4;
            memcpy(v6, v4, v7);
            v8 = v7 + (uint64_t)v6;
            if (v6 != NULL) {
                *(uint128_u *)v8 = 0;
            }
            *(v256_u *)(v8 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 16) = v256(0, 0, 0, 0);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v2->f0x12a_16 = v5;
            v2->f0x120_64 = (uint64_t)v6;
            v9 = v2->f0x128_16;
            v4 = v6;
        } else {
            v9 = v3;
        }
        v2->f0x128_16 = v9 + 1;
        *(uint128_u *)(((char *)(v4)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)local_68;
        *(uint64_u *)&local_58[8] = 0;
        sub_144d96ab0(a1, &local_58[8]);
        *(ptr_u *)local_58 = a1;
        v10 = v2->f0x138_16;
        v11 = (void *)v2->f0x130_64;
        if (__builtin_expect(!!(v10 == v2->f0x13a_16), 0)) {
            v12 = (uint32_t)v10 + 16;
            v13 = (void *)sub_144d9c140(8, v12 << 4);
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v13, v11, (uint32_t)v10 << 4);
            }
            v14 = ((uint32_t)v10 << 4) + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint128_u *)v14 = 0;
            }
            *(v256_u *)(v14 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 16) = v256(0, 0, 0, 0);
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            v2->f0x13a_16 = v12;
            v2->f0x130_64 = (uint64_t)v13;
            v15 = v2->f0x138_16;
            v11 = v13;
        } else {
            v15 = v10;
        }
        v2->f0x138_16 = v15 + 1;
        *(uint128_u *)(((char *)(v11)) + ((uint32_t)(uint16_t)v15 << 4)) = *(uint128_u *)local_58;
        sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_58)));
        v16 = a1->f0x2e0_64;
        v2->f0xd8_64 = 0;
        sub_144d96a40(v16, ((char *)((void *)v2)) + 216);
        v2->f0xd0_64 = v16;
        v17 = a1->f0x2e0_64;
        *(uint64_u *)&local_48[8] = 0;
        sub_144d96a90(v17, &local_48[8]);
        *(uint64_u *)local_48 = v17;
        v18 = v2->f0x138_16;
        v19 = (void *)v2->f0x130_64;
        if (__builtin_expect(!!(v18 == v2->f0x13a_16), 0)) {
            v20 = (uint32_t)v18 + 16;
            v21 = (void *)sub_144d9c140(8, v20 << 4);
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v21, v19, (uint32_t)v18 << 4);
            }
            v22 = ((uint32_t)v18 << 4) + (uint64_t)v21;
            if (v21 != NULL) {
                *(uint128_u *)v22 = 0;
            }
            *(v256_u *)(v22 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v22 + 16) = v256(0, 0, 0, 0);
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v2->f0x13a_16 = v20;
            v2->f0x130_64 = (uint64_t)v21;
            v23 = v2->f0x138_16;
            v19 = v21;
        } else {
            v23 = v18;
        }
        v2->f0x138_16 = v23 + 1;
        *(uint128_u *)(((char *)(v19)) + ((uint32_t)(uint16_t)v23 << 4)) = *(uint128_u *)local_48;
        sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_48)));
        a1->f0x284_8 = 1;
        v1 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_142c315a0(struct s_142c315a0_0 *a1, uint64_t a2)
{
    struct s_142c315a0_32 *v1;
    struct s_142c315a0_33 *v2;
    uint64_t v3, v4, v9, v10, v15, v16, v17, v22, v23;
    uint16_t v5, v11, v18;
    void *v6, *v8, *v12, *v14, *v19, *v21;
    uint32_t v7, v13, v20;
    uint8_t local_68[32];
    uint8_t local_48[16];

    if (a1->f0x2e0_64 == 0) {
        return 0;
    }
    v1 = (struct s_142c315a0_32 *)sub_1404e8910(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c315a0_33 *)v1->f0x780_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x2e0_64;
    v2->f0xd8_64 = 0;
    sub_144d96a50(v3, ((char *)((void *)v2)) + 216);
    v2->f0xd0_64 = v3;
    v4 = a1->f0x2e0_64;
    *(uint64_u *)&local_68[8] = 0;
    sub_144d96aa0(v4, &local_68[8]);
    *(uint64_u *)local_68 = v4;
    v5 = v2->f0x138_16;
    v6 = (void *)v2->f0x130_64;
    if (__builtin_expect(!!(v5 == v2->f0x13a_16), 0)) {
        v7 = (uint32_t)v5 + 16;
        v8 = (void *)sub_144d9c140(8, v7 << 4);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v8, v6, (uint32_t)v5 << 4);
        }
        v9 = ((uint32_t)v5 << 4) + (uint64_t)v8;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            *(uint128_u *)v9 = 0;
        }
        *(v256_u *)(v9 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v2->f0x13a_16 = v7;
        v2->f0x130_64 = (uint64_t)v8;
        v10 = v2->f0x138_16;
        v6 = v8;
    } else {
        v10 = v5;
    }
    v2->f0x138_16 = v10 + 1;
    *(uint128_u *)(((char *)(v6)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)local_68;
    sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_68)));
    *(uint64_u *)&local_68[24] = 0;
    sub_144d96a80(a1, &local_68[24]);
    *(ptr_u *)&local_68[16] = a1;
    v11 = v2->f0x128_16;
    v12 = (void *)v2->f0x120_64;
    if (__builtin_expect(!!(v11 == v2->f0x12a_16), 1)) {
        v13 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(8, v13 << 4);
        v15 = (uint32_t)v11 << 4;
        memcpy(v14, v12, v15);
        v16 = v15 + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint128_u *)v16 = 0;
        }
        *(v256_u *)(v16 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v2->f0x12a_16 = v13;
        v2->f0x120_64 = (uint64_t)v14;
        v17 = v2->f0x128_16;
        v12 = v14;
    } else {
        v17 = v11;
    }
    v2->f0x128_16 = v17 + 1;
    *(uint128_u *)(((char *)(v12)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_u *)&local_68[16];
    *(uint64_u *)&local_48[8] = 0;
    sub_144d96ac0(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v18 = v2->f0x138_16;
    v19 = (void *)v2->f0x130_64;
    if (__builtin_expect(!!(v18 == v2->f0x13a_16), 0)) {
        v20 = (uint32_t)v18 + 16;
        v21 = (void *)sub_144d9c140(8, v20 << 4);
        if (__builtin_expect(!!(v18 != 0), 1)) {
            memcpy(v21, v19, (uint32_t)v18 << 4);
        }
        v22 = ((uint32_t)v18 << 4) + (uint64_t)v21;
        if (v21 != NULL) {
            *(uint128_u *)v22 = 0;
        }
        *(v256_u *)(v22 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v2->f0x13a_16 = v20;
        v2->f0x130_64 = (uint64_t)v21;
        v23 = v2->f0x138_16;
        v19 = v21;
    } else {
        v23 = v18;
    }
    v2->f0x138_16 = v23 + 1;
    *(uint128_u *)(((char *)(v19)) + ((uint32_t)(uint16_t)v23 << 4)) = *(uint128_u *)local_48;
    sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_48)));
    a1->f0x285_8 = 1;
    return 1;
}

int32_t sub_142c31980(struct s_142c31980_0 *a1)
{
    struct s_142c31980_32 *v1;
    struct s_142c31980_33 *v2;
    uint32_t v3, v4, v5;
    struct s_142c31980_36 *v6;
    struct s_142c31980_37 *v7;
    struct s_142c31980_38 *v8;
    uint64_t v9;

    v1 = (struct s_142c31980_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_140ba8580(a1) == 0) {
        return 0;
    }
    v2 = (struct s_142c31980_33 *)sub_1453e1070(a1, 0xffffffff);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (v3 == *(uint32_u *)(((char *)(sub_140ba8580(a1))) + 32)) {
            v4 = v2->f0x14_32;
            goto L_b8;
        }
    }
    v5 = *(uint32_u *)(((char *)(sub_140ba8580(a1))) + 32);
    v6 = (struct s_142c31980_36 *)sub_1406d91a0(v1->f0x9c_32, v5);
    if (v6 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_140bff390(v6->f0x54_32, ((struct s_1400b2bd0_32 *)(v6->f0x78_64)));
    }
L_b8:
    v7 = (struct s_142c31980_37 *)sub_140ba8560(a1);
    if (v4 != -1 && v4 < v7->f0x118_16) {
        v8 = ((struct s_142c31980_38 *)(*(ptr_u *)(v7->f0x110_64 + ((uint64_t)v4 << 3))));
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_1450ab0d0(*(uint32_u *)(a1->f0x10_64 + 156))));
            return sub_140531750(((struct class_146396d00 *)(v9 + 400)), *(uint32_u *)(v8->f0x10_64 + 8));
        }
    }
    return 0;
}

int32_t class_146342a00::vf29(uint32_t a2)
{
    struct s_142c31a60_32 *r15;
    struct s_142c31a60_34 *v1;
    uint32_t v2, v9, v11, v12, v18, v19, v23, v25, v26, v31, v37, v39, v42, v43, v45, v46, v53;
    void *v3, *v13, *v27, *v36, *v38, *v50, *v52;
    struct s_142c31a60_35 *v4;
    struct s_142c31a60_36 *v5;
    struct s_142c31a60_37 *v6;
    struct s_142c31a60_38 *v7;
    struct s_142c31a60_39 *v8;
    struct s_142c31a60_40 *v10;
    struct s_142c31a60_41 *v14;
    struct s_142c31a60_42 *v15;
    struct s_142c31a60_43 *v16;
    uint128_t v17;
    uint64_t v20, v35, v40, v41, v51;
    struct s_142c31a60_44 *v21;
    struct s_142c31a60_45 *v22;
    struct s_142c31a60_46 *v24;
    struct s_142c31a60_47 *v28;
    struct s_142c31a60_48 *v29;
    struct s_142c31a60_49 *v30;
    struct s_142c31a60_50 *v32;
    uint8_t v33, v49;
    struct s_142c31a60_51 *v34;
    struct s_142c31a60_52 *v44;
    bool v47, v48;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];

    this->sub_1403ab650(a2);
    v1 = (struct s_142c31a60_34 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e2dfb0(v2) != 0), 0)) {
        return 0;
    }
    v3 = (void *)sub_1451cada0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142c31a60_35 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142c31a60_36 *)sub_144e71260(v4->f0x1ea8_32, v4->f0x1eb0_64);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142c31a60_37 *)sub_1450da490(v2);
    if (v6 == NULL || (v6->f0x59_8 & 8) == 0) {
        if (this->f0x287_8 == 1) {
            v7 = (struct s_142c31a60_38 *)sub_1450e1520(v2);
            if (v7 != NULL) {
                v8 = (struct s_142c31a60_39 *)v7->f0x88_64;
                if (v8 != NULL) {
                    v9 = v8->f0x18_32;
                    if (v9 != 0x1ffff) {
                        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v11 = v9 & 0x1ffff;
                        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v10->f0x30_32) == 0) {
                            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                                v13 = (void *)v10->f0x0_64;
                                if (v13 != NULL) {
                                    v14 = (struct s_142c31a60_41 *)sub_14523f870(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                                    if (v14 != NULL) {
                                        v15 = (struct s_142c31a60_42 *)v14->f0x780_64;
                                        if (v15 != NULL) {
                                            v16 = (struct s_142c31a60_43 *)v15->f0x28_64;
                                            if (v16 != NULL && v16->f0x4_32 == 15) {
                                                sub_1404832b0(v15);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            this->f0x287_8 = 0;
        }
    } else {
        r15 = (struct s_142c31a60_32 *)this->f0x18_64;
        if (r15 == NULL) {
            v17 = 0xbf800000;
        } else {
            v18 = r15->f0xd0_32;
            if (__builtin_expect(!!((v18 & 0x7ff) == 13), 1)) {
                v19 = v18;
            } else {
                r15 = (struct s_142c31a60_32 *)r15->f0x18_64;
                if (r15 == NULL) {
                    v17 = 0xbf800000;
                    goto L_b28;
                }
                v19 = r15->f0xd0_32;
            }
            if ((v19 & 0x7ff) != 13) {
                v17 = 0xbf800000;
            } else if ((uint8_t)sub_1412f1570(r15) == 0) {
                v17 = 0xbf800000;
            } else if (!(r15->f0xd4_f32 > *(float_u *)&g_149e43f30)) {
                v17 = 0xbf800000;
            } else {
                v17 = *(uint32_u *)&g_149e43f34;
            }
        }
    L_b28:
        v20 = ((uint64_t)(sub_1406151a0(this)));
        sub_142f89390(v1, (uint32_t)v20, v17);
        if (this->f0x287_8 == 0) {
            v21 = (struct s_142c31a60_44 *)sub_1450e1520(v1->f0x9c_32);
            if (v21 != NULL) {
                v22 = (struct s_142c31a60_45 *)v21->f0x88_64;
                if (v22 != NULL) {
                    v23 = v22->f0x18_32;
                    if (v23 != 0x1ffff) {
                        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v25 = v23 & 0x1ffff;
                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                        if ((~v26 & v24->f0x30_32) == 0) {
                            if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                                v27 = (void *)v24->f0x0_64;
                                if (v27 != NULL) {
                                    v28 = (struct s_142c31a60_47 *)sub_14523f870(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
                                    if (v28 != NULL) {
                                        v29 = (struct s_142c31a60_48 *)v28->f0x780_64;
                                        if (v29 != NULL) {
                                            v30 = (struct s_142c31a60_49 *)v29->f0x28_64;
                                            if (v30 != NULL) {
                                                v31 = v30->f0x4_32;
                                                if (v31 == 15 || v31 == 1) {
                                                    sub_1404832b0(v29);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            this->f0x287_8 = 1;
        }
    }
    v32 = (struct s_142c31a60_50 *)sub_1453e1070(this, 0xffffffff);
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = (struct s_142c31a60_51 *)v32->f0x780_64;
        if (v34 == NULL) {
            v33 = 0;
        } else {
            v35 = sub_1450aae20(v34->f0xc4_32);
            v33 = 1;
            if ((uint8_t)v35 == 0) {
                v36 = (void *)v34->f0x28_64;
                if (*(uint32_u *)(((char *)(v36)) + 4) != 1) {
                    v37 = *(uint32_u *)&g_149fefaf8;
                    local_68 = 0x8b081223;
                    if (v37 != 0) {
                        v38 = *(ptr_u *)&g_149fefb00;
                        v39 = v37 - 1;
                        v40 = v39 & 0x8b081223;
                        for (;;) {
                            v41 = v40 << 3;
                            v42 = *(uint32_u *)(((char *)(v38)) + v41);
                            if (v42 == 0x8b081223) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_68);
                                v43 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                                if ((int32_t)v43 < 0) break;
                                v33 = !((*(uint32_u *)(((char *)(v36)) + ((uint64_t)(v43 >> 5) << 2) + 24) >> (v43 & 0x1f)) & 1);
                                break;
                            }
                            if (v42 == 0) break;
                            v40 = (uint32_t)((v41 + 8) >> 3) & v39;
                        }
                    }
                } else {
                    v33 = 0;
                }
            }
        }
    }
    v44 = (struct s_142c31a60_52 *)sub_144f3a0b0(v3, 0);
    if (v44 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v33 == 0) {
            v45 = 0;
            goto L_b73;
        }
    } else {
        if ((uint8_t)sub_1450aae20(v44->f0xc4_32) == 0) {
            v46 = *(uint32_u *)(v44->f0x28_64 + 4);
            v47 = v46 == 8;
            v48 = v46 == 15;
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                v49 = v47 | v48;
                goto L_b67;
            }
            if (!v47 && v46 != 15) {
                v50 = (void *)sub_144e76200();
                v49 = ((uint8_t (*)(FD_ANYARGS))VCALL(v50, 16))(v50, 1, 0);
                goto L_b67;
            }
        } else {
            v51 = sub_144da28f0(v1->f0x9c_32);
            v49 = 1;
            if ((uint8_t)v51 == 0) goto L_b67;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b70;
        sub_1455db994();
        goto L_b70;
    L_b67:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v33 | v49) == 0) {
            v45 = 0;
            goto L_b73;
        }
    }
L_b70:
    v52 = (void *)v5->f0x20_64;
    if (v52 == NULL) {
        v45 = 0;
    } else {
        v45 = ((uint64_t)((uint8_t)sub_145272f60(((char *)(v52)) + 24, 4, 2) ^ 1) << 2) + 4;
    }
L_b73:
    v53 = (uint8_t)sub_144ef6800(v1->f0x9c_32, 1) | v45;
    if (v53 == 0) {
        sub_140fc2cd0(((struct s_140fc2ce0_0 *)(((char *)(v3)) + 5968)), 17);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_64 = v53;
        sub_141fdb990(v3, &local_64, 17, 2, 1);
    }
    return 0;
}

void sub_142c31f90(struct class_146340a20 *a1)
{
    uint32_t v1;
    struct s_142c31f90_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_142c31f90_34 *v5;
    float v6, v7, v8, v9, v13;
    struct s_142c31f90_41 *v10;
    bool v11;
    struct s_142c31f90_42 *v12;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_142c31f90_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x1e68_64;
    }
    v4 = ((uint64_t)(sub_1451cada0(v1)));
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_142c31f90_34 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
    if (((v5 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    if (sub_140ba8560(a1) == 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 859) & 0x20) == 0) {
        return;
    }
    v6 = f32_max_x86(*(float_u *)v3, 0.0f);
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 850) & 0x20) != 0) {
        v7 = *(float_u *)&g_149e4066c;
        v8 = *(float_u *)&g_149e40664;
        v9 = f32_fma(v6, *(float_u *)&g_149e40668 - v7, v7);
        v5->f0x105c_f32 = f32_fma(v6, *(float_u *)&g_149e40660 - v8, v8);
        v10 = (struct s_142c31f90_41 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        v11 = f32_unordered(v9, 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v9, 1.0f) || v11), 0)) {
            v12 = (struct s_142c31f90_42 *)sub_14578f8a0(v10);
        } else {
            v12 = (struct s_142c31f90_42 *)v10->f0x110_64;
        }
        if (v12 != NULL) {
            v12->f0x24_f32 = f32_max_x86(v9, 0.0f);
        }
    } else if (*(int8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 842) <= -1) {
        v13 = *(float_u *)&g_149e40674;
        v5->f0x105c_f32 = f32_fma(*(float_u *)&g_149e40670 - v13, v6, v13);
    }
    return;
}

int32_t class_146342a00::vf28()
{
    uint32_t v1, v4, v9, v10, v11;
    struct s_142c32120_32 *v2;
    uint64_t v3, v7;
    struct s_1453b2fa0_0 *v5;
    int32_t v6;
    void *v8;
    struct s_142c32120_34 *v12;
    float v13;
    struct s_142c32120_37 *v14;

    v1 = this->f0x278_32;
    this->f0x278_32 = v1 + 1;
    if (v1 == 0) {
        this->vt->vf146(this);
    }
    v2 = (struct s_142c32120_32 *)this->f0x10_64;
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        if ((uint8_t)sub_142c323e0(this) == 0) {
            return 1;
        }
        if ((uint8_t)sub_1401eb240(this) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   != 0) {
                return 1;
            }
        }
        if ((uint8_t)sub_140c7b070(v2, ((struct s_1400b3550_1 *)(sub_1453e1070(this, 0xffffffff))), 0) == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_140bc3530(v2, ((struct s_140545e30_1 *)(sub_140ba8580(this)))) != 0) {
        return 1;
    }
    v3 = this->sub_141fd0ab0();
    v4 = v2->f0x9c_32;
    if ((uint8_t)v3 != 0) {
        sub_1440fbf90(((struct s_140b80590_37 *)(*(uint64_u *)(((char *)(sub_144da6540(v4))) + 4264))));
        return 1;
    }
    if ((uint8_t)sub_144e52860(v4) == 0) {
        v5 = (struct s_1453b2fa0_0 *)sub_140b62860(v4);
        if (v5 != NULL) {
            sub_1453b2fa0(v5);
        }
    }
    v6 = this->f0xd0_32 << 21;
    if (__builtin_expect(!!(v6 == 708837376), 0)) {
        v7 = (uint32_t)v6;
    } else {
        v8 = (void *)sub_144da10f0(v2->f0x9c_32);
        if (v8 == NULL) {
            v7 = (uint32_t)v6;
        } else {
            v9 = v6 >> 21;
            sub_141585d10(v8, 2, v9);
            v7 = v9;
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        v10 = (v7 & 0xffffffffffffff00) | (uint8_t)(this->f0x278_32 == 1);
        this->vt->vf153(this, v10);
    } else {
        v11 = (v7 & 0xffffffffffffff00) | 1;
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
        if (this->f0x278_32 == 1) {
            this->vt->vf153(this, v11);
        }
    }
    this->sub_141fd0b90();
    sub_140d600d0(this);
    v12 = (struct s_142c32120_34 *)sub_140ba8560(this);
    if (v12 != NULL) {
        v13 = *(float_u *)(v12->f0x10_64 + 940);
        if (v13 != 0.0f) {
            *(float_u *)(sub_144e63d10(v2->f0x9c_32) + 2308) = v13;
        }
    }
    v14 = (struct s_142c32120_37 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450a1410(v14) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144db68c0(v14->f0x1708_32) != 0) {
        return 0;
    }
    v14->f0x172_8 = v14->f0x172_8 | 2;
    return 0;
}

void sub_142c32340(struct class_146342a00 *a1, int32_t a2)
{
    uint128_t v1;

    if (!(a2 > -332114074)) {
        if (a2 == -2085850455) {
            sub_140b89670(a1, 1.0f, 0.0); return;
        }
        if (a2 != -1208720683) {
            if (__builtin_expect(!!(a2 != -561691537), 0)) {
                return;
            }
            sub_140b89670(a1, 0.4f, 0.15f); return;
        }
        v1 = 0x3f333333;
    } else {
        if (a2 == -332114073) {
            sub_140b89670(a1, 0.15f, 0.4f); return;
        }
        if (__builtin_expect(!!(a2 == 42693520), 0)) {
            sub_140b89670(a1, 0.0, 1.0f); return;
        }
        if (a2 != 655768033) {
            return;
        }
        v1 = 0x3ecccccd;
    }
    sub_140b89670(a1, v1, v1); return;
}

int8_t sub_142c323e0(struct class_146342a00 *a1)
{
    uint32_t v1;
    struct s_142c323e0_32 *v2;
    uint8_t v3, v4;
    uint64_t v5;
    uint8_t local_28[16];

    v1 = a1->f0xd0_32 & 0x7ff;
    if (v1 != 445) {
        v2 = (struct s_142c323e0_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(a1)));
        v3 = a1->f0x284_8;
        v4 = v3;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v4 ^ 1;
        }
        if (v3 == 0) {
            return 0;
        }
        v5 = a1->f0x2e0_64;
        if (v5 != 0) {
            *(uint128_t *)local_28 = 0;
            sub_144d96a40(v5, &local_28[8]);
            if (v2->f0xd0_64 != v5 || v2->f0xd8_64 != *(uint64_u *)&local_28[8]) {
                return 0;
            }
            v4 = 0;
        }
        return 1;
    }
    v4 = a1->f0x284_8;
    return v4 ^ 1;
}

int32_t sub_142c32470(struct s_142c32470_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_142c32470_32 *v2;
    struct s_142c32470_33 *v3;
    uint32_t v4, v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_14520f7a0(a1->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14015ae60_2 *)(*(ptr_u *)sub_142da4c20(((void *)(v1)), 1)));
    if (v2 == NULL) {
        v2 = (struct s_142c32470_32 *)sub_144313540(a1, a2, 0, 1);
        if (v2 == NULL) {
            return 0;
        }
        rdi = 0;
    }
    if ((v2->f0xd1_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (struct s_142c32470_33 *)sub_1450718b0(a1, 1);
    if (v3 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2b1c_16, v3->f0x2b1e_8);
    v4 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v4) != 0) {
        return 0;
    }
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v3->f0x2b1c_16, v3->f0x2b1e_8);
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v4) != 0) {
        return 0;
    }
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_30, v3->f0x2b20_16, v3->f0x2b22_8);
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v4) == 0) {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_38, v3->f0x2b20_16, v3->f0x2b22_8);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v4) != 0) {
            v5 = 0;
        } else {
            rdi = 0;
            v5 = (rdi & 0xffffffffffffff00) | 1;
        }
        return v5;
    }
    return 0;
}

int8_t class_146342a00::sub_142c32640()
{
    struct s_142c32640_32 *v1;
    uint64_t v2;

    if (this->f0x284_8 != 1) {
        return 0;
    }
    v1 = (struct s_142c32640_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(this)));
    if (v1 != NULL && *(uint32_u *)(v1->f0x28_64 + 4) == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1411f9e80(v1->f0xc4_32) == 0), 1)) {
            v2 = this->vt->vf151(this);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142c326b0(struct s_142c326b0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    int32_t v5;
    struct s_142c326b0_32 *v6;
    uint32_t v7;

    *(uint32_u *)a3 = 0;
    *(v256_u *)(((char *)(a3)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 136) = v256(0, 0, 0, 0);
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v6->f0x4_32 == a2) {
            v7 = v5 + 1;
            *(uint32_u *)a3 = v7;
            *(ptr_u *)(((char *)(a3)) + ((int64_t)v5 << 3) + 8) = v6;
            v5 = v7;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

float sub_142c32720(struct s_142c32720_0 *a1)
{
    float v1, v3, v5;
    struct s_142c32720_32 *v2;
    struct s_142c32720_33 *v4;

    v1 = a1->f0x40_f32;
    v2 = (struct s_142c32720_32 *)a1->f0x50_64;
    if (v2 == NULL || v2->f0x22_8 != 1) {
        return v1;
    }
    v3 = a1->f0x30_f32;
    v4 = (struct s_142c32720_33 *)a1->f0x68_64;
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = v4->f0x8_f32 + v4->f0x4_f32;
    }
    return f32_max_x86(v1, v3 - v5);
}

int8_t sub_142c32760(uint64_t a1)
{
    return (uint8_t)(a1 + 1) & 7;
}

int32_t class_146342a00::sub_142c32770()
{
    uint64_t rdi;

    if (this->f0x284_8 == 1) {
        if (this->f0x285_8 != 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x2e0_64 == 0) {
        if ((uint8_t)this->sub_141736bd0() == 0) {
            return 0;
        }
        this->vt->vf160(this);
    }
    if ((uint8_t)sub_142c315a0(((struct s_1402a1a50_0 *)(this)), 0) == 0) {
        return 0;
    }
    return sub_142c311a0(((struct s_1402a1a50_0 *)(this)));
}

struct class_14634c5b0 *class_14634c5b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634c5b0_vtbl *)((void *)&g_1463344a0));
    this->f0x30_64 = 2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int8_t class_146342a00__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6ed2d3c5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

struct class_146340a20 *class_146340a20::ctor_2(struct class_146340fd0 *a2)
{
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor_2(((struct class_146342a00 *)(a2)));
    this->vt = ((struct class_146340a20_vtbl *)((void *)&g_146340a20));
    this->f0x370_8 = a2->f0x370_8;
    this->f0x371_8 = a2->f0x371_8;
    this->f0x372_8 = a2->f0x372_8;
    *(uint128_t *)(((char *)((void *)this)) + 896) = *(uint128_t *)(((char *)((void *)a2)) + 896);
    this->f0x390_32 = a2->f0x390_32;
    this->f0x394_32 = a2->f0x394_32;
    this->f0x398_8 = a2->f0x398_8;
    this->f0x399_8 = a2->f0x399_8;
    this->f0x39a_8 = a2->f0x39a_8;
    this->f0x39b_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    this->f0x3b0_8 = a2->f0x3b0_8;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_8 = a2->f0x3c8_8;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = a2->f0x3e0_8;
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    this->f0x3f8_8 = a2->f0x3f8_8;
    this->f0x400_32 = 0;
    this->f0x404_8 = a2->f0x404_8;
    this->f0x405_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = *(uint128_t *)(((char *)((void *)a2)) + 1040);
    return this;
}

struct class_146342a00 *class_146342a00::ctor_2(struct class_146342a00 *a2)
{
    struct class_146342a00 *self = this;
    void *v1, *v2, *v4, *v5;
    uint32_t v3;
    uint64_t v6, v7;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 336;
    self->vt = ((struct class_146342a00_vtbl *)((void *)&g_146342a00));
    self->f0x100_32 = a2->f0x100_32;
    self->f0x104_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_32 = a2->f0x118_32;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_32 = a2->f0x130_32;
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    v2 = ((char *)((void *)self)) + 448;
    *(uint128_t *)v2 = 0;
    sub_140792d60(((struct class_1464029b0 *)(v1)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 336)));
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 448);
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0)) {
        v3 = self->f0x1e4_32 & 0x7f;
    } else {
        self->f0x1e0_64 = 0;
        v3 = 0;
    }
    self->f0x1e4_32 = v3;
    ((struct class_14634c5b0 *)((struct class_14634c5b0 *)((uint64_t)self + 488)))->ctor();
    self->f0x278_32 = 0;
    self->f0x27c_8 = a2->f0x27c_8;
    self->f0x27d_16 = 0;
    self->f0x280_32 = 0;
    self->f0x284_8 = a2->f0x284_8;
    self->f0x285_8 = a2->f0x285_8;
    self->f0x286_16 = 0;
    sub_141832e10(((struct s_141832e10_0 *)(((char *)((void *)self)) + 648)));
    self->f0x2a8_64 = 5;
    self->f0x2d8_32 = 0;
    v4 = ((char *)((void *)self)) + 840;
    self->f0x2dc_32 = a2->f0x2dc_32;
    self->f0x2e0_64 = a2->f0x2e0_64;
    *(v256_u *)(((char *)((void *)self)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 744) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 792) = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 800) = 0x1ffff;
    self->f0x328_16 = 0;
    self->f0x340_64 = 0x1ffff0001ffff;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v4)), 0);
    v5 = ((char *)((void *)self)) + 856;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v5)), 0);
    self->f0x330_64 = 0;
    self->f0x340_32 = 0x1ffff;
    *(uint128_u *)v4 = *(uint128_t *)&g_14abb6900;
    v6 = *(uint64_u *)&g_14abb6908;
    v7 = *(uint64_u *)&g_14abb6900;
    if (v6 != self->f0x238_64 || v7 != self->f0x230_64) {
        *(uint128_t *)&self->f0x230_64 = *(uint128_t *)&g_14abb6900;
    }
    self->f0x338_64 = 0;
    self->f0x344_32 = 0x1ffff;
    *(uint128_u *)v5 = *(uint128_t *)&g_14abb6900;
    if (v6 != self->f0x258_64 || v7 != self->f0x250_64) {
        *(uint128_t *)&self->f0x250_64 = *(uint128_t *)&g_14abb6900;
    }
    return self;
}

void sub_142c32c00(struct class_146342a00 *a1)
{
    ((struct class_146342a00 *)(a1))->dtor(); return;
}

uint64_t sub_142c32c10(struct s_1407f3270_0 *a1)
{
    return ((uint64_t)(sub_1407f3270(a1)));
}

int8_t sub_142c32c20(struct class_146340fd0 *a1)
{
    struct s_142c32c20_35 *v1;
    struct s_142c32c20_36 *v2;

    if (__builtin_expect(!!(a1->f0x398_8 != 0), 0)) {
        return 0;
    }
    if (sub_140ba8560(a1) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 849) & 1) != 0) {
        v1 = (struct s_142c32c20_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_142c32c20_36 *)v1->f0x1e68_64;
            if (v2 != NULL) {
                if (v2->f0xe_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_142c32c80(struct s_142c32c80_0 *a1)
{
    struct s_142c32c80_32 *v1;
    struct s_1412e1f80_0 *v2;
    uint32_t v3, v8, v10, v11;
    uint64_t v4, v12, v14;
    struct s_142c32c80_33 *v5;
    uint8_t v6;
    struct s_142c32c80_34 *v7, *v13;
    struct s_142c32c80_35 *v9;
    struct s_142c32c80_37 *v15;
    uint8_t local_58[48];

    v1 = (struct s_142c32c80_32 *)a1->f0x10_64;
    v2 = (struct s_1412e1f80_0 *)sub_142c31980(a1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if (a1->f0x399_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_1451cada0(v3)));
    v5 = (struct s_142c32c80_33 *)sub_1450e1520(v3);
    v6 = v4 == 0;
    if (__builtin_expect(!!(((v5 == NULL) | v6) != 0), 0)) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    v7 = (struct s_142c32c80_34 *)v5->f0x88_64;
    if (v7 != NULL) {
        v8 = v7->f0x18_32;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v10 & v9->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0) goto L_b12;
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        v11 = *(uint32_u *)(((char *)(sub_140ba8560(a1))) + 32);
        v12 = sub_1406d91a0(v1->f0x9c_32, v11);
        if (v12 != 0) {
            *(uint32_u *)&local_58[8] = 0;
            *(uint8_t *)&local_58[12] = 0;
            *(uint16_u *)&local_58[13] = 257;
            *(uint64_u *)local_58 = 0x300000000;
            *(uint32_u *)&local_58[15] = 0;
            *(uint16_u *)&local_58[19] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_140a4ab00(((char *)((void *)v5)) + 16, ((void *)(v12 + 32)), 0, ((struct s_140532b80_3 *)(local_58)));
        }
    } else {
        a1->f0x399_8 = 1;
    }
L_b12:
    v13 = (struct s_142c32c80_34 *)v5->f0x88_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = (struct s_142c32c80_37 *)v13->f0x20_64;
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v14 = v15->f0x28_64;
        }
    }
    v2 = (struct s_1412e1f80_0 *)sub_140ba8560(a1);
    if (v14 == (uint64_t)v2) {
        a1->f0x399_8 = 1;
    } else if ((a1->f0x399_8 & 1) == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1412e1f80_0 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
    if (v2 != NULL) {
        return sub_1412e1f80(v2, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
    }
    return (uint64_t)v2;
}

int32_t sub_142c32e30(struct class_146340fd0 *a1)
{
    struct s_142c32e30_32 *v1;
    uint64_t v2, v5, v22;
    struct s_142c32e30_33 *v3;
    struct s_142c32e30_34 *v4;
    uint32_t v6, v9, v10, v12, v26;
    struct s_142c32e30_35 *v7, *v18;
    struct s_142c32e30_36 *v8, *v19;
    struct s_142c32e30_37 *v11;
    struct s_142c32e30_42 *v13;
    uint8_t v14, v21, v23, v25;
    struct s_142c32e30_43 *v15;
    struct s_142c32e30_44 *v16;
    struct s_142c32e30_45 *v17;
    struct s_142c32e30_46 *v20;
    struct s_142c32e30_47 *v24;
    void *v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_142c32e30_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (struct s_142c32e30_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142c32e30_34 *)sub_14504fd10(v1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((v4->f0x5d9_8 & 1) != 0) {
                v5 = 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
            }
        }
        v6 = v1->f0x9c_32;
        if (sub_144fa1860(v6) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        if ((uint8_t)sub_144da28f0(v6) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v7 = (struct s_142c32e30_35 *)v3->f0x28_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_142c32e30_36 *)v7->f0x28_64;
        }
        v9 = v3->f0x14_32;
        if (v9 == -1) {
            v10 = *(uint32_u *)(v8->f0x10_64 + 40);
        } else if (v9 >= v8->f0x118_16) {
            v10 = *(uint32_u *)(v8->f0x10_64 + 40);
        } else {
            v11 = ((struct s_142c32e30_37 *)(*(ptr_u *)(v8->f0x110_64 + ((uint64_t)v9 << 3))));
            if (v11 == NULL) {
                v10 = *(uint32_u *)(v8->f0x10_64 + 40);
            } else {
                v12 = *(uint32_u *)(v11->f0x10_64 + 224);
                if (v12 != 0) {
                    v10 = v12;
                } else {
                    v10 = *(uint32_u *)(v8->f0x10_64 + 40);
                }
            }
        }
        if (v10 != 3) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 847) & 4) != 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v13 = (struct s_142c32e30_42 *)sub_144dd7540(v1->f0x9c_32);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = (v13->f0x8e8_64 != 0) & (v13->f0x11_8 >> 3);
        }
        v15 = (struct s_142c32e30_43 *)sub_1406bc060(v3);
        if (v15 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        if ((uint8_t)sub_1432eda20(v15->f0x10_64, v14) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v16 = (struct s_142c32e30_44 *)sub_144da6540(v1->f0x9c_32);
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v17 = (struct s_142c32e30_45 *)v16->f0x10b0_64;
        }
        v18 = (struct s_142c32e30_35 *)v3->f0x28_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_142c32e30_36 *)v18->f0x28_64;
        }
        v20 = (struct s_142c32e30_46 *)sub_142558ed0(v1, v19, v15, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v17 == NULL || v20 == NULL) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v21 = v20->f0x30_8;
        if (v21 == 3) {
            v22 = sub_144e23920(v20->f0x9c_32);
        } else {
            v22 = 0;
        }
        if ((uint64_t)v20 == v17->f0x4e0_64) {
            v23 = 0;
        } else {
            v24 = (struct s_142c32e30_47 *)v15->f0x10_64;
            v23 = ((v24->f0x16c_8 & 4) == 0) | (v21 != 3);
        }
        if (((uint8_t)v22 | v23) != 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        if (v21 != 3) {
            v25 = 0;
        } else {
            v26 = v20->f0x9c_32;
            if ((uint8_t)sub_144e72530(v26) == 0) {
                v25 = 0;
            } else {
                v25 = (uint8_t)sub_144fb8930(((struct s_140833560_38 *)(sub_144fab120(v26))));
            }
        }
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_d8, &local_128);
        v27 = ((char *)((void *)v20)) + 112;
        local_e8 = *(uint128_t *)v27;
        sub_144dc3790(&local_e8, &local_108);
        if (v25 != 0) {
            v28 = v_fsub32x4(local_128, local_108);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 6400.0f) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
            }
        }
        local_128 = 0;
        local_118 = 0;
        sub_1405fd480(v1, &local_128, &local_118, 0);
        v31 = local_128;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0), 1)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v32 = local_118;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v32, 0)) & 7) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
        }
        v33 = v_fsub32x4(v32, v31);
        local_f8 = *(uint128_t *)v27;
        sub_144dc3790(&local_f8, &local_c8);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fsub32x4(local_c8, v31);
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v33);
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v36);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v41), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v47, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v48 = u128(0x3f80000000000000, 0x0);
        } else {
            v49 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v50 = (uint32_t)v49;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
            v53 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
            v54 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v51, v52), v_select32x4(v_fcmp_olt32x4(v51, v53), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v52, v53), 0x3f80000000000000, u128(0x3f800000, 0x0))), v44);
            v55 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v47), 0, 1, 2, 4);
            v56 = v_fmul32x4(v55, v55);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
        }
        v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
        v63 = rsqrtps(v62);
        v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
        v65 = v_fmul32x4(v60, v60);
        v66 = v_fmuladd32x4(v_fmul32x4(v65, v65), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v67 = v_select32x4(v60, v_fmuladd32x4(v_fneg32x4(v66), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v66, v64));
        v5 = 1.2217305f >= as_f32((uint32_t)(insert128(v67, as_u32(as_f32((uint32_t)v67) + as_f32((uint32_t)v67)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x404_8);
    }
    return 0;
}

struct class_146340fd0 *class_146340fd0::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint64_t v1, v2;

    ((struct class_146340a20 *)((struct class_146340a20 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_146340fd0_vtbl *)((void *)&g_146340fd0));
    this->f0x438_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1084) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1092) = 0xffffffffffffffff;
    this->f0x44c_32 = 0xbf800000;
    this->f0x450_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x14d;
    if ((*(uint8_t *)&g_14a955039 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 8192);
    }
    if ((*(uint8_t *)&g_14a9550b9 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 8192);
    }
    return this;
}

struct class_146342a00 *sub_142c334d0(struct class_146342a00 *a1, uint32_t a2)
{
    struct s_142c334d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142c32c00(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_146340fd0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xdd49ae2b && a2 != 0xe07a2453 && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146340fd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdd49ae2b;
    return a2;
}

struct class_146340fd0 *class_146340fd0::vf4()
{
    struct s_142c335e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146340fd0 *v10;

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
            v10 = ((struct class_146340fd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146340fd0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146340fd0::vf17()
{
    struct s_142c33680_32 *v1;
    uint64_t v2, v3, v5;
    struct s_142c33680_34 *v4;
    uint32_t v6, v7;

    v1 = (struct s_142c33680_32 *)this->f0x10_64;
    if (sub_140ba8560(this) == 0) {
        return 1;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        sub_142c32c20(this);
    } else {
        v3 = sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
        if (__builtin_expect(!!((uint8_t)sub_142c32c20(this) == 0 || v3 == 0), 0)) {
            return 1;
        }
        v4 = ((struct s_14006a390_32 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 7784)));
        v5 = sub_142c32e30(this);
        if (this->f0x288_64 == 0) {
            return 1;
        }
        v6 = (this->f0x290_32 & 0xffffffe7) + ((uint64_t)(uint8_t)v5 << 3);
        if (v4 == NULL) {
            v7 = 0;
        } else {
            v7 = -v4->f0x1b_8 & 0x10;
        }
        this->f0x290_32 = v7 | v6;
        this->f0x2a4_32 = this->f0x394_32;
        if ((uint8_t)sub_142c2b7f0(((struct s_1412f7f30_0 *)(((char *)((void *)this)) + 648)), ((char *)((void *)this)) + 336, 0, 1, 0) != 0) {
            this->f0x398_16 = 1;
            this->f0x390_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return 1;
}

int32_t class_146340fd0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_142c340c0(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_142c34080(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146340fd0::vf28()
{
    uint64_t v1;

    v1 = ((struct class_146340a20 *)((struct class_146340a20 *)this))->vf28();
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        sub_142c34000(this);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t class_146340fd0::vf29(uint32_t a2)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v4, v7, v10, v11;
    void *v3;
    uint8_t v6;
    struct s_142c33840_34 *v9;
    struct s_142c33840_35 *v12;

    ((struct class_146340a20 *)((struct class_146340a20 *)this))->vf29(a2);
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = *(ptr_u *)(((char *)(sub_144d9f7c0(v2))) + 7784);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = sub_145311e60(((char *)((void *)this)) + 336);
        v6 = 1;
        if ((uint8_t)v5 != 0) {
            v7 = this->f0x198_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 != NULL) {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v6 = (v9->f0x0_64 == 0) | ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) != 0);
                }
            }
        }
        *(uint8_t *)(((char *)(v3)) + 27) = (uint8_t)sub_144e238f0(v2) & v6;
        *(uint8_t *)(((char *)(v3)) + 25) = 0;
        v4 = *(uint32_u *)v1;
    }
    v12 = (struct s_142c33840_35 *)sub_144f3a1d0(v4);
    if (v12 != NULL) {
        if ((uint8_t)sub_140299090(((void *)(v12->f0x17b8_64))) != 0) {
            sub_140ba8560(this);
        }
    }
    return 0;
}

uint64_t class_146340fd0::vf31()
{
    struct s_142c33940_32 *v1;
    uint32_t v2;
    struct s_140439150_0 *v3;
    uint64_t v4;
    struct s_142c33940_33 *v5;
    uint8_t local_50[16];
    uint8_t local_40[32];

    ((struct class_146340a20 *)((struct class_146340a20 *)this))->vf147();
    v1 = (struct s_142c33940_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140439150_0 *)sub_144eda820(v2);
    v4 = sub_144e238f0(v2);
    if ((uint8_t)v4 != 0) {
        v5 = (struct s_142c33940_33 *)sub_144da6540(v2);
        v4 = sub_14076ce20(v5->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x1331_8, 1);
        if ((uint8_t)v4 == 0) {
            sub_140439150(v3, 1, 7, 10.0f, 0);
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_142c33ff0;
            *(ptr_u *)local_50 = this;
            *(ptr_u *)&local_50[8] = v1;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v4 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
        }
    }
    return v4;
}

int32_t class_146340fd0::vf143()
{
    uint64_t rdi;
    struct s_142c33a00_32 *v1;
    struct s_142c33a00_33 *v2;
    struct s_142c33a00_34 *v3;
    struct s_142c33a00_36 *v4;
    struct s_142c33a00_35 *v5;
    uint64_t v6, v9;
    uint32_t v7;
    struct s_142c33a00_38 *v8;
    struct s_142c33a00_39 *v10;

    v1 = (struct s_142c33a00_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c33a00_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c33a00_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_142c33a00_35 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_142c33a00_36 *)v5->f0x28_64;
            if (v4 != NULL) {
                if ((*(uint8_t *)(v4->f0x10_64 + 850) & 0x20) == 0) {
                    return 0;
                }
            }
        }
    }
    v6 = ((uint64_t)(sub_140ba8560(this)));
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v7;
    }
    if ((uint64_t)v4 == ((uint64_t)(sub_140ba8560(this)))) {
        return v7;
    }
    v8 = (struct s_142c33a00_38 *)v2->f0x90_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_142c33a00_39 *)v8->f0x20_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = v10->f0x28_64;
        }
    }
    if (v9 == ((uint64_t)(sub_140ba8560(this)))) {
        return v7;
    }
    return 0;
}

int8_t class_146340fd0::vf148()
{
    return ((struct class_146340a20 *)((struct class_146340a20 *)this))->vf148();
}

uint64_t class_146340fd0::vf154()
{
    uint64_t rdx;
    uint32_t v1, v7, v9;
    uint64_t v2, v3, v6;
    uint16_t v4;
    void *v5;
    struct s_142c33ad0_32 *v8;

    v1 = this->f0x2dc_32;
    if (v1 == 0) {
        v2 = (rdx & 0xffffffffffffff00) | 1;
        v3 = 0xffffffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c33fd0)(((struct class_146342a00 *)(this)), v2, v3)));
    }
    v4 = *(uint16_u *)&g_147c26058;
    if (v4 == 0) {
        rdx = v4;
        v2 = (rdx & 0xffffffffffffff00) | 1;
        v3 = 0xffffffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c33fd0)(((struct class_146342a00 *)(this)), v2, v3)));
    }
    v5 = *(ptr_u *)&g_147c26050;
    rdx = (uint32_t)v4 - 1;
    v6 = 0;
    for (;;) {
        v7 = (uint32_t)(rdx + v6) >> 1;
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v7 << 3))));
        v9 = v8->f0x8_32;
        if (v9 == v1) break;
        if (v9 > v1) {
            rdx = v7 - 1;
        } else {
            v6 = v7 + 1;
        }
        if ((int32_t)v6 > (int32_t)rdx) {
            v2 = (rdx & 0xffffffffffffff00) | 1;
            v3 = 0xffffffff;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c33fd0)(((struct class_146342a00 *)(this)), v2, v3)));
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, rdx, v5, v6)   != 1) {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8);
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c33fd0)(((struct class_146342a00 *)(this)), v2, v3)));
    }
    v2 = 0;
    v3 = 0xffffffff;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c33fd0)(((struct class_146342a00 *)(this)), v2, v3)));
}

int8_t sub_142c33b60(struct s_142c33b60_0 *a1)
{
    return (a1->f0xd0_32 & 0x1fc0000) == 0x40000;
}

int32_t class_146340fd0::vf178()
{
    uint64_t r9;
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x450_8) == 0) {
        v1 = this->f0x39a_8 ^ 1;
    } else {
        v1 = (uint8_t)sub_142c33c00(this->f0x448_32, this->f0x44c_32);
    }
    v2 = ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf134(__noarg, __noarg, r9);
    if ((uint8_t)sub_142c33c20(this) == 0 || (uint32_t)v2 == 2 || v1 == 0) {
        return 0;
    }
    return sub_142c33ca0(this);
}

int8_t sub_142c33c00(int32_t a1, float a2)
{
    return (0.0f > a2) & ((a1 > 0) | (a1 == -1));
}

int32_t sub_142c33c20(struct class_146340fd0 *a1)
{
    struct s_142c33c20_32 *v1;
    uint64_t v2;
    struct s_142c33c20_33 *v3;

    v1 = (struct s_142c33c20_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142c33c20_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
    if (a1->f0x3c8_8 != 0) {
        return 0;
    }
    if (v3 == NULL || v3->f0x1058_8 != 5) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            if ((uint8_t)sub_140d1b500(v1) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_142c33ca0(struct class_146340fd0 *a1)
{
    struct s_142c33ca0_32 *v1;
    int32_t v2, v5, v8, v9, v13, v14, v15, v19, v20, v22, v23, v25, v34;
    uint64_t v3, v6, v10, v11, v16, v18;
    struct s_142c33ca0_33 *v4;
    struct s_142c33ca0_35 *v7;
    struct s_1451d0260_0 *v12;
    struct s_142c33ca0_36 *v17;
    struct s_142c33ca0_39 *v21;
    void *v24;
    uint128_t v26, v27, v29, v30, v31;
    float v28;
    struct s_142c33ca0_37 *v32;
    struct s_142c33ca0_38 *v33;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142c33ca0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if ((*(uint8_t *)(v3 + 108) & 2) != 0 || (*(uint8_t *)(v3 + 248) & 2) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3694) & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v2) != 0) {
        v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
    } else {
        v5 = a1->f0x198_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                    v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                } else {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) != v9) {
                        v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                    } else {
                        v10 = v7->f0x0_64;
                        if (v10 == 0) {
                            v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                        } else {
                            v11 = v7->f0x8_32 * (uint32_t)v6;
                            v12 = (struct s_1451d0260_0 *)sub_145311f50(v2);
                            if (v12 == NULL) {
                                v13 = v5;
                            } else if ((uint8_t)sub_140fc4df0(v12, ((void *)(v10 + v11))) != 0) {
                                v13 = v5;
                            } else {
                                if ((uint8_t)sub_144ffa510(((struct class_1462e6510 *)(v1)), ((struct class_1464029b0 *)(((char *)((void *)a1)) + 336))) == 0) {
                                    return 0;
                                }
                                v14 = a1->f0x198_32;
                                v13 = v14;
                                v6 = v14 & 0x1ffff;
                            }
                            v15 = v13 >> 22;
                            v16 = ((uint64_t)((v13 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                            v17 = ((struct s_140001440_34 *)(*(ptr_u *)v16));
                            v18 = (uint64_t)(uint32_t)v6 << 2;
                            v19 = *(uint32_u *)(v17->f0x28_64 + v18);
                            v20 = v17->f0x30_32;
                            if (*(uint8_t *)((((((v19 >> 17) & 0x3ff) ^ v15) | ((v19 & v20) ^ v20)) == 0 ? v17->f0x8_32 * (uint32_t)v6 + v17->f0x0_64 : 0) + 48) == 3) {
                                v21 = ((struct s_140001440_34 *)(*(ptr_u *)v16));
                                if (v21 == NULL) {
                                    v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                                } else {
                                    v22 = *(uint32_u *)(v21->f0x28_64 + v18);
                                    if (((v22 >> 17) & 0x3ff) != v15) {
                                        v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                                    } else {
                                        v23 = v21->f0x30_32;
                                        if ((v22 & v23) != v23) {
                                            v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                                        } else {
                                            v24 = (void *)v21->f0x0_64;
                                            if (v24 == NULL) {
                                                v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                                            } else {
                                                v25 = *(uint32_u *)(((char *)(v24)) + (uint32_t)v6 * v21->f0x8_32 + 156);
                                                if ((uint8_t)sub_144e238f0(v25) == 0) {
                                                    v4 = (struct s_142c33ca0_33 *)(uint64_t)v25;
                                                } else {
                                                    v4 = (struct s_142c33ca0_33 *)sub_144f68b80(v25);
                                                    if (v4 == NULL) {
                                                        v4 = (struct s_142c33ca0_33 *)(uint64_t)v25;
                                                    } else {
                                                        if ((v4->f0x10_8 & 0x40) != 0) {
                                                            return 0;
                                                        }
                                                        if ((uint8_t)sub_1400825f0(v1) != 0) {
                                                            if (((uint32_t)v4->f0x10_16 & 0x1840) != 0) {
                                                                return 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v4 = (struct s_142c33ca0_33 *)(uint64_t)v2;
                            }
                        }
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_140b162b0)(sub_144fa1860(v1->f0x9c_32),   &v26);
        if (as_f32((uint32_t)v26) > 0.0f) {
            sub_144ff9ef0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 336)), &local_78, 0);
            v27 = local_78;
            v28 = as_f32((uint32_t)v26) * as_f32((uint32_t)v26);
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v29 = v_fsub32x4(local_88, v27);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v28), 0)) {
                return 0;
            }
            v4 = NULL;
        }
    }
    v32 = (struct s_142c33ca0_37 *)sub_144da10f0(v1->f0x9c_32);
    v33 = (struct s_142c33ca0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v32->f0x650_64)), 398);
    if (v33 != NULL) {
        if ((uint8_t)sub_141059320(((struct s_1400016d0_33 *)(v33->f0x10_64))) != 0 || (v33->f0xa04_8 & 0x3f) != 0) {
            return 0;
        }
    }
    v34 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea60(((void *)(v32->f0x658_64)), 340, 1) == 0);
    return v34;
}

void sub_142c33fd0(struct class_146342a00 *a1, uint8_t a2, uint32_t a3)
{
    a1->f0x450_8 = a2;
    a1->f0x448_32 = a3;
    a1->f0x44c_32 = 0xbf800000;
    return;
}

uint64_t sub_142c33ff0(void *a1)
{
    return sub_142c32c80(((struct class_146340a20 *)(*(uint64_u *)a1)));
}

void sub_142c34000(struct class_146340fd0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x44c_f32;
    if (v1 >= 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1;
        } else {
            sub_1455db994();
            v2 = a1->f0x44c_f32;
        }
        v3 = v2 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        v3 = -1.0f;
    }
    a1->f0x44c_f32 = v3;
    return;
}

void sub_142c34080(struct class_146340fd0 *a1)
{
    uint32_t v1;

    if (a1->f0x10_64 != 0 && a1->f0x278_32 == 1) {
        v1 = a1->f0x130_32 + *(uint32_u *)&g_14a955174;
        if (a1->f0x118_32 != v1) {
            a1->f0x118_32 = v1;
        }
    }
    a1->f0x39b_8 = 1;
    return;
}

void sub_142c340c0(struct class_146340fd0 *a1)
{
    struct s_142c340c0_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_142c340c0_33 *v5;

    v1 = (struct s_142c340c0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
    } else {
        v3 = a1->f0x160_32;
        if (!(v3 == 0x1ffff)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        } else {
            v4 = 0;
        }
        if (v4 != (uint64_t)v1) {
            sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
        }
    }
    sub_140ba8560(a1);
    if (sub_140ba8560(a1) != 0) {
        if (a1->f0x288_64 == 0) {
            sub_1400f2130(((char *)((void *)a1)) + 648, v1);
        }
    }
    if ((uint8_t)sub_142c341b0(v1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    sub_142c34220(*(uint32_u *)(a1->f0x10_64 + 156)); return;
}

int32_t sub_142c341b0(struct s_142c341b0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_140a48530_1 *v2;
    uint32_t v3;
    uint8_t local_28[22];

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = (struct s_140a48530_1 *)sub_140c599a0(((struct s_140407090_0 *)(v1 + 5136)), 0);
            if (v2 != NULL) {
                v3 = (rdi & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_28 = 0;
                *(uint8_t *)&local_28[4] = 1;
                *(uint128_u *)&local_28[5] = 0;
                *(uint8_t *)&local_28[21] = 1;
                if ((uint8_t)sub_140a48530(a1, v2, local_28) == 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

void sub_142c34220(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_30[48];

    v1 = ((uint64_t)(sub_1450e1520(a1)));
    if (v1 != 0) {
        *(uint64_u *)local_30 = 0x300000002;
        *(uint8_t *)&local_30[12] = 0;
        *(uint32_u *)&local_30[8] = 0;
        *(uint16_u *)&local_30[13] = 257;
        *(uint32_u *)&local_30[15] = 0;
        *(uint16_u *)&local_30[19] = 0;
        *(uint128_u *)&local_30[24] = 0;
        *(uint64_u *)&local_30[40] = 0;
        sub_141463af0(((void *)(v1 + 16)), 1, ((struct s_1405332f0_3 *)(local_30)));
    }
    return;
}

struct class_146340fd0 *class_146340fd0::ctor_2(struct class_146340fd0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146340a20 *)((struct class_146340a20 *)this))->ctor_2(a2);
    this->vt = ((struct class_146340fd0_vtbl *)((void *)&g_146340fd0));
    this->f0x438_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1084) = *(uint128_u *)(((char *)((void *)a2)) + 1084);
    this->f0x44c_32 = a2->f0x44c_32;
    this->f0x450_8 = a2->f0x450_8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x14d;
    if ((*(uint8_t *)&g_14a955039 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 8192);
    }
    if ((*(uint8_t *)&g_14a9550b9 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 8192);
    }
    return this;
}

struct class_146341580 *class_146341580::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint64_t v1, v2;
    uint8_t local_b8[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_b8)), a3);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_b8)), a4);
    this->vt = ((struct class_146341580_vtbl *)((void *)&g_146341580));
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_8 = 0;
    this->f0x388_64 = 0;
    this->f0x38f_32 = 0;
    sub_141832e10(((struct s_141832e10_0 *)(((char *)((void *)this)) + 920)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x153;
    if ((*(uint8_t *)&g_14a95503a & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x80000);
    }
    return this;
}

int8_t class_146341580__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x6ed2d3c5 && a2 != 0x7b100922) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146341580__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7b100922;
    return a2;
}

struct class_146341580 *class_146341580::vf4()
{
    struct s_142c34470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146341580 *v10;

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
            v10 = ((struct class_146341580 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146341580 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146341580::vf17()
{
    void *v1, *v6;
    struct s_142c34510_32 *v2;
    v256_t v3, v7;
    uint128_t v4, v5, v8, v9;
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[269];

    if (this->f0x392_8 != 1) {
        return 1;
    }
    v1 = (void *)this->f0x10_64;
    v2 = (struct s_142c34510_32 *)sub_1404e8910(this, 0xffffffff);
    if (v2 != NULL) {
        v3 = *(v256_u *)(((char *)(v1)) + 64);
        *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v1)) + 80);
        *(v256_u *)local_198 = v3;
        v4 = *(uint128_t *)(((char *)(v1)) + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v6 = (void *)v2->f0x340_64;
        if (v6 != NULL) {
            v7 = *(v256_u *)(((char *)(v6)) + 64);
            *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v6)) + 80);
            *(v256_u *)local_198 = v7;
            v8 = *(uint128_t *)(((char *)(v6)) + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        }
        sub_1412ca110(v2, local_198, local_148, local_158);
        *(uint32_u *)&local_138[32] = 0;
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[44] = 0xffffffff00000000;
        *(uint16_u *)&local_138[72] = 2;
        *(uint64_u *)&local_138[36] = 0xbf8000003f800000;
        *(uint64_u *)&local_138[56] = 0xffffffffffffffff;
        *(uint64_u *)&local_138[64] = 0;
        *(uint8_t *)&local_138[74] = 0;
        *(ptr_u *)&local_138[80] = v1;
        *(uint128_u *)&local_138[88] = 0;
        *(ptr_u *)&local_138[104] = local_198;
        *(ptr_u *)&local_138[112] = local_148;
        *(ptr_u *)&local_138[120] = local_158;
        *(uint64_u *)&local_138[168] = 0;
        *(uint64_u *)&local_138[184] = 0;
        *(uint32_u *)&local_138[192] = 0;
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[208] = 0xffffffff;
        *(uint64_u *)&local_138[196] = 0xffffffffffffffff;
        *(uint64_u *)&local_138[212] = 0x3fffff;
        *(uint64_u *)&local_138[224] = 0;
        *(uint8_t *)&local_138[220] = 1;
        *(uint64_u *)&local_138[232] = 0xbf800000bf800000;
        *(uint64_u *)&local_138[240] = 0xff7fffff;
        *(uint64_u *)&local_138[248] = 0xbf8000003f800000;
        *(uint64_u *)&local_138[256] = 0xbf800000;
        *(uint8_t *)&local_138[264] = 0;
        *(uint32_u *)&local_138[265] = 257;
        sub_140e0a0a0(v2, ((struct s_140e0a370_2 *)(local_138)), 0, 0);
    }
    return 1;
}

int32_t class_146341580::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_142c350a0(this);
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_142c35040(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146341580::vf28()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142c34770_33 *v3;
    struct s_142c34770_34 *v5;

    if ((uint32_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28() != 0) {
        return 1;
    }
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (sub_144f3a1d0(v2) == 0) {
        return 1;
    }
    v3 = (struct s_142c34770_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 | 0x80;
        v4 = *(uint32_u *)v1;
    }
    if (sub_144e58980(v4) != 0) {
        v5 = (struct s_142c34770_34 *)sub_144da6540(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_14076ce20(v5->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x1331_8, 0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t class_146341580::vf29(uint32_t a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    sub_142c34fb0(this);
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146341580::vf31()
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf147();
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (void *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1452bf8e0(v3, 0);
        v4 = *(uint32_u *)v1;
    }
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        sub_142533680();
    }
    if (sub_140ba8560(this) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(this))) + 16) + 862) & 8) != 0) {
            v5 = sub_144fa1860(*(uint32_u *)v1) + 3659;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfb;
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int8_t class_146341580::vf135()
{
    return this->f0x391_8;
}

int32_t class_146341580::vf143()
{
    struct s_142c348c0_32 *v1;
    void *v2;

    v1 = (struct s_142c348c0_32 *)sub_1453e1070(this, 0xffffffff);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        if (v2 != NULL) {
            return sub_1450e1330(v2, 181);
        }
    }
    return 0;
}

int8_t class_146341580::vf148()
{
    uint32_t v1;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        if ((uint8_t)sub_142c34f80(this) == 0) {
            if ((uint8_t)sub_1406274e0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
                v1 = *(uint32_u *)&g_14abbef40 - this->f0x38c_32;
                return v1 > 499;
            }
        }
    }
    return 0;
}

void class_146341580::vf163()
{
    struct s_142c34960_32 *v1;
    struct s_142c34960_34 *v2;
    struct s_142c34960_35 *v3;
    uint32_t v4, v5, v7, v12, v16, v19, v20, v22, v24, v27, v28;
    struct s_142c34960_36 *v6;
    struct s_142c34960_39 *v8;
    struct s_142c34960_40 *v9;
    struct s_142c34960_41 *v10;
    void *v11, *v15, *v21, *v23, *v29;
    uint8_t v13, v14;
    uint64_t v17, v18, v25, v26;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_142c34960_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(this)));
    if (v1 != NULL && *(uint32_u *)(v1->f0x28_64 + 4) == 9) {
        sub_142c34d40(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    v2 = (struct s_142c34960_34 *)sub_140ba8560(this);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c34960_35 *)sub_1453e1070(this, 0xffffffff);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x14_32;
    }
    if (v4 == -1) {
        v5 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else if (v4 >= v2->f0x118_16) {
        v5 = *(uint32_u *)(v2->f0x10_64 + 40);
    } else {
        v6 = ((struct s_142c34960_36 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v4 << 3))));
        if (v6 == NULL) {
            v5 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else {
            v7 = *(uint32_u *)(v6->f0x10_64 + 224);
            if (v7 != 0) {
                v5 = v7;
            } else {
                v5 = *(uint32_u *)(v2->f0x10_64 + 40);
            }
        }
    }
    if (v5 != 4) {
        return;
    }
    v8 = (struct s_142c34960_39 *)this->f0x2e0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x136562de)   == 0) {
        return;
    }
    v9 = (struct s_142c34960_40 *)sub_1404e8910(this, 0xffffffff);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_142c34960_41 *)v9->f0x780_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (void *)v10->f0x28_64;
    v12 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x9086d130;
    if (v12 == 0) {
        v13 = 1;
        v14 = 1;
    } else {
        v15 = *(ptr_u *)&g_149fefb00;
        v16 = v12 - 1;
        v17 = v16 & 0x9086d130;
        for (;;) {
            v18 = v17 << 3;
            v19 = *(uint32_u *)(((char *)(v15)) + v18);
            if (__builtin_expect(!!(v19 == 0x9086d130), 0)) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                v20 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                if ((int32_t)v20 >= 0) {
                    v14 = !((*(uint32_u *)(((char *)(v11)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1);
                    break;
                }
            } else if (v19 != 0) goto continue_142c34a7b;
            v14 = 1;
            break;
        continue_142c34a7b:
            v17 = (uint32_t)((v18 + 8) >> 3) & v16;
        }
        v21 = (void *)v10->f0x28_64;
        v22 = *(uint32_u *)&g_149fefaf8;
        v13 = 1;
        local_4c = 0x43c9333c;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_149fefb00;
            v24 = v22 - 1;
            v25 = v24 & 0x43c9333c;
            for (;;) {
                v26 = v25 << 3;
                v27 = *(uint32_u *)(((char *)(v23)) + v26);
                if (v27 == 0) break;
                if (v27 != 0x43c9333c) goto continue_142c34b12;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                v28 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                if ((int32_t)v28 < 0) break;
                v13 = !((*(uint32_u *)(((char *)(v21)) + ((uint64_t)(v28 >> 5) << 2) + 24) >> (v28 & 0x1f)) & 1);
                break;
            continue_142c34b12:
                v25 = (uint32_t)((v26 + 8) >> 3) & v24;
            }
        }
    }
    v29 = (void *)v10->f0x28_64;
    if (*(uint32_u *)(((char *)(v29)) + 4) != 7) {
        return;
    }
    if (v8->f0x86_8 == 0) {
        if ((v13 | (v8->f0x6d_8 ^ 1)) == 1) {
            if ((v14 | (v8->f0x6e_8 ^ 1)) != 0) {
                return;
            }
        }
    }
    sub_1404832e0(v10, v29); return;
}

void class_146341580::vf165(struct s_142c34bb0_1 *a2)
{
    struct s_142c34bb0_32 *v1;
    struct s_142c34bb0_33 *v2;
    uint32_t v3, v4, v6;
    struct s_142c34bb0_34 *v5;

    if (a2->f0x0_32 != 1) {
        return;
    }
    v1 = (struct s_142c34bb0_32 *)sub_140ba8560(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c34bb0_33 *)sub_1453e1070(this, 0xffffffff);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32;
    }
    if (__builtin_expect(!!(v3 == -1), 1)) {
        v4 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else if (v3 >= v1->f0x118_16) {
        v4 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else {
        v5 = ((struct s_142c34bb0_34 *)(*(ptr_u *)(v1->f0x110_64 + ((uint64_t)v3 << 3))));
        if (v5 == NULL) {
            v4 = *(uint32_u *)(v1->f0x10_64 + 40);
        } else {
            v6 = *(uint32_u *)(v5->f0x10_64 + 224);
            if (v6 != 0) {
                v4 = v6;
            } else {
                v4 = *(uint32_u *)(v1->f0x10_64 + 40);
            }
        }
    }
    if (v4 == 4) {
        this->f0x392_8 = *(uint32_u *)(a2->f0x20_64 + 4) == 7;
    }
    return;
}

void class_146341580::vf167(struct s_142c34c40_1 *a2)
{
    struct s_142c34c40_32 *v1;
    struct s_142c34c40_33 *v2;
    void *v3, *v4, *v5;

    v1 = (struct s_142c34c40_32 *)this->f0x10_64;
    v2 = (struct s_142c34c40_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_142c34cb0(this, ((struct s_140001550_33 *)(a2->f0x20_64))); return;
    }
    v3 = (void *)v2->f0x1e68_64;
    if (v3 == NULL) {
        sub_142c34cb0(this, ((struct s_140001550_33 *)(a2->f0x20_64))); return;
    }
    v4 = ((char *)(v3)) + 28;
    *(uint8_t *)v4 = 0;
    v5 = ((char *)(v3)) + 30;
    *(uint8_t *)v5 = 0;
    if (*(uint32_u *)(a2->f0x20_64 + 4) == 1) {
        if ((uint8_t)sub_14110a0a0(v1) == 0) {
            *(uint8_t *)v5 = 1;
        } else {
            *(uint8_t *)v4 = 1;
        }
    }
    sub_142c34cb0(this, ((struct s_140001550_33 *)(a2->f0x20_64))); return;
}

void sub_142c34cb0(struct class_146341580 *a1, struct s_142c34cb0_1 *a2)
{
    uint32_t v1;
    struct s_142c34cb0_37 *v2;

    if (a2 == NULL || a2->f0x4_32 != 9) {
        v1 = 0;
        a1->f0x310_32 = v1;
        return;
    }
    if (sub_140ba8560(a1) == 0) {
        v1 = 0;
        a1->f0x310_32 = v1;
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 862) & 8) == 0) {
        v1 = 0;
        a1->f0x310_32 = v1;
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 865) & 2) == 0) {
        v1 = 0x271639e1;
    } else {
        v2 = (struct s_142c34cb0_37 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL) {
            v1 = 0x28b7390;
        } else {
            v1 = (v2->f0x10_8 & 0x40) == 0 ? (uint32_t)0x28b7390 : 0x83ac72a9;
        }
    }
    a1->f0x310_32 = v1;
    return;
}

void sub_142c34d40(struct s_142c34d40_0 *a1)
{
    uint64_t v1;
    struct s_142c34d40_32 *v2;

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142c34d40_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0), 0);
    if (v2 != NULL) {
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 40) + 16) + 862) & 4) != 0) {
            if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
                sub_142c34dc0(a1); return;
            }
        }
    }
    return;
}

void sub_142c34dc0(struct s_1450718c0_0 *a1)
{
    struct s_142c34dc0_32 *v1;
    uint8_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    uint8_t local_24[4];

    if (a1 != NULL) {
        v1 = (struct s_142c34dc0_32 *)sub_140a33620(a1, 1);
        if (v1 != NULL) {
            v2 = v1->f0x2b56_8;
            v3 = ((char *)((void *)v1)) + 704;
            *(uint16_u *)local_24 = v1->f0x2b54_16;
            *(uint8_t *)&local_24[2] = v2;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v4 = v1->f0x2b5a_8;
            *(uint16_u *)local_24 = v1->f0x2b58_16;
            *(uint8_t *)&local_24[2] = v4;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v5 = v1->f0x2b12_8;
            *(uint16_u *)local_24 = v1->f0x2b10_16;
            *(uint8_t *)&local_24[2] = v5;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v6 = v1->f0x2cba_8;
            *(uint16_u *)local_24 = v1->f0x2cb8_16;
            *(uint8_t *)&local_24[2] = v6;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v7 = v1->f0x2cbe_8;
            *(uint16_u *)local_24 = v1->f0x2cbc_16;
            *(uint8_t *)&local_24[2] = v7;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v8 = v1->f0x2ce6_8;
            *(uint16_u *)local_24 = v1->f0x2ce4_16;
            *(uint8_t *)&local_24[2] = v8;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v9 = v1->f0x2e72_8;
            *(uint16_u *)local_24 = v1->f0x2e70_16;
            *(uint8_t *)&local_24[2] = v9;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v10 = v1->f0x2e6e_8;
            *(uint16_u *)local_24 = v1->f0x2e6c_16;
            *(uint8_t *)&local_24[2] = v10;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
            v11 = v1->f0x2e86_8;
            *(uint16_u *)local_24 = v1->f0x2e84_16;
            *(uint8_t *)&local_24[2] = v11;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v3)), ((struct s_140143bb0_42 *)(local_24)), 0);
        }
    }
    return;
}

int8_t sub_142c34f80(struct class_146341580 *a1)
{
    struct s_142c34f80_32 *v1;
    struct s_142c34f80_33 *v2;

    v1 = (struct s_142c34f80_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_142c34f80_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            return v2->f0x4_32 == 9;
        }
    }
    return 0;
}

void sub_142c34fb0(struct class_146341580 *a1)
{
    struct s_142c34fb0_32 *v1;
    struct s_142c34fb0_33 *v2;
    struct s_140392f60_0 *v3;
    v256_t v4;
    uint8_t local_48[52];

    v1 = (struct s_142c34fb0_32 *)sub_1453e1070(a1, 0xffffffff);
    if (v1 != NULL) {
        if (sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0xa370096) != 0) {
            v2 = (struct s_142c34fb0_33 *)a1->f0x10_64;
            v3 = (struct s_140392f60_0 *)sub_144f664d0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = *(v256_u *)(((char *)((void *)v3)) + 36);
                *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
                *(v256_u *)local_48 = v4;
                sub_14062fb70(((struct s_1400554e0_0 *)(local_48)), v2);
                sub_14062fb00(v3, 0, 1, local_48);
            }
        }
    }
    return;
}

void sub_142c35040(struct class_146341580 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1400f2130(((char *)((void *)a1)) + 920, ((void *)(a1->f0x10_64)));
    if (sub_140ba8560(a1) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_140ba8560(a1))) + 16) + 862) & 8) != 0) {
            v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3659;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142c350a0(struct class_146341580 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v6, v7;
    struct s_142c350a0_32 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v2) != 0) {
        v3 = a1->f0x160_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 == v1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144ecf9b0(); return;
        }
    }
    sub_14087a050(((struct s_1401013c0_1 *)(v2)), ((void *)(v1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

struct class_146341580 *class_146341580::ctor_2(struct class_146341580 *a2)
{
    uint64_t v1, v2;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor_2(((struct class_146342a00 *)(a2)));
    this->vt = ((struct class_146341580_vtbl *)((void *)&g_146341580));
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_8 = 0;
    this->f0x388_64 = 0;
    this->f0x38f_32 = 0;
    sub_141832e10(((struct s_141832e10_0 *)(((char *)((void *)this)) + 920)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x153;
    if ((*(uint8_t *)&g_14a95503a & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x80000);
    }
    return this;
}

struct class_146341b00 *class_146341b00::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint64_t v1, v2;
    uint8_t local_b8[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_b8)), a3);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_b8)), a4);
    this->vt = ((struct class_146341b00_vtbl *)((void *)&g_146341b00));
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 928)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1072)));
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    this->f0x480_64 = 0xbf800000bf800000;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 1160)), 0);
    this->f0x498_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x150;
    if ((*(uint8_t *)&g_14a95503a & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x10000);
    }
    return this;
}

struct class_146341b00 *class_146341b00::deleting_dtor(uint32_t a2)
{
    struct s_142c35310_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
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

int8_t class_146341b00__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x66289518 && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *sub_142c35410(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x66289518;
    return a2;
}

struct class_146341b00 *class_146341b00::vf4()
{
    struct s_142c35420_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146341b00 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_146341b00 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146341b00 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146341b00::vf17()
{
    struct s_142c354c0_33 *v1, *v118;
    uint8_t v2, v9, v20, v28, v119, v143, v144, v146, v154, v155, v159, v160, v164, v169, v171;
    float v3, v4, v14, v15, v24;
    uint32_t v5, v13, v17, v23, v104, v106, v109, v110, v111, v113, v114, v115, v116, v120, v122, v125,
        v126, v127, v128, v132, v133, v134, v139, v140, v142, v165;
    struct s_142c354c0_34 *v6;
    struct s_142c354c0_35 *v7;
    void *v8, *v11, *v12, *v105, *v112, *v121, *v135, *v149, *v150, *v166;
    uint64_t v10, v19, v107, v108, v123, v124, v129, v131, v138, v151, v152, v157, v170;
    struct s_142c354c0_36 *v16;
    struct s_142c354c0_32 *v18, *v21, *v22, *v25, *v26, *v27, *v167, *v172;
    struct s_142c354c0_38 *v29;
    struct s_142c354c0_39 *v30;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197;
    struct s_142c354c0_41 *v117, *v136;
    struct s_142c354c0_40 *v130;
    struct s_142c354c0_42 *v137;
    struct s_140d1c240_1 *v141;
    struct s_142c354c0_44 *v145;
    struct s_142c354c0_43 *v147;
    struct s_142c354c0_45 *v148, *v162;
    bool v153, v156, v158;
    uint16_t v161;
    struct s_142c354c0_46 *v163;
    struct s_1452da2d0_0 *v168;
    struct s_142c354c0_47 *v173;
    uint32_t local_1cc;
    uint8_t local_1c8[48];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(this->f0x499_8 != 0), 0)) {
        return 1;
    }
    v1 = (struct s_142c354c0_33 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = -1.0f;
        v4 = -1.0f;
    } else {
        v5 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) == 0) {
            v2 = 0;
            v3 = -1.0f;
            v4 = -1.0f;
        } else {
            v6 = (struct s_142c354c0_34 *)sub_144da6540(v5);
            if (v6 == NULL) {
                v2 = 0;
                v3 = -1.0f;
                v4 = -1.0f;
            } else {
                v7 = (struct s_142c354c0_35 *)v6->f0x10a8_64;
                if (__builtin_expect(!!(v7 == NULL), 1)) {
                    v2 = 0;
                    v3 = -1.0f;
                    v4 = -1.0f;
                } else if ((int8_t)v7->f0xcb0_8 < 0) {
                    v3 = v7->f0xca8_f32;
                    v4 = v7->f0xcac_f32;
                    sub_1440fbf70(v7);
                    this->f0x498_8 = 1;
                    v2 = 1;
                } else {
                    v2 = 0;
                    v3 = -1.0f;
                    v4 = -1.0f;
                }
            }
        }
    }
    v8 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
        v11 = NULL;
        v12 = NULL;
    } else {
        v10 = ((uint64_t)(sub_144f3a100(v8, 0, 0)));
        if (v10 == 0) {
            v9 = 0;
            v10 = 0;
            v11 = NULL;
            v12 = NULL;
        } else {
            v9 = 1;
            v11 = *(ptr_u *)(v10 + 16);
            v12 = *(ptr_u *)(v10 + 40);
        }
    }
    if (__builtin_expect(!!(this->f0x498_8 != 1), 0)) {
        v13 = 0x3f800000;
    } else {
        if (v2 == 0) {
            v14 = this->f0x484_f32 - this->f0x480_f32;
            if (v9 == 0) {
                v3 = -1.0f;
            } else {
                v3 = as_f32((uint32_t)sub_1411d3de0(*(uint32_u *)v10, *(uint32_u *)(v10 + 56)));
            }
            v4 = v14 + v3;
        }
        v15 = 1.0f - v3 / v4;
        v13 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
    }
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_178[8] = 0x3f800000;
    v16 = (struct s_142c354c0_36 *)sub_1453e1070(this, 0xffffffff);
    v17 = v1->f0x9c_32;
    v18 = (struct s_142c354c0_32 *)sub_144da28f0(v17);
    local_1cc = (uint32_t)(uint64_t)v18;
    *(ptr_u *)&local_1c8[16] = v11;
    if ((uint8_t)(uint64_t)v18 == 0) {
        if (this->f0x498_8 == 0) goto L_b129;
        v19 = 0;
    } else {
        v20 = *(uint32_u *)(((char *)(sub_144eda820(v17))) + 16);
        *(uint32_u *)local_1c8 = 0xffffffff;
        *(ptr_u *)&local_1c8[8] = v1;
        v21 = (struct s_142c354c0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        if (v21 == NULL) {
            v19 = 0;
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[8]));
        } else {
            v22 = (struct s_142c354c0_32 *)sub_140047dc0(((struct s_14002cb00_35 *)(v21->f0x18_64)), (v20 & 0x40) == 0 ? (uint32_t)0x7d177861 : 0x83c1537c, local_1c8);
            v23 = *(uint32_u *)local_1c8;
            if (__builtin_expect(!!(((v23 != -1) & (uint8_t)(uint64_t)v22) != 1), 0)) {
                v19 = 0;
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[8]));
            } else {
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_158 = 0x3f800000;
                *(uint32_u *)&local_158[20] = 0x3f800000;
                *(uint32_u *)&local_158[40] = 0x3f800000;
                sub_145026220(((struct class_146699e40 *)(v21)), v23, local_158);
                if (v12 != NULL) {
                    if (((v9 ^ 1) | (*(uint32_u *)(((char *)(v12)) + 4) != 7)) == 0) {
                        v24 = *(float_u *)&g_149dc6224;
                        if (__builtin_expect(!!((uint8_t)sub_1411f9e80(*(uint32_u *)(v10 + 196)) != 0), 1)) {
                            if (as_f32((uint32_t)sub_1404e89c0(((struct s_14047fa70_0 *)(v10)))) > v24) {
                                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[8]));
                                if (v16 != NULL) goto L_b36;
                                v19 = 0;
                                *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                                goto L_b41;
                            }
                        }
                    }
                }
                v25 = ((struct s_142c354c0_32 *)(*(ptr_u *)&local_1c8[16]));
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1c8[8]));
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    v19 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                    goto L_b41;
                }
                if (v16 == NULL) {
                    v19 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                    goto L_b41;
                }
                if (v25->f0x4_32 != 7) {
                    v19 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                    goto L_b41;
                }
            L_b36:
                v26 = (struct s_142c354c0_32 *)v16->f0x340_64;
                if (v26 == NULL) {
                    v19 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                } else {
                    v27 = (struct s_142c354c0_32 *)sub_14504f500(v26->f0x9c_32);
                    if (v27 == NULL) {
                        v19 = 0;
                        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                    } else {
                        v28 = this->f0x498_8;
                        local_f8 = *(uint128_t *)(((char *)((void *)this)) + 1120);
                        v19 = (uint32_t)sub_143b05ca0(((struct s_143b05ca0_0 *)(v27)), local_198, v28, &local_f8, v13, ((uint64_t)(((char *)((void *)this)) + 1104)), ((uint64_t)(local_158)));
                        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)&local_158[48];
                    }
                }
            }
        }
    L_b41:
        if (this->f0x498_8 == 0) {
            v11 = *(ptr_u *)&local_1c8[16];
            if ((uint8_t)v19 == 0) goto L_b129;
            v19 = (v19 & 0xffffffffffffff00) | 1;
            goto L_b50;
        }
        v11 = *(ptr_u *)&local_1c8[16];
    }
    if ((uint8_t)v19 == 0) {
        if (v4 > 0.0f) {
            v29 = (struct s_142c354c0_38 *)sub_1453e1070(this, 0xffffffff);
            if (v29 == NULL) {
                v19 = 0;
            } else {
                v30 = (struct s_142c354c0_39 *)v29->f0x340_64;
                if (v30 == NULL) {
                    v19 = 0;
                } else {
                    local_108 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                    sub_144dc3790(&local_108, local_158);
                    v31 = *(uint128_t *)&v30->f0x40_32;
                    v32 = *(uint128_t *)(((char *)((void *)v30)) + 80);
                    v33 = *(uint128_t *)(((char *)((void *)v30)) + 96);
                    v34 = v30->f0x68_32;
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
                    v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
                    v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v40 = rsqrtps(v39);
                    v41 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
                    v42 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
                    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                    v44 = v_fadd32x4(v41, v43);
                    v45 = v_fsub32x4(v41, v43);
                    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v39, v_fmul32x4(v40, v40)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
                    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
                    v49 = (uint32_t)v46;
                    v50 = v30->f0x40_32;
                    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                    v52 = v30->f0x54_32;
                    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                    v54 = (uint32_t)v_fcmp_olt32x4(0, v38);
                    v55 = v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v35) & v_fcmp_olt32x4(v51, v35), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
                    v56 = *(uint128_t *)(((char *)((void *)this)) + 1136);
                    v57 = v_fmul32x4(v55, v56);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), 0), v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55);
                    v60 = v_fmul32x4(v59, v56);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = rcpps(v62);
                    v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v65 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v62), v62, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v66 = rsqrtps(v65);
                    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65);
                    v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v67);
                    v69 = rcpps(v68);
                    v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v68);
                    v73 = v_fmul32x4(v72, v72);
                    v74 = v_fmul32x4(v73, v73);
                    v75 = v13;
                    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v71 & ((v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v72)));
                    v78 = (uint128_t)as_u32(1.0f - as_f32(v13));
                    v79 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v64), v_select32x4(v_fcmp_olt32x4(v70, v67), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v64), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v67, v70), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)), v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76, 0, 4, 1, 5));
                    v80 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v79));
                    v81 = v_fmuladd32x4(v80, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v79);
                    v82 = v_fmul32x4(v81, v81);
                    v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v84 = rcpps(v67);
                    v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v80) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v83, v81), v_fmuladd32x4(v_fneg32x4(v81), v83, u128(0x8000000080000000, 0x8000000080000000))));
                    v86 = (uint32_t)v85;
                    v87 = v_fmuladd32x4(v59, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v56));
                    v88 = v_fmul32x4(v87, v87);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = rsqrtps(v90);
                    v92 = v_select32x4(v_fcmp_oeq32x4(v70, v67), v56, v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)));
                    v93 = v_fadd32x4(v92, v92);
                    v94 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
                    v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                    v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                    v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                    v98 = v_fmuladd32x4(v97, v93, v_fmul32x4(v96, v94));
                    v99 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                    v100 = v_fmuladd32x4(v_fneg32x4(v94), v99, v_fmul32x4(v95, v93));
                    v101 = v_fmuladd32x4(v_fneg32x4(v99), v97, v_fneg32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_198 = v_shuffle32x4(v100, v_shuffle32x4(v101, v98, 0, 5, 2, 3), 4, 5, 2, 3);
                    *(uint128_t *)&local_198[16] = v_shuffle32x4(v98, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3);
                    v102 = *(uint128_t *)local_158;
                    *(uint128_t *)local_178 = v_shuffle32x4(v101, v_shuffle32x4(v98, v100, 0, 5, 2, 3), 4, 5, 2, 3);
                    v103 = *(uint128_t *)(((char *)((void *)this)) + 1120);
                    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v76, v_fsub32x4(v102, v103), v103);
                    v10 = (uint64_t)local_158;
                    v19 = 0;
                }
            }
        }
    }
L_b50:
    *(ptr_u *)&local_1c8[40] = v12;
    *(uint32_u *)&local_1c8[8] = v19;
    if (v12 != NULL) {
        if (*(uint32_u *)(((char *)(v12)) + 4) == 7) {
            v104 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_1c8 = 0x81a98c01;
            if (v104 != 0) {
                v105 = *(ptr_u *)&g_149fefb00;
                v106 = v104 - 1;
                v107 = v106 & 0x81a98c01;
                for (;;) {
                    v108 = v107 << 3;
                    v109 = *(uint32_u *)(((char *)(v105)) + v108);
                    if (v109 == 0x81a98c01) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_158)), local_1c8);
                        v110 = *(uint32_u *)(*(uint64_u *)local_158 + ((uint64_t)*(uint32_u *)&local_158[12] << 3) + 4);
                        if ((int32_t)v110 < 0 || !((*(uint32_u *)(((char *)(v12)) + ((uint64_t)(v110 >> 5) << 2) + 24) >> (v110 & 0x1f)) & 1)) break;
                        v111 = this->f0x198_32;
                        v112 = ((char *)((void *)this)) + 336;
                        *(ptr_u *)&local_1c8[24] = v112;
                        v113 = v111 & 0x1ffff;
                        if (v113 != 0x1ffff) {
                            v114 = v111;
                            v115 = v113;
                            v116 = (v10 & 0xffffffffffffff00) | 1;
                            goto L_b72;
                        }
                        *(uint32_u *)&local_1c8[4] = ((uint64_t)v112 & 0xffffffffffffff00) | 1;
                        v117 = NULL;
                        v118 = v1;
                        v119 = v117 == NULL;
                        local_1cc = 0;
                        goto L_b90;
                    }
                    if (v109 == 0) break;
                    v107 = (uint32_t)((v108 + 8) >> 3) & v106;
                }
            }
        }
    }
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v116 = 0;
    } else if (*(uint32_u *)(((char *)(v11)) + 4) != 7) {
        v116 = 0;
    } else {
        v120 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_1c8 = 0x81a98c01;
        if (v120 == 0) {
            v116 = 0;
        } else {
            v121 = *(ptr_u *)&g_149fefb00;
            v122 = v120 - 1;
            v123 = v122 & 0x81a98c01;
            for (;;) {
                v124 = v123 << 3;
                v125 = *(uint32_u *)(((char *)(v121)) + v124);
                if (v125 == 0x81a98c01) break;
                if (v125 == 0) {
                    v116 = 0;
                    goto L_b71;
                }
                v123 = (uint32_t)((v124 + 8) >> 3) & v122;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_158)), local_1c8);
            v126 = *(uint32_u *)(*(uint64_u *)local_158 + ((uint64_t)*(uint32_u *)&local_158[12] << 3) + 4);
            if ((int32_t)v126 < 0) {
                v116 = 0;
            } else {
                v116 = (v10 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v11)) + ((uint64_t)(v126 >> 5) << 2) + 24) >> (v126 & 0x1f)) & 1);
            }
        }
    }
L_b71:
    v127 = this->f0x198_32;
    *(ptr_u *)&local_1c8[24] = ((char *)((void *)this)) + 336;
    v128 = v127 & 0x1ffff;
    if (__builtin_expect(!!(v128 == 0x1ffff), 0)) {
        *(uint32_u *)&local_1c8[4] = v116;
        if ((uint8_t)v116 != 0) {
            v117 = NULL;
            v118 = v1;
            v119 = v117 == NULL;
            local_1cc = 0;
            goto L_b90;
        }
        v118 = v1;
        v119 = 1;
        v117 = NULL;
        local_1cc = 0;
        goto L_b90;
    }
    v114 = v127;
    v115 = v128;
L_b72:
    v129 = ((uint64_t)((v114 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v130 = ((struct s_140001440_34 *)(*(ptr_u *)v129));
    v131 = v115;
    if (v130 == NULL) {
        v117 = NULL;
    } else {
        v132 = v114 >> 22;
        v133 = *(uint32_u *)(v130->f0x28_64 + (v131 << 2));
        if (((v133 >> 17) & 0x3ff) != v132) {
            v19 = v132;
            v117 = NULL;
        } else {
            v134 = v130->f0x30_32;
            if ((v133 & v134) != v134) {
                v19 = v132;
                v117 = NULL;
            } else {
                v135 = (void *)v130->f0x0_64;
                if (v135 == NULL) {
                    v19 = v132;
                    v117 = NULL;
                } else {
                    v136 = ((struct s_140001440_32 *)(((char *)(v135)) + v130->f0x8_32 * v115));
                    v19 = v132;
                    v117 = *(uint8_t *)(((char *)((void *)v136)) + 48) == 3 ? v136 : NULL;
                }
            }
        }
    }
    *(uint32_u *)&local_1c8[4] = v116;
    if ((uint8_t)v116 == 0) {
        v119 = 1;
        v137 = ((struct s_140cec6f0_37 *)(*(ptr_u *)v129));
        if (v137 == NULL) {
            v138 = 0x14abbe701;
            v118 = v1;
        } else {
            v139 = *(uint32_u *)(v137->f0x28_64 + (v131 << 2));
            if (((v139 >> 17) & 0x3ff) != v114 >> 22) {
                v138 = 2561;
                v118 = v1;
            } else {
                v140 = v137->f0x30_32;
                if ((v139 & v140) != v140) {
                    v138 = 2561;
                    v118 = v1;
                } else {
                    v118 = (struct s_142c354c0_33 *)v137->f0x0_64;
                    if (v118 == NULL) {
                        v138 = 2561;
                    } else {
                        v118 = ((struct s_1400016d0_33 *)(((char *)((void *)v118)) + v115 * v137->f0x8_32));
                        if ((((uint8_t)local_1cc ^ 1) | (*(uint8_t *)(((char *)((void *)v118)) + 48) != 3)) != 0) {
                            v138 = 2561;
                        } else {
                            v141 = (struct s_140d1c240_1 *)sub_140ba8560(this);
                            v138 = sub_140d1c240(((struct s_1400016d0_33 *)(this->f0x10_64)), v141, ((struct s_1400519f0_0 *)(v118)));
                        }
                    }
                }
            }
        }
        if (v117 == NULL) {
            local_1cc = 0;
        } else {
            v142 = local_1cc;
            local_1cc = ((uint64_t)v142 & 0xffffffffffffff00) | ((uint8_t)v142 & (uint8_t)v138);
            v119 = 0;
        }
    } else {
        v118 = v1;
        v119 = v117 == NULL;
        local_1cc = 0;
    }
L_b90:
    v143 = 1;
    *(ptr_u *)&local_1c8[32] = v16;
    if (v16 == NULL) {
        v144 = 1;
        v145 = NULL;
        v146 = 0;
    } else {
        v147 = (struct s_142c354c0_43 *)v16->f0x28_64;
        if (v147 == NULL) {
            v144 = 1;
            v145 = NULL;
            v146 = 0;
        } else {
            v145 = (struct s_142c354c0_44 *)v147->f0x28_64;
            if (v145 == NULL) {
                v144 = 1;
                v145 = NULL;
                v146 = 0;
            } else {
                if (v145->f0x118_16 != 0) {
                    v148 = ((struct s_142c354c0_45 *)(*(ptr_u *)v145->f0x110_64));
                    if (v148 != NULL && (*(uint32_u *)(v148->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        v149 = (void *)v145->f0x10_64;
                        if (*(int8_t *)(((char *)(v149)) + 842) < 0) {
                            v146 = (*(uint8_t *)(((char *)(v149)) + 865) & 0x10) == 0;
                            v144 = 0;
                            goto L_b101;
                        }
                    }
                }
                v150 = (void *)v145->f0x10_64;
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v150)) + 870) & 8) != 0), 1)) {
                    v146 = (*(uint8_t *)(((char *)(v150)) + 865) & 0x10) == 0;
                    v144 = 0;
                } else {
                    v144 = 0;
                    v146 = 0;
                }
            }
        }
    }
L_b101:
    if (v119 == 0) {
        v151 = sub_144e23920(v117->f0x9c_32);
        v143 = (uint8_t)v151 ^ 1;
    }
    v152 = sub_144e2dfb0(v1->f0x9c_32);
    v153 = (uint8_t)*(uint32_u *)&local_1c8[8] != 0;
    if (__builtin_expect(!!(v153), 0)) {
        v3 = -1.0f;
    }
    v12 = *(ptr_u *)&local_1c8[40];
    v154 = *(uint32_u *)&local_1c8[4];
    if ((uint8_t)v152 != 0) {
        v3 = -1.0f;
    }
    v155 = (uint8_t)v152 | !(v3 > 0.0f);
    v156 = v155 != 0;
    v157 = v153 ? (uint64_t)local_198 : (v156 ? 0 : (uint64_t)local_198);
    if (__builtin_expect(!!(v153 || !v156), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v157 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v157 = 0;
        } else {
            v158 = v155 == 0;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v153 ? (uint64_t)&local_198[16] : (v158 ? (uint64_t)&local_198[16] : 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v157 = 0;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v153 ? (uint64_t)local_178 : (v158 ? (uint64_t)local_178 : 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v157 = 0;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v153 ? (uint64_t)&local_178[16] : (v158 ? (uint64_t)&local_178[16] : 48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v157 = 0;
            }
        }
    } else {
        v157 = 0;
    }
    v159 = v146 & v143;
    v160 = v159;
    sub_1425581f0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct class_1464029b0 *)(*(uint64_u *)&local_1c8[24])), (uint8_t)local_1cc & v159, *(uint32_u *)&g_149dc61ec, v154, v157, v3);
    if (v144 == 0) {
        v161 = v145->f0x118_16;
        v11 = *(ptr_u *)&local_1c8[16];
        if (v161 != 0) {
            v162 = ((struct s_142c354c0_45 *)(*(ptr_u *)v145->f0x110_64));
            if (v162 != NULL) {
                v163 = (struct s_142c354c0_46 *)v162->f0x10_64;
                v160 = 1;
                if ((v163->f0x1c_32 & 0xfffffffe) == 2) {
                    v164 = 1;
                    goto L_b121;
                }
            }
        }
        v165 = v145->f0x38_32;
        v164 = v165 >= v161 ? (uint32_t)((this->f0x1e4_8 >> 3) & 1) : 1;
        v160 = v165 < v161;
    L_b121:
        this->f0x49a_8 = v164;
        if ((uint8_t)sub_14255acf0() == 0) {
            this->f0x498_16 = 256;
            goto L_b129;
        }
        this->f0x49b_8 = 0;
        if ((v160 | ((*(uint8_t *)(v145->f0x10_64 + 870) & 8) >> 3)) != 0) {
            this->f0x498_16 = 256;
            goto L_b129;
        }
        v166 = ((char *)((void *)this)) + 1179;
    } else {
        this->f0x49a_8 = (this->f0x1e4_8 >> 3) & 1;
        v167 = (struct s_142c354c0_32 *)sub_14255acf0();
        v11 = *(ptr_u *)&local_1c8[16];
        if ((uint8_t)(uint64_t)v167 == 0) {
            this->f0x498_16 = 256;
            goto L_b129;
        }
        this->f0x49b_8 = 0;
        v166 = ((char *)((void *)this)) + 1179;
    }
    v168 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_1c8[32]));
    if (v168 == NULL) {
        v169 = 0;
        *(uint8_t *)v166 = v169;
        this->f0x498_16 = 256;
    } else {
        v170 = sub_1452da2d0(v168, 0xffffffff);
        v171 = (int32_t)v170 > 0;
        *(uint8_t *)v166 = v171;
        this->f0x498_16 = 256;
    }
L_b129:
    if ((v12 != NULL && *(uint32_u *)(((char *)(v12)) + 4) == 7) || (v11 != NULL && *(uint32_u *)(((char *)(v11)) + 4) == 7)) {
        v172 = (struct s_142c354c0_32 *)sub_1453e1070(this, 0xffffffff);
        if (v172 != NULL) {
            v173 = (struct s_142c354c0_47 *)v172->f0x340_64;
            if (v173 != NULL) {
                local_118 = *(uint128_t *)(((char *)((void *)v173)) + 112);
                sub_144dc3790(&local_118, local_158);
                *(uint128_t *)(((char *)((void *)this)) + 1120) = *(uint128_t *)local_158;
                v174 = *(uint128_t *)&v173->f0x40_32;
                v175 = *(uint128_t *)(((char *)((void *)v173)) + 80);
                v176 = *(uint128_t *)(((char *)((void *)v173)) + 96);
                v177 = v_shuffle32x4(v176, v_shuffle32x4(v174, v175, 0, 5, 2, 3), 4, 5, 2, 3);
                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 6), v_shuffle32x4(v177, v177, 1, 2, 4, 5));
                v179 = v_fadd32x4(v178, v_shuffle32x4(v177, v177, 0, 1, 6, 4));
                v180 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v177, v178), v179, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v181 = rsqrtps(v180);
                v182 = v_shuffle32x4(v_shuffle32x4(v175, v176, 4, 5, 2, 3), v174, 2, 0, 5, 4);
                v183 = v_shuffle32x4(v_shuffle32x4(v174, v175, 4, 5, 2, 3), v176, 0, 5, 2, 3);
                v184 = v_shuffle32x4(v183, v183, 1, 2, 4, 4);
                v185 = v_fadd32x4(v182, v184);
                v186 = v_fsub32x4(v182, v184);
                v187 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v188 = v173->f0x68_32;
                v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
                v190 = v_shuffle32x4(v185, v186, 4, 1, 2, 3);
                v191 = v_shuffle32x4(v185, v186, 0, 5, 2, 3);
                v192 = (uint32_t)v187;
                v193 = v173->f0x40_32;
                v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
                v195 = v173->f0x54_32;
                v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
                v197 = (uint32_t)v_fcmp_olt32x4(0, v179);
                *(uint128_t *)(((char *)((void *)this)) + 1136) = v_select32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v187, v187, 3, 3, 7, 7), v_shuffle32x4(v186, v180, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v194, v189) & v_fcmp_olt32x4(v196, v189), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v185, v186, 1, 0, 6, 6), v180, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v194, v196), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v191, v191, 1, 2), v180, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v190, v190, 0, 2, 5, 4), v180, 4, 1, 2, 3)))));
            }
        }
    }
    return 1;
}

int32_t class_146341b00::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140ba80d0((uint32_t)a2) != 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf27((uint32_t)a2, a3);
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            ((struct class_1466c6240 *)((struct class_1466c6240 *)this))->vf141();
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_142c38c00(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146341b00::vf28()
{
    uint64_t v1;
    struct s_142c365b0_32 *v2;
    struct s_142c365b0_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28();
    if ((uint32_t)v1 == 0) {
        v2 = (struct s_142c365b0_32 *)this->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_142c365b0_33 *)sub_144fa1860(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0xe6f_8 = v3->f0xe6f_8 | 0x20;
            }
        }
    }
    sub_144ecf9b0();
    return v1;
}

int32_t class_146341b00::vf29(uint64_t a2)
{
    struct s_142c36600_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14017c310_0 *v4;
    struct s_142c36600_33 *v5;
    void *v6;
    uint128_t v7, v8, v9, v10;
    float v11, v12;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142c36600_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 != 0) {
        v4 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
        v5 = (struct s_142c36600_33 *)sub_144d9f7c0(v2);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x1f30_64;
            if (v6 != NULL) {
                VCALL(v6, 14)(v6, &local_58);
                v7 = local_58;
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_58);
                v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), local_58);
                v10 = v_fmul32x4(v9, v9);
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                local_5c = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
                sub_14017c310(v4, 0xc93136d6, &local_5c, 1);
                a2 = __clobbered_rdx;
            }
        }
    }
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146341b00::vf31()
{
    struct s_142c36730_32 *v1;
    struct s_142c36730_33 *v2;
    void *v3;
    struct s_141834a10_0 *v4;
    uint32_t v5, v6, v8, v15, v20;
    struct s_142c36730_34 *v7;
    struct s_145315c50_0 *v9;
    struct s_142c36730_35 *v10;
    struct s_142c36730_36 *v11;
    struct s_142c36730_37 *v12;
    uint8_t v13, v14;
    struct s_142c36730_38 *v16;
    uint64_t v17, v18;
    struct s_1402191e0_0 *v19;
    struct s_142c36730_39 *v21;
    struct s_142c36730_40 *v22;

    if (__builtin_expect(!!(this->f0x27e_8 != 0), 0)) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf31();
    }
    v1 = (struct s_142c36730_32 *)this->f0x10_64;
    v2 = (struct s_142c36730_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1e68_64;
        if (v3 != NULL) {
            *(uint32_u *)v3 = 0xbf800000;
        }
    }
    v4 = (struct s_141834a10_0 *)sub_1404e8910(this, 0xffffffff);
    if (v4 != NULL) {
        sub_141834a10(v4);
        sub_14254cec0(v4, 0);
    }
    v5 = this->f0x1e0_32;
    if ((v5 >> 21) & 1) {
        this->f0x1e0_32 = v5 & 0xffdfffff;
    }
    v6 = *(uint32_u *)(this->f0x10_64 + 156);
    v7 = (struct s_142c36730_34 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = (struct s_145315c50_0 *)v7->f0x90_64;
        if (v7->f0x88_64 == (uint64_t)v9) {
            v8 = v6;
        } else if ((uint8_t)sub_145315c50(v9) == 0) {
            v8 = v6;
        } else {
            sub_1443412e0(v1);
            v8 = *(uint32_u *)(this->f0x10_64 + 156);
        }
    }
    v10 = (struct s_142c36730_35 *)sub_1451cada0(v8);
    if (v10 != NULL) {
        v11 = (struct s_142c36730_36 *)sub_144f3a0b0(v10, 0);
        if (v11 != NULL) {
            v12 = (struct s_142c36730_37 *)v11->f0x28_64;
            if (v12 == NULL) {
                v13 = 0;
                v14 = 0;
            } else {
                v15 = v12->f0x4_32;
                v16 = (struct s_142c36730_38 *)v11->f0x10_64;
                v13 = (v15 == 7) | (v15 == 1);
                v17 = sub_144dd7510(v1->f0x9c_32);
                if (v17 == 0) {
                    v14 = 0;
                } else if (((v16 == NULL) | (v15 != 9)) != 0) {
                    v14 = 0;
                } else {
                    v14 = v16->f0x4_32 == 7;
                }
            }
            if (v13 != 0 || v14 != 0) {
                sub_1404832b0(v11);
            }
        }
        v10->f0x17d8_64 = 0;
        v10->f0x17e0_32 = 0;
        v10->f0x162c_32 = 0x1ffff;
    }
    v18 = sub_144e6ea40(v1->f0x9c_32);
    if (v18 != 0) {
        v19 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v18)));
        if ((uint8_t)sub_14044d3a0(v19, 0xafbf6716) != 0) {
            sub_1402191e0(v19, 0xafbf6716);
        }
        if ((uint8_t)sub_14044d3a0(v19, 0x6d1918e3) != 0) {
            sub_1402191e0(v19, 0x6d1918e3);
        }
        if ((uint8_t)sub_14044d3a0(v19, 0x2a89d3cf) != 0) {
            sub_1402191e0(v19, 0x2a89d3cf);
        }
    }
    sub_142c38b80(this);
    v20 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v20) == 0) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf31();
    }
    v21 = (struct s_142c36730_39 *)sub_144da6540(v20);
    if (v21 == NULL) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf31();
    }
    v22 = (struct s_142c36730_40 *)v21->f0x10a8_64;
    if (v22 != NULL) {
        if ((int8_t)v22->f0xcb2_8 >= 0) {
            sub_1440fc010(((struct s_1440fc010_0 *)(v22)));
        }
        sub_1440fbf70(((struct s_142c354c0_35 *)(v22)));
    }
    return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf31();
}

uint64_t class_146341b00::vf95()
{
    struct s_142c36970_32 *v1;
    struct s_1400b25e0_0 *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = (struct s_142c36970_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142c36970_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
        v3 = this->f0x398_32;
        if (v3 == 0) {
            return sub_1400b25e0(v2, 0x5fc5f23);
        }
        local_c = v3;
        v1 = (struct s_142c36970_32 *)sub_1404b8950(v2, 0x5fc5f23, &local_c, 0x8000);
    }
    return (uint64_t)v1;
}

int8_t class_146341b00::vf143()
{
    struct s_142c369e0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_142c369e0_33 *v4;
    struct s_142c369e0_34 *v5;
    struct s_142c369e0_35 *v6;

    v1 = (struct s_142c369e0_32 *)sub_1453e1070(this, 0xffffffff);
    if (v1 == NULL) {
        v2 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = sub_144f3a0a0(v2);
            if (v3 != 0) {
                return 1;
            }
        }
    } else {
        v4 = (struct s_142c369e0_33 *)v1->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_142c369e0_34 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = (struct s_142c369e0_35 *)v5->f0x10_64;
                return v6->f0x34a_8 >> 7;
            }
        }
    }
    return 0;
}

int8_t class_146341b00::vf144()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0x3e0_32;
    v2 = (uint8_t)sub_1451565c0(v1, this->f0x3f8_32) ^ 1;
    return v2;
}

void class_146341b00::vf146()
{
    struct s_142c36a70_32 *v1;
    struct s_142c36a70_33 *v2;
    struct s_142c36a70_34 *v3;

    if (__builtin_expect(!!(this->f0x281_8 != 0), 0)) {
        return;
    }
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf146();
    v1 = (struct s_142c36a70_32 *)sub_1404e8910(this, 0xffffffff);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c36a70_33 *)v1->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct s_142c36a70_34 *)v2->f0x28_64;
        if (v3 != NULL) {
            if (v3->f0x38_32 < v3->f0x118_16) {
                sub_14254cec0(v1, 1); return;
            }
        }
    }
    return;
}

int32_t class_146341b00::vf149()
{
    uint64_t rbx;
    struct s_142c36ad0_33 *v1;
    uint32_t v2, v8;
    struct s_142c36ad0_34 *v3;
    struct s_142c36ad0_35 *v4;
    struct s_142c36ad0_36 *v5;
    bool v6;
    uint64_t v7;

    v1 = (struct s_142c36ad0_33 *)sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_142c36ad0_34 *)sub_144f3a0a0(v1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_142c36ad0_35 *)v3->f0x10_64;
    v5 = (struct s_142c36ad0_36 *)v3->f0x28_64;
    v6 = v5->f0x4_32 == 7;
    v7 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v6;
    if (v4 == NULL) {
        v8 = v1->f0x644_32;
    } else {
        v8 = v1->f0x644_32;
        if (!v6 && v4->f0x4_32 == 7) {
            v7 = sub_1450aae20(v3->f0xc4_32);
        }
    }
    return (rbx & 0xffffffffffffff00) | (((v8 != 0) & this->f0x499_8) | ((uint8_t)v7 ^ 1));
}

int32_t class_146341b00::vf151(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142c36b60_33 *v3;
    struct s_142c36b60_34 *v4;
    struct s_142c36b60_35 *v5;
    struct s_142c36b60_36 *v6;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    if ((uint8_t)sub_144e2dfb0(v1) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_142c36b60_33 *)sub_144da6540(v1);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = (struct s_142c36b60_34 *)v3->f0x10a8_64;
            if (v4 == NULL) {
                v2 = v1;
            } else {
                if ((v4->f0xcb2_8 & 4) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_14089e730(v4, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                    return 0;
                }
                v2 = 0;
            }
        }
    }
    if ((this->f0x1e4_8 & 8) != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_142c36b60_35 *)sub_1453e1070(this, 0xffffffff);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v5->f0x11c8_64 & u128(0x402040204020402, 0x402040204020402), u128(0x402040204020402, 0x402040204020402))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return 0;
        }
    }
    v6 = (struct s_142c36b60_36 *)this->f0x2e0_64;
    if (v6 == NULL) {
        return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf151();
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x643fc7fb)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 13))(v6)   != 0) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 16))(v6)   == 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 14))(v6)   != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xd1706bb)   != 0 && (v6->f0x28_8 & 1) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xd809b33)   != 0 && (v6->f0x58_8 & 0xe0) == 96) {
        return 0;
    }
    return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf151();
}

void class_146341b00::vf153(uint8_t a2)
{
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf153(a2);
    sub_142c38730(this, a2); return;
}

int8_t class_146341b00::vf159()
{
    struct s_142c36cc0_32 *v1;
    struct s_142c36cc0_33 *v2;
    struct s_142c36cc0_34 *v3;
    uint64_t v4, v7;
    struct s_142c36cc0_35 *v5;
    struct s_142c36cc0_36 *v6;

    v1 = (struct s_142c36cc0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144dd7510(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (sub_1450aae30(((struct s_1402a1a50_0 *)(this))) != 0) {
        return 0;
    }
    v2 = (struct s_142c36cc0_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c36cc0_34 *)v2->f0x90_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_142c36cc0_35 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x28_64;
        }
    }
    v6 = (struct s_142c36cc0_36 *)v2->f0x88_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v6 = (struct s_142c36cc0_36 *)v6->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x28_64;
        }
    }
    if (v4 != 0) {
        if (v4 == v7) {
            return 1;
        }
    }
    return 0;
}

void class_146341b00::vf163()
{
    struct class_146341b00 *self = this;
    uint64_t r15;
    struct s_142c36d50_32 *v1;
    void *v2, *v4, *v8, *v11, *v18, *v24, *v28, *v42;
    struct s_142c36d50_33 *v3;
    struct s_142c36d50_34 *v5;
    uint32_t v6, v9, v10, v14, v16, v19, v23, v25, v26, v27, v29, v32, v33, v40, v43;
    struct s_142c36d50_35 *v7;
    bool v12;
    uint8_t v13;
    uint64_t v15, v17, v20, v30, v31;
    struct s_142c36d50_36 *v21;
    struct s_142c36d50_37 *v22;
    uint128_t v34, v37, v38, v39;
    struct s_142c36d50_38 *v35;
    struct s_142c36d50_39 *v36;
    struct s_142c36d50_40 *v41;
    struct s_142c36d50_41 *v44;
    uint64_t local_e0;
    uint8_t local_d8[56];
    uint32_t local_a0;
    uint128_t local_88;

    v1 = (struct s_142c36d50_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c36d50_33 *)sub_144f3a0a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    v5 = (struct s_142c36d50_34 *)v3->f0x10_64;
    if (((v5 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_142c36d50_35 *)sub_1451cada0(v6);
    if (v7 == NULL) {
        v8 = ((char *)(v4)) + 4;
        v9 = *(uint32_u *)v8;
        local_e0 = (uint64_t)v8;
        if (v9 != 1 || self->f0x49a_8 == 0) goto L_b29;
    } else {
        v10 = v7->f0x644_32;
        v11 = ((char *)(v4)) + 4;
        local_e0 = (uint64_t)v11;
        v12 = v10 != 0;
        v13 = v12;
        v14 = *(uint32_u *)v11;
        r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v14 == 1);
        if (v14 != 1 || self->f0x49a_8 == 0) goto L_b23;
        if (v12) {
            v13 = 1;
            goto L_b19;
        }
    }
    *(ptr_u *)&local_d8[48] = v7;
    v15 = ((uint64_t)(sub_1450e1520(v6)));
    if (v15 != 0) {
        *(uint32_u *)&local_d8[8] = 0;
        *(uint8_t *)&local_d8[12] = 0;
        *(uint16_u *)&local_d8[13] = 257;
        *(uint64_u *)local_d8 = 0x300000000;
        *(uint32_u *)&local_d8[15] = 0;
        *(uint16_u *)&local_d8[19] = 0;
        *(uint128_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[40] = 0;
        sub_140532b80(((void *)(v15 + 16)), ((void *)(sub_140b19220(v6))), 0, ((struct s_140532b80_3 *)(local_d8)));
        r15 = (uint64_t)local_d8;
    }
    *(uint64_u *)&local_d8[4] = 3;
    *(uint8_t *)&local_d8[12] = 0;
    *(uint16_u *)&local_d8[13] = 257;
    *(uint32_u *)&local_d8[15] = 0;
    *(uint16_u *)&local_d8[19] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint128_u *)&local_d8[24] = 0;
    v16 = self->f0x1e4_32 & 8;
    v13 = v16 >> 3;
    if (v16 == 0) {
        if (self->f0x488_64 != 0 && self->f0x490_64 != 0) {
            v17 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
            if (v17 != 0) {
                *(uint32_u *)local_d8 = 2;
                sub_140532b80(((void *)(v17 + 16)), ((char *)((void *)self)) + 1160, 0, ((struct s_140532b80_3 *)(local_d8)));
            }
        }
    } else {
        v18 = *(ptr_u *)&local_d8[48];
        *(uint32_u *)local_d8 = 1;
        r15 = (uint64_t)v18 + 5136;
        sub_142565ef0(((struct s_142565ef0_0 *)(&local_a0)));
        sub_142562880(((struct s_140407090_0 *)(r15)), &local_a0, ((struct s_140532b80_3 *)(local_d8)));
    }
L_b19:
    self->f0x49a_8 = 0;
    *(uint128_u *)&self->f0x488_64 = *(uint128_t *)&g_14abb6900;
    v19 = v1->f0x9c_32;
    v20 = sub_144da28f0(v19);
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v20 != 0) {
        v21 = (struct s_142c36d50_36 *)sub_144da6540(v19);
        if (v21 != NULL) {
            v22 = (struct s_142c36d50_37 *)v21->f0x10a8_64;
            if (v22 != NULL) {
                v22->f0xcb1_8 = v22->f0xcb1_8 & 0xdf;
            }
        }
    }
L_b23:
    if (self->f0x499_8 == 1 && v13 != 0 && (uint8_t)r15 != 0 && v5->f0x4_32 == 7) {
        v23 = self->f0x1e0_32;
        if ((v23 >> 21) & 1) {
            self->f0x1e0_32 = v23 & 0xffdfffff;
        }
    }
L_b29:
    v24 = (void *)local_e0;
    v25 = *(uint32_u *)v24;
    if (v25 != 7) {
        v26 = v25;
    } else {
        v27 = *(uint32_u *)&g_149fefaf8;
        local_a0 = 0x6bc4afe8;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_149fefb00;
            v29 = v27 - 1;
            v30 = v29 & 0x6bc4afe8;
            for (;;) {
                v31 = v30 << 3;
                v32 = *(uint32_u *)(((char *)(v28)) + v31);
                if (v32 == 0) break;
                if (v32 != 0x6bc4afe8) goto continue_142c37044;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_d8)), &local_a0);
                v33 = *(uint32_u *)(*(uint64_u *)local_d8 + ((uint64_t)*(uint32_u *)&local_d8[12] << 3) + 4);
                if ((int32_t)v33 < 0 || !((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v33 >> 5) << 2) + 24) >> (v33 & 0x1f)) & 1)) break;
                goto L_b47;
            continue_142c37044:
                v30 = (uint32_t)((v31 + 8) >> 3) & v29;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140d1b500(v1) != 0), 0)) {
            v34 = 0;
        } else {
            v35 = (struct s_142c36d50_38 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v35 == NULL) {
                v34 = 0;
            } else {
                v36 = (struct s_142c36d50_39 *)v35->f0x1f30_64;
                if (v36 == NULL || v36->f0x98_8 != 1) {
                    v34 = 0;
                } else {
                    v37 = *(uint32_u *)&g_149dc61f0;
                    VCALL(v36, 14)(v36, local_d8);
                    v38 = *(uint128_t *)local_d8;
                    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v34 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38));
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, 0)) & 7) != 0) {
            v40 = v1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v40) != 0) {
                v41 = (struct s_142c36d50_40 *)sub_144da6540(v40);
                if (v41 != NULL) {
                    v42 = (void *)v41->f0x10a8_64;
                    if (v42 != NULL) {
                        local_88 = v34;
                        sub_1440fc000(v42, &local_88);
                    }
                }
            }
        }
    L_b47:
        v43 = *(uint32_u *)v24;
        if (v43 == 7) {
            if ((uint8_t)sub_1408a62e0(v3->f0xc4_32) != 0) {
                return;
            }
            self->f0x480_32 = (uint32_t)sub_1411d3de0(v3->f0x0_32, v3->f0x38_32);
            if (!(0.0f > self->f0x484_f32)) goto L_b53;
            self->f0x484_32 = (uint32_t)sub_140fc8c60(v3);
            goto L_b53;
        }
        v26 = v43;
    }
    if (v26 != 10) {
        return;
    }
    if ((uint8_t)sub_142c386f0(((void *)(self->f0x2e0_64))) == 0) {
        return;
    }
L_b53:
    v44 = (struct s_142c36d50_41 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v44 != NULL) {
        v44->f0x1ad_8 = 1;
    }
    return;
}

int8_t class_146341b00::vf166(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    struct s_142c37200_32 *v1;
    struct s_142c37200_33 *v2;
    uint32_t v3, v4;
    struct s_142c37200_34 *v5;
    struct s_142c37200_35 *v6;
    uint64_t v7;

    if (a2->f0x4_32 != 7 || a3->f0x4_32 != 1) {
        v1 = (struct s_142c37200_32 *)sub_1407e33a0(this, 0);
        if (v1 != NULL) {
            if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_142c37200_33 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0 || a3->f0x4_32 != 7) {
        v4 = v3;
    } else {
        if ((uint8_t)sub_140d1b500(v2) != 0) {
            return 0;
        }
        v4 = v2->f0x9c_32;
    }
    v5 = (struct s_142c37200_34 *)sub_144f3a1d0(v4);
    if (v5 != NULL) {
        v6 = (struct s_142c37200_35 *)v5->f0x660_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1450aae20(v6->f0xc4_32) != 0) {
                return 0;
            }
        }
    }
    v7 = sub_143206b20(v2);
    if (__builtin_expect(!!((uint8_t)v7 == 0 || a3->f0x4_32 == 1), 0)) {
        return 1;
    }
    return 0;
}

uint64_t class_146341b00::vf168(struct s_142c372b0_1 *a2)
{
    struct s_142c372b0_32 *v1, *v113;
    uint8_t v2;
    struct s_142c372b0_34 *v3;
    bool v4, v6, v11, v111, v118;
    int32_t v5, v8, v17, v18, v29, v58, v110, v114, v119;
    struct s_142c372b0_36 *v7;
    struct s_142c372b0_35 *v9;
    struct s_142c372b0_37 *v10;
    struct s_142c372b0_38 *v12;
    struct s_143b01160_0 *v13;
    struct s_142c372b0_39 *v14;
    uint64_t v15, v23, v30, v34, v49, v50, v53, v54, v56, v59, v70, v78;
    struct s_142c372b0_40 *v16;
    struct s_142c372b0_41 *v19;
    struct s_142c372b0_42 *v20, *v21;
    struct s_142c372b0_43 *v22;
    struct s_140fc8c60_0 *v24;
    uint128_t v25, v27, v31, v32, v33, v35, v36, v60, v61, v62, v63, v65, v66, v67, v68, v71, v72, v73,
        v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108;
    struct s_142c372b0_44 *v26;
    struct s_142c372b0_45 *v28;
    struct s_142c372b0_46 *v37;
    struct s_142c372b0_47 *v38;
    struct s_142c372b0_48 *v39, *v40;
    struct s_142c372b0_49 *v41;
    struct s_142027b90_1 *v42;
    struct s_142c372b0_50 *v43;
    struct s_142c372b0_51 *v44;
    struct s_140d1c240_2 *v45;
    struct s_140d1c240_1 *v46;
    struct s_142c372b0_52 *v47;
    struct s_142c372b0_53 *v48;
    struct s_142c372b0_55 *v51;
    struct s_142c372b0_57 *v52, *v64;
    struct s_1440fbfc0_0 *v55;
    struct s_142c372b0_58 *v57;
    int16_t v69;
    struct s_1420b1da0_0 *v109;
    struct s_142c372b0_60 *v112;
    struct s_142c372b0_61 *v115;
    struct s_142c372b0_62 *v116;
    struct s_142c372b0_63 *v117, *v120;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_142c372b0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32 == 7;
    }
    v3 = (struct s_142c372b0_34 *)this->f0x10_64;
    v4 = *(uint32_u *)(a2->f0x20_64 + 4) != 7;
    if ((~v2 & v4) == 0) {
        v5 = this->f0x1e0_32;
        if (!((v5 >> 21) & 1)) {
            this->f0x1e0_32 = v5 | 0x200000;
        }
    }
    v6 = v3 == NULL;
    if (v6) {
        v7 = NULL;
    } else {
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v8) == 0) {
            v7 = NULL;
        } else {
            v9 = (struct s_142c372b0_35 *)sub_144da6540(v8);
            if (v9 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_142c372b0_36 *)v9->f0x10a8_64;
            }
        }
    }
    if (!v4) {
        local_158 = (uint64_t)v7;
        v10 = (struct s_142c372b0_37 *)sub_1453e1070(this, 0xffffffff);
        v11 = v10 == NULL;
        if (!v11) {
            v12 = (struct s_142c372b0_38 *)v10->f0x340_64;
            if (v12 != NULL) {
                v13 = (struct s_143b01160_0 *)sub_14504f500(v12->f0x9c_32);
                if (v13 != NULL) {
                    v14 = (struct s_142c372b0_39 *)sub_1406bc060(v10);
                    if (v14 == NULL) {
                        v15 = 0;
                    } else {
                        v15 = v14->f0x20_32;
                    }
                    v16 = (struct s_142c372b0_40 *)v10->f0x18_64;
                    if (v16 == NULL) {
                        v17 = 1;
                        v18 = 0;
                    } else {
                        v19 = (struct s_142c372b0_41 *)v16->f0x10_64;
                        v17 = v19->f0x1c_32;
                        v18 = v19->f0x18_32;
                    }
                    sub_143b01160(v13, v15, v10->f0x10_32, v16->f0x20_32, ((uint64_t)(v3)), 0, v18, 0x3f800000, v17, 0);
                }
            }
        }
        if (v6) {
            v20 = (struct s_142c372b0_42 *)&g_14abb6900;
        } else {
            v20 = (struct s_142c372b0_42 *)sub_142ee5190(((struct s_142ee5190_0 *)(((char *)(sub_1450ab0d0(v3->f0x9c_32))) + 400)));
        }
        if (v11) {
            v21 = (struct s_142c372b0_42 *)&g_14abb6900;
        } else {
            v22 = (struct s_142c372b0_43 *)sub_1401ec990(v10);
            v21 = ((v22->f0x0_64 ^ v20->f0x0_64) | (v20->f0x8_64 ^ v22->f0x8_64)) != 0 ? v20 : (struct s_142c372b0_42 *)&g_14abb6900;
        }
        *(uint128_u *)(((char *)((void *)this)) + 1160) = *(uint128_u *)v21;
        v23 = sub_142c37f40(((void *)(a2->f0x20_64)));
        v7 = (struct s_142c372b0_36 *)local_158;
        if (__builtin_expect(!!((uint8_t)v23 != 0), 1)) {
            v24 = (struct s_140fc8c60_0 *)a2->f0x8_64;
            if (v24 == NULL) {
                v25 = 0;
            } else {
                v25 = sub_140fc8c60(v24);
            }
            sub_142c37ff0(this, v25);
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v26 = (struct s_142c372b0_44 *)sub_144d9f7c0(v3->f0x9c_32);
                if (v26 == NULL) {
                    v27 = 0;
                } else {
                    v28 = (struct s_142c372b0_45 *)v26->f0x1f30_64;
                    v29 = v26->f0x149c_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        if (v29 - 2 <= 2) {
                            v27 = 0;
                            goto L_b40;
                        }
                        if (v29 != 1) {
                            v30 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v26)) + 5264)), ((struct s_1400016d0_33 *)(v26->f0x8_64 & 0xfffffffffffffff0)), local_148, 0, 0));
                        } else {
                            v30 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v30 = 0;
                    }
                    if (v28 == NULL) {
                        v27 = 0;
                    } else if ((uint8_t)v30 > 1 || v28->f0x98_8 != 1) {
                        v27 = 0;
                    } else {
                        v31 = *(uint32_u *)&g_149dc61f0;
                        VCALL(v28, 14)(v28, local_148);
                        v32 = *(uint128_t *)local_148;
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v27 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32));
                        v34 = ((uint64_t)(sub_1453aaf60(1)));
                        local_108 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                        sub_144dc3790(&local_108, &local_e8);
                        v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, local_e8), *(uint128_u *)(v34 + 16)), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                            v27 = 0;
                        }
                    }
                }
            L_b40:
                v37 = (struct s_142c372b0_46 *)sub_144da6540(v3->f0x9c_32);
                if (v37 != NULL) {
                    v38 = (struct s_142c372b0_47 *)v37->f0x10b0_64;
                    if (v38 != NULL) {
                        v39 = (struct s_142c372b0_48 *)v38->f0x4e0_64;
                        v40 = (struct s_142c372b0_48 *)v38->f0xf80_64;
                        if (!(v39 == NULL)) {
                            if (v40 != v39) goto L_b56;
                            if (v39->f0x30_8 != 3) goto L_b56;
                        } else {
                            if (v40 == NULL) goto L_b79;
                            if (v40->f0x30_8 != 3) {
                                v39 = v40;
                                goto L_b56;
                            }
                            v41 = (struct s_142c372b0_49 *)sub_144ef6280(v40->f0x9c_32);
                            if (v41 != NULL && ((v41->f0x91_8 & 0x20) != 0 || (v41->f0x11c_32 >> 13) & 1)) goto L_b79;
                            v39 = v40;
                        }
                        v42 = (struct s_142027b90_1 *)sub_140ba8580(this);
                        if ((uint8_t)sub_142c2fd10(v3, v39->f0x9c_32, v42) == 0) goto L_b79;
                    L_b56:
                        if (v39->f0x30_8 == 3) {
                            if ((uint8_t)sub_144e23920(v39->f0x9c_32) == 0) {
                                v43 = (struct s_142c372b0_50 *)sub_144da6540(v3->f0x9c_32);
                                if (v43 != NULL) {
                                    v44 = (struct s_142c372b0_51 *)v43->f0x10c8_64;
                                    if (v44 != NULL) {
                                        v45 = (struct s_140d1c240_2 *)sub_144fe8890(((struct s_140001440_32 *)(v44->f0x8_64)), v44->f0xfc0_32);
                                        if (v45 != NULL) {
                                            v46 = (struct s_140d1c240_1 *)sub_140ba8560(this);
                                            if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(this->f0x10_64)), v46, v45) != 0) {
                                                sub_1440fbfe0(((struct s_140cc94e0_32 *)(local_158)), v45);
                                            }
                                        }
                                    }
                                }
                                local_118 = *(uint128_t *)(((char *)((void *)v39)) + 112);
                                sub_144dc3790(&local_118, local_148);
                                v27 = *(uint128_t *)local_148;
                                v47 = (struct s_142c372b0_52 *)sub_144da6540(v3->f0x9c_32);
                                if (v47 != NULL) {
                                    v48 = (struct s_142c372b0_53 *)v47->f0x10b8_64;
                                    if (v48 != NULL) {
                                        if ((uint8_t)sub_1440f8070((uint8_t)v48->f0x14_32) != 0) goto L_b77;
                                    }
                                }
                                v49 = v38->f0x1038_64;
                                v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v49 << 4);
                                if (*(uint16_u *)(v50 + 8) == (uint16_t)(v49 >> 16)) {
                                    v51 = ((struct s_142c372b0_55 *)(*(ptr_u *)v50));
                                    if (v51 != NULL) {
                                        v52 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                                        if (v52 != NULL) {
                                            v53 = v49 >> 32;
                                            if (v52->f0x10_8 != 6 || (uint16_t)(v49 >> 32) == 0xfffe) {
                                                v54 = v49;
                                                v55 = (struct s_1440fbfc0_0 *)local_158;
                                            } else {
                                                *(uint64_u *)&local_148[24] = v53;
                                                local_150 = v49;
                                                *(uint64_u *)&local_148[40] = (uint16_t)v49;
                                                *(ptr_u *)&local_148[32] = v52;
                                                v56 = ((uint64_t)(sub_1403dc2f0(v51, v53)));
                                                v57 = ((struct s_14048b700_65 *)(*(ptr_u *)&local_148[32]));
                                                v58 = *(uint64_u *)&local_148[40];
                                                v54 = local_150;
                                                if ((uint16_t)v56 == 0xffff || (uint16_t)v56 >= v57->f0x9a_16 || *(uint64_u *)(v57->f0x70_64 + ((uint64_t)(uint16_t)v56 << 3)) == 0) goto L_b77;
                                                v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v58 << 4);
                                                if (*(uint16_u *)(v59 + 8) != (uint16_t)(v49 >> 16)) {
                                                    v60 = 0;
                                                    v61 = 0x3f800000;
                                                    v62 = u128(0x3f800000, 0x0);
                                                    v55 = (struct s_1440fbfc0_0 *)local_158;
                                                    v63 = 0x3f80000000000000;
                                                    goto L_b107;
                                                }
                                                v55 = (struct s_1440fbfc0_0 *)local_158;
                                                v51 = ((struct s_142c372b0_55 *)(*(ptr_u *)v59));
                                                if (v51 == NULL) {
                                                    v60 = 0;
                                                    v61 = 0x3f800000;
                                                    v62 = u128(0x3f800000, 0x0);
                                                    v63 = 0x3f80000000000000;
                                                    goto L_b107;
                                                }
                                                v53 = *(uint64_u *)&local_148[24];
                                            }
                                            v64 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                                            if (v64 == NULL || v64->f0x10_8 != 6 || (uint16_t)v53 == 0xfffe) {
                                                v65 = 0x3f800000;
                                                v66 = 0x3f80000000000000;
                                                v67 = u128(0x3f800000, 0x0);
                                                v68 = 0;
                                            } else {
                                                local_150 = v54;
                                                v69 = (uint16_t)sub_1403dc2f0(v51, v53);
                                                if (v69 == 0xffff) {
                                                    v65 = 0x3f800000;
                                                    v66 = 0x3f80000000000000;
                                                    v67 = u128(0x3f800000, 0x0);
                                                    v68 = 0;
                                                    v55 = (struct s_1440fbfc0_0 *)local_158;
                                                    v54 = local_150;
                                                } else {
                                                    v55 = (struct s_1440fbfc0_0 *)local_158;
                                                    v54 = local_150;
                                                    if (v69 >= v64->f0x9a_16) {
                                                        v65 = 0x3f800000;
                                                        v66 = 0x3f80000000000000;
                                                        v67 = u128(0x3f800000, 0x0);
                                                        v68 = 0;
                                                    } else {
                                                        v70 = v64->f0x78_64 + ((uint32_t)v69 << 6);
                                                        v65 = *(uint128_t *)v70;
                                                        v66 = *(uint128_t *)(v70 + 16);
                                                        v67 = *(uint128_t *)(v70 + 32);
                                                        v68 = *(uint128_t *)(v70 + 48);
                                                    }
                                                }
                                            }
                                            v71 = *(uint128_t *)(((char *)((void *)v51)) + 128);
                                            v72 = *(uint128_t *)(((char *)((void *)v51)) + 80);
                                            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v71);
                                            v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                            v76 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75);
                                            v77 = v_fround_rtz32x4(v_fmul32x4(v74, v76));
                                            v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
                                            v79 = ((uint128_t)v78 << 64) | v78;
                                            v80 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v79, 0, 1, 2, 4);
                                            v81 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                            v84 = rsqrtps(v83);
                                            v85 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v51)) + 96), 4, 5, 6, 3);
                                            v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                                            v87 = rcpps(v86);
                                            v88 = v_select32x4(v_fcmp_oeq32x4(v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
                                            v89 = v_fmul32x4(v65, v88);
                                            v90 = v_fmul32x4(v66, v88);
                                            v91 = v_fmul32x4(v88, v67);
                                            v92 = (uint32_t)v89;
                                            v93 = (uint32_t)v90;
                                            v94 = (uint32_t)v91;
                                            v95 = (uint32_t)v68;
                                            v96 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v51)) + 112), 4, 5, 6, 3);
                                            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v72, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v80)));
                                            v98 = v_shuffle32x4(v97, v79, 0, 1, 2, 4);
                                            v99 = v_fround_rtz32x4(v_fmul32x4(v98, v76));
                                            v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                                            v60 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v80), 0, 1, 2, 7);
                                            v61 = v_fmuladd32x4(v96, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v72)));
                                            v62 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v72))), 0, 0, 1, 2, 7);
                                            v63 = v_shuffle32x4(v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v72))), 0, 0, 1, 2, 7);
                                        L_b107:
                                            v101 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                                            v102 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
                                            v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v104 = v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v60);
                                            v105 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v38)) + 4208), v104);
                                            v106 = (uint32_t)v105;
                                            v107 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v101, v102, 2, 6, 3, 7), v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v102, 0, 4, 1, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                                            v108 = (uint32_t)v107;
                                            *(uint128_t *)local_148 = v107;
                                            sub_1440fbfc0(v55, v54, local_148);
                                            v27 = v_fmuladd32x4(v62, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v104)));
                                            goto L_b79;
                                        }
                                    }
                                }
                            L_b77:
                                v109 = (struct s_1420b1da0_0 *)sub_144fa0d70(v39->f0x9c_32);
                                if (v109 != NULL) {
                                    sub_1420b1da0(v109, local_148, v3);
                                    v27 = *(uint128_t *)local_148;
                                }
                            }
                        }
                    }
                }
            L_b79:
                v7 = (struct s_142c372b0_36 *)local_158;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0) {
                    local_f8 = v27;
                    sub_1440fc000(v7, &local_f8);
                }
            }
        }
    }
    v110 = v3->f0x9c_32;
    v111 = *(uint32_u *)(a2->f0x20_64 + 4) != 1;
    if ((v2 | (((uint8_t)sub_144da28f0(v110) ^ 1) | v111)) == 0) {
        if (v7 != NULL) {
            v112 = (struct s_142c372b0_60 *)sub_144f3a1d0(v110);
            if (v112 != NULL && v112->f0x644_32 != 0) {
                v7->f0xcb1_8 = v7->f0xcb1_8 & 0xdf;
            }
            if (this->f0x499_8 == 0) {
                v7->f0xc9c_32 = 0;
                v7->f0xcb2_8 = v7->f0xcb2_8 | 1;
            }
        }
        this->f0x49a_8 = (this->f0x1e4_8 >> 3) & 1;
    }
    v113 = (struct s_142c372b0_32 *)a2->f0x10_64;
    if (v113 != NULL && v113->f0x4_32 == 1) {
        this->f0x498_16 = 0;
    }
    v114 = v3->f0x9c_32;
    v115 = (struct s_142c372b0_61 *)sub_1451cada0(v114);
    if (!v4 && v115 != NULL) {
        v116 = (struct s_142c372b0_62 *)sub_1450e1520(v114);
        if (__builtin_expect(!!(v116 == NULL), 0)) {
            v115 = (struct s_142c372b0_61 *)v116;
        } else {
            v117 = (struct s_142c372b0_63 *)v116->f0x90_64;
            v118 = v117 != NULL;
            if (*(uint128_u *)(v118 ? (uint64_t)v117 : (uint64_t)&g_14abb6900) != *(uint128_u *)(((char *)((void *)this)) + 560)) {
                v115 = (struct s_142c372b0_61 *)v116;
            } else {
                v119 = v116->f0x98_32;
                v115->f0x6fc_32 = 4;
                v120 = v118 ? v117 : (struct s_142c372b0_63 *)&g_14ab6c9c8;
                *(uint128_u *)(((char *)((void *)v115)) + 1760) = *(uint128_u *)v120;
                v115->f0x6f0_64 = v120->f0x10_64;
                v115->f0x6f8_32 = v119;
                v115 = (struct s_142c372b0_61 *)(uint64_t)v119;
            }
        }
    }
    return (uint64_t)v115;
}

uint64_t class_146341b00::vf169(struct s_142c37da0_1 *a2)
{
    void *v1, *v5, *v7;
    struct s_142c37da0_32 *v2;
    struct s_142c37da0_33 *v3;
    struct s_142c37da0_34 *v4;
    uint32_t v6, v8, v11, v12, v15;
    uint64_t v9, v10;
    struct s_142c37da0_36 *v13;
    struct s_14246f560_0 *v14;
    struct s_142c37da0_38 *v16;
    struct s_142c37da0_39 *v17;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)(((char *)(v1)) + 4) == 10) {
        v2 = (struct s_142c37da0_32 *)sub_1404e8910(this, 0xffffffff);
        if (v2 != NULL) {
            v3 = (struct s_142c37da0_33 *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = (struct s_142c37da0_34 *)v3->f0x28_64;
                if (v4 != NULL && (*(uint8_t *)(v4->f0x10_64 + 868) & 8) != 0) {
                    v2->f0x11c9_8 = v2->f0x11c9_8 | 4;
                }
            }
            sub_14254fc40(v2, *(uint32_u *)&g_14abbef40, ((void *)(this->f0x10_64)));
            sub_14254fcf0(v2);
        }
    }
    v5 = (void *)a2->f0x20_64;
    if (*(uint32_u *)(((char *)(v5)) + 4) == 9) {
        v6 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v6 - 1;
            v9 = v8 & 0x8b081223;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (__builtin_expect(!!(v11 == 0x8b081223), 1)) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v12 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v12 < 0 || !((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
                    v13 = (struct s_142c37da0_36 *)a2->f0x10_64;
                    if (v13 == NULL || v13->f0x4_32 != 10) break;
                    v14 = (struct s_14246f560_0 *)sub_1404e8910(this, 0xffffffff);
                    if (v14 == NULL) break;
                    sub_14246f560(v14);
                    break;
                }
                if (v11 == 0) break;
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
        }
    }
    v15 = *(uint32_u *)(a2->f0x20_64 + 4);
    if (v15 != 7) {
        if (v15 != 11) {
            return v15;
        }
        v1 = (void *)sub_1404e8910(this, 0xffffffff);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v16 = ((struct s_142c37da0_38 *)(*(ptr_u *)(((char *)(v1)) + 40)));
        if (v16 != NULL) {
            v17 = (struct s_142c37da0_39 *)v16->f0x28_64;
            if (v17 != NULL && (*(uint8_t *)(v17->f0x10_64 + 868) & 8) != 0) {
                *(uint8_t *)(((char *)(v1)) + 4553) = *(uint8_t *)(((char *)(v1)) + 4553) & 0xfb;
            }
        }
        return sub_141834a10(((struct s_1400b3550_1 *)(v1)));
    }
    this->f0x498_8 = 1;
    return v15;
}

int8_t sub_142c37f40(void *a1)
{
    uint32_t v1, v2, v5, v8, v9, v10;
    uint8_t v3;
    void *v4;
    uint64_t v6, v7;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a1 != NULL) {
        v1 = *(uint32_u *)(((char *)(a1)) + 4);
        v2 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0x6bc4afe8;
        if (v2 == 0) {
            v3 = 0;
            return (v1 == 7) & v3;
        }
        v4 = *(ptr_u *)&g_149fefb00;
        v5 = v2 - 1;
        v6 = v5 & 0x6bc4afe8;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            if (v8 == 0) break;
            if (v8 != 0x6bc4afe8) goto continue_142c37f8d;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
            v9 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
            if ((int32_t)v9 < 0) break;
            v10 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(v9 >> 5) << 2) + 24);
            v3 = (v10 >> (v9 & 0x1f)) & 1;
            return (v1 == 7) & v3;
        continue_142c37f8d:
            v6 = (uint32_t)((v7 + 8) >> 3) & v5;
        }
        v3 = 0;
        return (v1 == 7) & v3;
    }
    return 0;
}

void sub_142c37ff0(struct class_146341b00 *a1, float a2)
{
    struct s_142c37ff0_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_140c3e1c0_2 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v6;
    uint64_t v37;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[240];
    uint128_t local_458;
    uint128_t local_3c8;

    v1 = (struct s_142c37ff0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    v4 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(v2);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v6 = ((char *)((void *)a1)) + 336;
    sub_14048ab90(((struct s_1401013c0_1 *)(sub_144edcb00(v6))), &local_3c8);
    v7 = local_3c8;
    local_578 = 0;
    if ((uint8_t)sub_140982b80(((struct class_1464029b0 *)(v6)), &local_578, 0) != 0) {
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = (uint128_t)as_u32(a2 + *(float_u *)&g_149dc61e8);
        v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), local_578, v7);
        local_588 = v7;
        v11 = v_shuffle32x4(v10, local_588, 0, 1, 2, 7);
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v11));
        v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v7 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    }
    local_598 = v_sub16x8(v7, v5);
    v14 = v_shuffle32x4(v_fsub32x4(v7, v5), local_598, 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = (uint64_t)v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)v19) > 0.0f) {
        v16 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(rsqrtps(v19), v16);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    }
    local_568 = v16;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_3c8 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v5);
    ((struct class_1465f6360 *)((struct class_1465f6360 *)local_558))->ctor(&local_3c8, 0.7853982f);
    sub_143549950(((struct class_1465f6360 *)(local_558)), &local_568);
    *(uint32_u *)&local_558[236] = *(uint32_u *)&local_558[236] | 0x285;
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3c8))->ctor_3();
    sub_142c383e0(((struct class_14641c458 *)(&local_3c8)), 46, ((struct s_141263ce0_1 *)(local_558)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(&local_458)), ((struct class_14641c458 *)(&local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 928)), ((struct class_1461bf888 *)(&local_458)));
    v21 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), 0x3f80000000000000);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v16);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v29, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v30 = u128(0x3f80000000000000, 0x0);
    } else {
        v31 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v29, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), u128(0x3f800000, 0x0), v26);
        v32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7))), v_fadd32x4(v29, 0x3f800000), 0, 1, 2, 4);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    }
    local_458 = v30;
    sub_140881a00(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)), ((uint64_t)(&local_458)), 0xbc6176a3, v4);
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3c8))->dtor();
    *(ptr_u *)local_558 = (void *)&g_1465f6360;
    if (*(uint16_u *)&local_558[226] != 0) {
        v37 = *(uint64_u *)&local_558[216];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    return;
}

void sub_142c383e0(struct s_142c383e0_0 *a1, uint32_t a2, struct s_142c383e0_2 *a3)
{
    struct s_142c383e0_32 *v1, *v11;
    struct s_142c383e0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v16, v19, v20;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v14, *v18;
    v256_t v12;
    uint16_t v15, v17;

    v1 = (struct s_142c383e0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1465f6360;
            *(uint128_t *)(((char *)((void *)v11)) + 48) = *(uint128_t *)(((char *)((void *)a3)) + 48);
            *(uint32_u *)(((char *)((void *)v11)) + 64) = a3->f0x40_32;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 80)));
            v12 = *(v256_u *)(((char *)((void *)a3)) + 176);
            *(v256_u *)(((char *)((void *)v11)) + 144) = *(v256_u *)(((char *)((void *)a3)) + 144);
            *(v256_u *)(((char *)((void *)v11)) + 176) = v12;
            *(uint64_u *)(((char *)((void *)v11)) + 208) = a3->f0xd0_64;
            v13 = ((char *)((void *)v11)) + 216;
            *(uint64_u *)v13 = 0;
            v14 = ((char *)((void *)v11)) + 224;
            *(uint32_u *)v14 = 0;
            v15 = a3->f0xe0_16;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                *(uint16_u *)v14 = v15;
                *(uint16_u *)(((char *)((void *)v11)) + 226) = v15;
                v16 = sub_144d9c140(4, (uint32_t)v15 << 2);
                *(uint64_u *)v13 = v16;
                v17 = *(uint16_u *)v14;
                if (v17 != 0) {
                    v18 = (void *)a3->f0xd8_64;
                    v19 = (uint32_t)v17 << 2;
                    v20 = 0;
                    for (;;) {
                        *(uint32_u *)(v16 + v20) = *(uint32_u *)(((char *)(v18)) + v20);
                        v20 = v20 + 4;
                        if (v19 == v20) break;
                    }
                }
            }
            *(uint128_u *)(((char *)((void *)v11)) + 232) = *(uint128_u *)(((char *)((void *)a3)) + 232);
            if (a1->f0x48_64 != (uint64_t)v11) {
                a1->f0x48_64 = (uint64_t)v11;
                a1->f0x50_8 = 0;
            }
            if (a2 == 25) {
                a1->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1465f6360 *class_1465f6360::vf0(uint64_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_142c385b0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_1465f6360_vtbl *)((void *)&g_1465f6360));
    if (__builtin_expect(!!(this->f0xe2_16 != 0), 0)) {
        v1 = this->f0xd8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, this);
    }
    return this;
}

int8_t class_1465f6360__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2ebef6f0) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1465f6360__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2ebef6f0;
    return a2;
}

uint64_t sub_142c386f0(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x643fc7fb)   != 0) {
            return VCALL(a1, 17)(a1);
        }
    }
    return 0;
}

void sub_142c38730(struct class_146341b00 *a1, uint64_t a2)
{
    struct s_142c38730_32 *v1;
    uint32_t v2, v8, v9, v12, v14, v17, v18, v19, v20, v22, v25, v26, v27, v28, v31, v34, v36, v49, v50,
        v51;
    uint64_t v3, v15, v16, v23, v24, v32, v33, v38, v46;
    void *v4, *v6, *v7, *v13, *v21, *v30, *v43;
    struct s_142c38730_33 *v5;
    uint8_t v10, v11, v29, v35, v39, v40, v41;
    struct s_142c38730_34 *v37;
    struct s_142c38730_35 *v42;
    struct s_14254ec90_3 *v44;
    struct s_142c38730_36 *v45;
    struct s_140140130_0 *v47;
    struct s_142c38730_37 *v48;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    v1 = (struct s_142c38730_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e238f0(v2);
    if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
        v4 = (void *)sub_144f3a1d0(v2);
        if (v4 != NULL) {
            v5 = (struct s_142c38730_33 *)sub_144f3a0a0(v4);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x28_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + 4;
                    v8 = *(uint32_u *)v7;
                    if (v8 != 9) {
                        v9 = v8;
                        v10 = 0;
                        v11 = 0;
                    } else {
                        v12 = *(uint32_u *)&g_149fefaf8;
                        *(uint32_u *)local_5c = 0x8b081223;
                        if (v12 == 0) {
                            v10 = 0;
                        } else {
                            v13 = *(ptr_u *)&g_149fefb00;
                            v14 = v12 - 1;
                            v15 = v14 & 0x8b081223;
                            for (;;) {
                                v16 = v15 << 3;
                                v17 = *(uint32_u *)(((char *)(v13)) + v16);
                                if (v17 == 0x8b081223) break;
                                if (v17 == 0) {
                                    v10 = 0;
                                    goto L_b15;
                                }
                                v15 = (uint32_t)((v16 + 8) >> 3) & v14;
                            }
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_5c);
                            v18 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v18 < 0) {
                                v10 = 0;
                            } else {
                                v10 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1;
                            }
                        }
                    L_b15:
                        v19 = *(uint32_u *)v7;
                        if (v19 != 9) {
                            v9 = v19;
                            v11 = 0;
                        } else {
                            v20 = *(uint32_u *)&g_149fefaf8;
                            *(uint32_u *)local_5c = 0xafd53e15;
                            if (v20 == 0) {
                                v11 = 0;
                            } else {
                                v21 = *(ptr_u *)&g_149fefb00;
                                v22 = v20 - 1;
                                v23 = v22 & 0xafd53e15;
                                for (;;) {
                                    v24 = v23 << 3;
                                    v25 = *(uint32_u *)(((char *)(v21)) + v24);
                                    if (v25 == 0xafd53e15) break;
                                    if (v25 == 0) {
                                        v11 = 0;
                                        goto L_b25;
                                    }
                                    v23 = (uint32_t)((v24 + 8) >> 3) & v22;
                                }
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_5c);
                                v26 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                if ((int32_t)v26 < 0) {
                                    v11 = 0;
                                } else {
                                    v11 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v26 >> 5) << 2) + 24) >> (v26 & 0x1f)) & 1;
                                }
                            }
                        L_b25:
                            v27 = *(uint32_u *)v7;
                            if (v27 != 9) {
                                v9 = v27;
                            } else {
                                v28 = *(uint32_u *)&g_149fefaf8;
                                *(uint32_u *)local_5c = 0x35861dd;
                                if (v28 == 0) {
                                    v29 = 0;
                                    v9 = *(uint32_u *)v7;
                                    v10 = v10 | v29;
                                } else {
                                    v30 = *(ptr_u *)&g_149fefb00;
                                    v31 = v28 - 1;
                                    v32 = v31 & 0x35861dd;
                                    for (;;) {
                                        v33 = v32 << 3;
                                        v34 = *(uint32_u *)(((char *)(v30)) + v33);
                                        if (v34 == 0) {
                                            v35 = 0;
                                            break;
                                        }
                                        if (v34 != 0x35861dd) goto continue_142c38916;
                                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_5c);
                                        v36 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                        if ((int32_t)v36 < 0) {
                                            v35 = 0;
                                            break;
                                        }
                                        v35 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1;
                                        break;
                                    continue_142c38916:
                                        v32 = (uint32_t)((v33 + 8) >> 3) & v31;
                                    }
                                    v9 = *(uint32_u *)v7;
                                    v10 = v10 | v35;
                                }
                            }
                        }
                    }
                    v37 = (struct s_142c38730_34 *)sub_1453e1070(a1, 0xffffffff);
                    if (v37 == NULL) {
                        v38 = 0;
                    } else {
                        v38 = sub_1450e1330(((void *)(v37->f0x28_64)), 243);
                    }
                    v39 = (v10 | (v9 == 10)) & (uint8_t)v3;
                    if ((uint8_t)v3 == 0) {
                        v40 = 0;
                        v41 = *(uint32_u *)v7 == 10;
                    } else {
                        v40 = v11 & (uint8_t)v38;
                        v41 = 0;
                    }
                    if ((v39 | v40) == 0 && v41 == 0) {
                        return;
                    }
                }
            }
        }
    }
    v42 = (struct s_142c38730_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v42 == NULL) {
        v43 = NULL;
    } else {
        v43 = (void *)v42->f0x1e68_64;
    }
    v44 = (struct s_14254ec90_3 *)sub_1453e1070(a1, 0xffffffff);
    v45 = (struct s_142c38730_36 *)sub_1451cada0(v1->f0x9c_32);
    if (v43 == NULL || v44 == NULL || v45 == NULL) {
        return;
    }
    *(uint32_u *)v43 = 0xbf800000;
    v46 = sub_144e6ea40(v1->f0x9c_32);
    if (v46 == 0) {
        v47 = NULL;
    } else {
        v47 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v46)));
    }
    if ((uint8_t)v3 != 0) {
        v48 = (struct s_142c38730_37 *)sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v48 != NULL) {
            if ((uint8_t)(v48->f0xfa_8 - 9) > 2) {
                sub_141222b40(v48->f0x9c_32, local_58, local_5c);
                if (*(uint8_t *)local_58 != 0 || *(uint8_t *)local_5c != 0) goto L_b61;
                if ((uint8_t)(v48->f0xfa_8 - 12) >= 3) {
                    if ((uint8_t)sub_144fc6490(*(uint32_u *)(v48->f0x20_64 + 92)) == 0) goto L_b55;
                }
                if ((uint8_t)sub_1412212e0(v1, v48) != 0) goto L_b61;
            }
        L_b55:
            *(uint32_u *)local_58 = 0x44efd54;
            sub_1404b8950(v47, 0x5fc5f23, local_58, 30);
        }
    }
L_b61:
    *(uint32_u *)local_58 = 0;
    if (v47 != NULL) {
        if ((uint8_t)sub_140140130(v47, 0x5fc5f23, local_58) != 0) {
            v49 = *(uint32_u *)local_58;
            if (v49 != 0 && v49 != 0x1d632ba1) {
                v45->f0x17d8_32 = v49;
                *(uint32_u *)v43 = (uint32_t)sub_1425594a0(v44, v49, *(uint32_u *)v43);
                v50 = v49;
                goto L_b66;
            }
        }
    }
    sub_14254ec90(local_5c, ((struct class_1462e6510 *)(v1)), ((struct class_1464029b0 *)(((char *)((void *)a1)) + 336)), v44, ((uint64_t)(v43)));
    v51 = *(uint32_u *)local_5c;
    v45->f0x17d8_32 = v51;
    v50 = v51;
L_b66:
    v45->f0x17dc_32 = 0;
    if (a1->f0x398_32 != v50) {
        a1->f0x398_32 = v50;
    }
    return;
}

void sub_142c38b80(struct class_146341b00 *a1)
{
    struct s_142c38b80_32 *v1;
    uint32_t v2, v4;
    struct s_14529f360_0 *v3;
    struct s_142c38b80_33 *v5;
    struct s_142c38b80_34 *v6;

    if ((uint8_t)sub_1451565c0(a1->f0x3e0_32, a1->f0x3f8_32) == 0) {
        return;
    }
    v1 = (struct s_142c38b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1419f18e0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 928)));
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_142c38b80_33 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_142c38b80_34 *)v5->f0x10b8_64;
        if (v6 != NULL) {
            v6->f0xe54_8 = v6->f0xe54_8 & 0xfd;
        }
    }
    return;
}

void sub_142c38c00(struct class_146341b00 *a1)
{
    struct s_142c38c00_33 *v1;
    struct s_142c38c00_34 *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_142c38c00_35 *v5;

    v1 = (struct s_142c38c00_33 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c38c00_34 *)sub_1453e1070(a1, 0xffffffff);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x340_64;
        if (v4 == 0) {
            v3 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = (uint32_t)((v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
    }
    v1->f0x162c_32 = v3;
    return;
}

struct class_146341b00 *class_146341b00::ctor_2(struct class_146341b00 *a2)
{
    uint64_t v1, v2;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor_2(((struct class_146342a00 *)(a2)));
    this->vt = ((struct class_146341b00_vtbl *)((void *)&g_146341b00));
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    this->f0x380_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 904) = 0;
    this->f0x398_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 928)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1072)));
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    this->f0x480_64 = 0xbf800000bf800000;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 1160)), 0);
    this->f0x498_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x150;
    if ((*(uint8_t *)&g_14a95503a & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x10000);
    }
    return this;
}

void class_146341b00::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 1072;
    this->vt = ((struct class_146341b00_vtbl *)((void *)&g_146341b00));
    sub_140d83a90(((struct class_146400d50 *)(v1)));
    sub_140a2ab30(((struct class_146400d50 *)(v1)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->dtor(); return;
}

uint64_t sub_142c38da0(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x643fc7fb)   != 0) {
            return VCALL(a1, 19)(a1);
        }
    }
    return 0;
}

uint64_t sub_142c38de0(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x643fc7fb)   != 0) {
            return VCALL(a1, 20)(a1);
        }
    }
    return 0;
}

struct class_146342080 *class_146342080::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    uint64_t v1, v2;

    ((struct class_146341b00 *)((struct class_146341b00 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_146342080_vtbl *)((void *)&g_146342080));
    this->f0x4b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_8 = 0;
    this->f0x4c0_8 = this->f0x4c0_8 & 0xfc;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x151;
    if ((*(uint8_t *)&g_14a95503a & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x20000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x20000);
    }
    return this;
}

int8_t class_146342080__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe17379a8 && a2 != 0x66289518 && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_146342080__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe17379a8;
    return a2;
}

struct class_146342080 *class_146342080::vf4()
{
    struct s_142c38ef0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146342080 *v10;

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
            v10 = ((struct class_146342080 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146342080 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146342080::vf17()
{
    uint8_t v1;
    void *v2, *v7;
    struct s_142c38f90_32 *v3;
    v256_t v4, v8;
    uint128_t v5, v6, v9, v10;
    uint8_t local_1a8[64];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[269];

    v1 = this->f0x4c0_8;
    if ((((v1 & 2) == 0) & (v1 ^ 1)) != 0) {
        ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf17();
        return 1;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (struct s_142c38f90_32 *)sub_1404e8910(this, 0xffffffff);
    if (v3 != NULL) {
        v4 = *(v256_u *)(((char *)(v2)) + 64);
        *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)(v2)) + 80);
        *(v256_u *)local_1a8 = v4;
        v5 = *(uint128_t *)(((char *)(v2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v7 = (void *)v3->f0x340_64;
        if (v7 != NULL) {
            v8 = *(v256_u *)(((char *)(v7)) + 64);
            *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)(v7)) + 80);
            *(v256_u *)local_1a8 = v8;
            v9 = *(uint128_t *)(((char *)(v7)) + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        }
        sub_1412ca110(v3, local_1a8, local_158, local_168);
        *(uint32_u *)&local_148[32] = 0;
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_148[44] = 0xffffffff00000000;
        *(uint16_u *)&local_148[72] = 2;
        *(uint64_u *)&local_148[36] = 0xbf8000003f800000;
        *(uint64_u *)&local_148[56] = 0xffffffffffffffff;
        *(uint64_u *)&local_148[64] = 0;
        *(uint8_t *)&local_148[74] = 0;
        *(ptr_u *)&local_148[80] = v2;
        *(uint128_u *)&local_148[88] = 0;
        *(ptr_u *)&local_148[104] = local_1a8;
        *(ptr_u *)&local_148[112] = local_158;
        *(ptr_u *)&local_148[120] = local_168;
        *(uint64_u *)&local_148[168] = 0;
        *(uint64_u *)&local_148[184] = 0;
        *(uint32_u *)&local_148[192] = 0;
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[208] = 0xffffffff;
        *(uint64_u *)&local_148[196] = 0xffffffffffffffff;
        *(uint64_u *)&local_148[212] = 0x3fffff;
        *(uint64_u *)&local_148[224] = 0;
        *(uint8_t *)&local_148[220] = 1;
        *(uint64_u *)&local_148[232] = 0xbf800000bf800000;
        *(uint64_u *)&local_148[240] = 0xff7fffff;
        *(uint64_u *)&local_148[248] = 0xbf8000003f800000;
        *(uint64_u *)&local_148[256] = 0xbf800000;
        *(uint8_t *)&local_148[264] = 0;
        *(uint32_u *)&local_148[265] = 257;
        sub_140e0a0a0(v3, ((struct s_140e0a370_2 *)(local_148)), 0, 0);
    }
    this->f0x4c0_8 = this->f0x4c0_8 & 0xfd;
    ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf17();
    return 1;
}

uint64_t class_146342080::vf31()
{
    struct s_14254cec0_0 *v1;

    if (this->f0x27e_8 == 0) {
        v1 = (struct s_14254cec0_0 *)sub_1404e8910(this, 0xffffffff);
        if (v1 != NULL) {
            sub_14254cec0(v1, 0);
        }
    }
    return ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf31();
}

uint64_t class_146342080::vf165(struct s_1411d3c30_0 *a2)
{
    uint32_t v1, v5, v7, v10, v11;
    uint64_t v2, v8, v9;
    struct s_142c391e0_32 *v3;
    void *v4, *v6;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = a2->f0x0_32;
    if (v1 == 5) {
        v2 = ((uint64_t)(sub_1411d3c30(a2)));
        if (v2 != 0 && *(uint32_u *)v2 == 11) {
            this->f0x4b8_64 = v2;
            this->f0x4c0_8 = (this->f0x4c0_8 & 0xfd) | ((this->f0x4b8_64 != v2) << 1);
            return v2;
        }
    } else {
        if (v1 != 2) {
            if (__builtin_expect(!!(v1 != 1), 0)) {
                return v1;
            }
            v3 = (struct s_142c391e0_32 *)sub_1404e8910(this, 0xffffffff);
            if (v3 != NULL) {
                v3->f0x104c_32 = *(uint32_u *)&g_14abbef40;
            }
            v4 = (void *)a2->f0x20_64;
            if (v4 == NULL) {
                v2 = 0;
                this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
                return v2;
            }
            if (*(uint32_u *)(((char *)(v4)) + 4) != 7) {
                v2 = 0;
                this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
                return v2;
            }
            v5 = *(uint32_u *)&g_149fefaf8;
            local_34 = 0x9086d130;
            if (v5 == 0) {
                v2 = 0;
                this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
                return v2;
            }
            v6 = *(ptr_u *)&g_149fefb00;
            v7 = v5 - 1;
            v8 = v7 & 0x9086d130;
            for (;;) {
                v9 = v8 << 3;
                v10 = *(uint32_u *)(((char *)(v6)) + v9);
                if (v10 == 0x9086d130) break;
                if (v10 == 0) {
                    v2 = 0;
                    this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
                    return v2;
                }
                v8 = (uint32_t)((v9 + 8) >> 3) & v7;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
            v11 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
            if ((int32_t)v11 >= 0) {
                v2 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1);
                this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
                return v2;
            }
            v2 = 0;
            this->f0x4c0_8 = (this->f0x4c0_8 & 0xfe) | (uint8_t)v2;
            return v2;
        }
        this->f0x4c0_8 = this->f0x4c0_8 & 0xfc;
        v2 = v1;
    }
    this->f0x4b8_64 = 0;
    return v2;
}

int8_t class_146342080::vf166(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    struct s_142c39330_32 *v1;
    void *v2, *v4, *v11;
    uint32_t v3, v5, v8, v9, v10, v12, v15, v16;
    uint64_t v6, v7, v13, v14;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_142c39330_32 *)sub_1407e33a0(this, 0);
    if (v1 == NULL) {
        return ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf166(a2, a3);
    }
    v2 = (void *)v1->f0x28_64;
    if (v2 == NULL) {
        return ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf166(a2, a3);
    }
    v3 = *(uint32_u *)&g_149fefaf8;
    local_44 = 0x9086d130;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149fefb00;
        v5 = v3 - 1;
        v6 = v5 & 0x9086d130;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            if (v8 == 0x9086d130) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                v9 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                if ((int32_t)v9 < 0 || !((*(uint32_u *)(((char *)(v2)) + ((uint64_t)(v9 >> 5) << 2) + 24) >> (v9 & 0x1f)) & 1)) break;
                return 1;
            }
            if (v8 == 0) break;
            v6 = (uint32_t)((v7 + 8) >> 3) & v5;
        }
    }
    v10 = *(uint32_u *)&g_149fefaf8;
    local_44 = 0x43c9333c;
    if (v10 == 0) {
        return ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf166(a2, a3);
    }
    v11 = *(ptr_u *)&g_149fefb00;
    v12 = v10 - 1;
    v13 = v12 & 0x43c9333c;
    for (;;) {
        v14 = v13 << 3;
        v15 = *(uint32_u *)(((char *)(v11)) + v14);
        if (v15 == 0) break;
        if (v15 != 0x43c9333c) goto continue_142c3941c;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
        v16 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
        if ((int32_t)v16 < 0 || !((*(uint32_u *)(((char *)(v2)) + ((uint64_t)(v16 >> 5) << 2) + 24) >> (v16 & 0x1f)) & 1)) break;
        return 1;
    continue_142c3941c:
        v13 = (uint32_t)((v14 + 8) >> 3) & v12;
    }
    return ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf166(a2, a3);
}

void class_146342080::vf168(struct s_142c372b0_1 *a2)
{
    void *v1, *v6, *v13, *v19, *v22, *v29;
    uint8_t v2, v3, v20;
    uint32_t v4, v5, v7, v10, v11, v12, v14, v17, v18, v21, v23, v26, v27, v28, v30, v33, v34, v36;
    uint64_t v8, v9, v15, v16, v24, v25, v31, v32, v37, v39;
    struct s_14254cec0_0 *v35;
    struct s_142c39490_33 *v38;
    uint128_t v40;
    uint8_t local_1c8[16];
    uint8_t local_1b0[48];
    uint8_t local_180[64];

    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(v1)) + 4);
        if (v4 != 9) {
            v2 = v4 == 1;
            v3 = 0;
        } else {
            v5 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_1c8 = 0x43c9333c;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_149fefb00;
                v7 = v5 - 1;
                v8 = v7 & 0x43c9333c;
                for (;;) {
                    v9 = v8 << 3;
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    if (v10 == 0) break;
                    if (v10 != 0x43c9333c) goto continue_142c394fe;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_1b0)), local_1c8);
                    v11 = *(uint32_u *)(*(uint64_u *)local_1b0 + ((uint64_t)*(uint32_u *)&local_1b0[12] << 3) + 4);
                    if ((int32_t)v11 < 0 || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) break;
                    v2 = 0;
                    v3 = 1;
                    goto L_b21;
                continue_142c394fe:
                    v8 = (uint32_t)((v9 + 8) >> 3) & v7;
                }
            }
            v12 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_1c8 = 0x9086d130;
            if (v12 == 0) {
                v3 = 0;
                v2 = 0;
            } else {
                v13 = *(ptr_u *)&g_149fefb00;
                v14 = v12 - 1;
                v15 = v14 & 0x9086d130;
                for (;;) {
                    v16 = v15 << 3;
                    v17 = *(uint32_u *)(((char *)(v13)) + v16);
                    if (__builtin_expect(!!(v17 == 0x9086d130), 1)) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_1b0)), local_1c8);
                        v18 = *(uint32_u *)(*(uint64_u *)local_1b0 + ((uint64_t)*(uint32_u *)&local_1b0[12] << 3) + 4);
                        if ((int32_t)v18 < 0) {
                            v3 = 0;
                            break;
                        }
                        v3 = (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1;
                        break;
                    }
                    if (v17 == 0) {
                        v3 = 0;
                        break;
                    }
                    v15 = (uint32_t)((v16 + 8) >> 3) & v14;
                }
                v2 = 0;
            }
        }
    }
L_b21:
    v19 = (void *)a2->f0x20_64;
    if (v19 == NULL) {
        v20 = 0;
    } else if (*(uint32_u *)(((char *)(v19)) + 4) != 9) {
        v20 = 0;
    } else {
        v21 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_1c8 = 0x43c9333c;
        if (__builtin_expect(!!(v21 != 0), 1)) {
            v22 = *(ptr_u *)&g_149fefb00;
            v23 = v21 - 1;
            v24 = v23 & 0x43c9333c;
            for (;;) {
                v25 = v24 << 3;
                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                if (v26 == 0) break;
                if (v26 != 0x43c9333c) goto continue_142c39630;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_1b0)), local_1c8);
                v27 = *(uint32_u *)(*(uint64_u *)local_1b0 + ((uint64_t)*(uint32_u *)&local_1b0[12] << 3) + 4);
                if ((int32_t)v27 < 0) break;
                if (!((*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1)) break;
                v20 = 1;
                goto L_b38;
            continue_142c39630:
                v24 = (uint32_t)((v25 + 8) >> 3) & v23;
            }
        }
        v28 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_1c8 = 0x9086d130;
        if (v28 == 0) {
            v20 = 0;
        } else {
            v29 = *(ptr_u *)&g_149fefb00;
            v30 = v28 - 1;
            v31 = v30 & 0x9086d130;
            for (;;) {
                v32 = v31 << 3;
                v33 = *(uint32_u *)(((char *)(v29)) + v32);
                if (v33 == 0x9086d130) break;
                if (v33 == 0) {
                    v20 = 0;
                    goto L_b38;
                }
                v31 = (uint32_t)((v32 + 8) >> 3) & v30;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_1b0)), local_1c8);
            v34 = *(uint32_u *)(*(uint64_u *)local_1b0 + ((uint64_t)*(uint32_u *)&local_1b0[12] << 3) + 4);
            if ((int32_t)v34 < 0) {
                v20 = 0;
            } else {
                v20 = (*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v34 >> 5) << 2) + 24) >> (v34 & 0x1f)) & 1;
            }
        }
    }
L_b38:
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((v3 | v20) == 0) {
            ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf168(a2); return;
        }
        return;
    }
    v35 = (struct s_14254cec0_0 *)sub_1404e8910(this, 0xffffffff);
    if (v35 != NULL) {
        sub_14254cec0(v35, v20 ^ 1);
    }
    if (__builtin_expect(!!(v20 == 0), 0)) {
        if ((v3 | v20) == 0) {
            ((struct class_146341b00 *)((struct class_146341b00 *)this))->vf168(a2); return;
        }
        return;
    }
    v36 = *(uint32_u *)(this->f0x10_64 + 156);
    v37 = ((uint64_t)(sub_1450e1520(v36)));
    if (v37 == 0) {
        return;
    }
    v38 = (struct s_142c39490_33 *)sub_144f3a1d0(v36);
    if (v38 == NULL) {
        return;
    }
    v39 = ((uint64_t)(sub_144fd5b80(*(uint64_u *)(v38->f0x668_64 + 8), 1)));
    if (v39 == 0) {
        return;
    }
    v40 = *(uint128_u *)sub_1401ec990(((void *)(v39)));
    *(uint32_u *)&local_1b0[8] = 0;
    *(uint16_u *)&local_1b0[12] = 256;
    *(uint8_t *)&local_1b0[14] = 1;
    *(uint32_u *)&local_1b0[15] = 0;
    *(uint16_u *)&local_1b0[19] = 0;
    *(uint128_u *)&local_1b0[24] = 0;
    *(uint64_u *)&local_1b0[40] = 0;
    *(uint64_u *)local_180 = 2;
    *(uint64_u *)local_1b0 = 0x100000000;
    *(uint64_u *)&local_180[40] = 0x100000012;
    *(uint128_t *)local_1c8 = v40;
    *(uint128_u *)&local_180[48] = v40;
    sub_1411375d0(((void *)(v37)), ((struct s_1411375d0_1 *)(local_180)), ((struct s_141138980_2 *)(local_1b0)));
    return;
}

struct class_146342080 *class_146342080::ctor_2(struct class_146342080 *a2)
{
    uint64_t v1, v2;

    ((struct class_146341b00 *)((struct class_146341b00 *)this))->ctor_2(((struct class_146341b00 *)(a2)));
    this->vt = ((struct class_146342080_vtbl *)((void *)&g_146342080));
    this->f0x4b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_8 = 0;
    this->f0x4c0_8 = this->f0x4c0_8 & 0xfc;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x151;
    if ((*(uint8_t *)&g_14a95503a & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x20000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x20000);
    }
    return this;
}

int8_t sub_142c398c0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
}

void class_1463425e0::vf31()
{
    uint64_t v1;
    struct s_142c398e0_32 *v2;
    uint32_t v3, v5;
    struct s_142c398e0_33 *v4;
    struct s_142c398e0_34 *v6;
    struct s_1416e7bc0_0 *v7;

    if ((this->f0x578_8 & 2) != 0) {
        sub_141fd0c50(this);
    }
    v1 = this->f0x570_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    this->f0x570_64 = 0;
    v2 = (struct s_142c398e0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142c398e0_33 *)sub_1451cada0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x1626_8 = v4->f0x1626_8 & 0xbf;
        v5 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        v6 = (struct s_142c398e0_34 *)sub_144da6540(v5);
        if (v6 != NULL) {
            v7 = (struct s_1416e7bc0_0 *)v6->f0x10a8_64;
            if (v7 != NULL) {
                sub_1440fc010(((struct s_1440fc010_0 *)(v7)));
                sub_1416e7bc0(v7); return;
            }
        }
    }
    return;
}

void sub_142c39990(uint64_t a1, uint64_t a2, struct s_142c39990_2 *a3)
{
    a3->f0x98_32 = 2;
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
        return;
    }
    return;
}

int8_t sub_142c399c0(uint64_t a1, uint32_t a2)
{
    return a2 == 9;
}

void class_1463425e0::vf117()
{
    this->f0x138_8 = 1;
    return;
}

int32_t class_1463425e0::vf118(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((uint32_t)a3 == 1 && a2 - 4 <= 0xfffffffd) {
        if (this->f0x138_8 != 0) {
            if ((uint8_t)sub_142c39a90(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                v1 = 3;
                goto L_b5;
            }
            a3 = (uint32_t)a3;
        }
    }
    if (a2 == 0 || a2 == 3) {
        return this->vf27(a2, a3);
    }
    if ((uint32_t)a3 != 1) {
        return this->vf27(a2, a3);
    }
    if ((uint8_t)sub_142c39ad0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        a3 = (uint32_t)a3;
        return this->vf27(a2, a3);
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = 0;
L_b5:
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v1);
    sub_144ecf9b0();
    return 0;
}

int32_t sub_142c39a90(struct s_1407f3210_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = ((uint64_t)(sub_1407f3210(a1)));
    v2 = v1 == 0;
    if (!v2) {
        v1 = VCALL(v1, 136)(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)v1) & 1);
}

int8_t sub_142c39ad0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1451540e0(a1, 1) ^ 1;
    return v1;
}

void sub_142c39af0(struct s_142c39af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v6, v7;
    struct s_14516b740_0 *v5;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = (uint64_t)(a2 >> 5) << 2;
    v3 = (uint64_t)a1 + v2 + 1136;
    v4 = *(uint32_u *)v3;
    if ((v4 >> (a2 & 0x1f)) & 1) {
        *(uint32_u *)v3 = ~v1 & v4;
    }
    v5 = (struct s_14516b740_0 *)a1->f0x20_64;
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_141096880)(v5, a1->f0x68_32, 1);
    if (v6 != 0) {
        v7 = v6 + v2 + 480;
        v8 = *(uint32_u *)v7;
        if ((v8 & v1) != 0) {
            *(uint32_u *)v7 = ~v1 & v8;
        }
    }
    return;
}

struct class_146344fb0 *sub_142c39b50(struct class_1463425e0 *a1)
{
    int32_t v1, v2, v5, v6, v14;
    struct s_14282f270_0 *v3;
    struct s_142c39b50_32 *v4;
    uint64_t v7, v9, v10, v11, v12, v15;
    struct s_142c39b50_33 *v8;
    bool v13;
    void *v16;
    struct class_146344fb0 *v17;

    v1 = a1->f0x1a0_32;
    if (a1->f0x1b8_8 != 1) {
        if (v1 == 0 || v1 == 6) goto L_b14;
        v2 = v1;
    } else {
        if (v1 != 4) {
            a1->f0x1a0_32 = 4;
        }
        v2 = 4;
    }
    v3 = (struct s_14282f270_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_142c39b50_32 *)sub_14282f270(v3);
        if (v4 != NULL) {
            v5 = a1->f0x458_32;
            if (v5 == 0) {
                if (v4->f0x1c8_32 != 0) goto L_142c39bbb;
                v6 = a1->f0x1a0_32 - 1;
                if (__builtin_expect(!!(v6 > 3), 0)) {
                    v7 = 1;
                } else {
                    switch ((uint64_t)v6) {
                    case 0:
                        v7 = (uint32_t)a1->f0x2c0_8 + 1;
                        break;
                    case 1: case 3:
                        v7 = 3;
                        break;
                    case 2:
                        v7 = 2;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v7 = v5;
            }
            sub_142aa4240(v4, v7);
        }
    L_142c39bbb:
        v2 = a1->f0x1a0_32;
    }
    if (v2 != 1) {
        a1->f0x1a0_32 = 1;
    }
L_b14:
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((struct class_146344fb0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146344fb0 *)(v17))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

struct class_146345ef0 *sub_142c39cc0(struct class_1463425e0 *a1)
{
    int32_t v1, v2, v5, v6, v14;
    struct s_14282f270_0 *v3;
    struct s_142c39cc0_32 *v4;
    uint64_t v7, v9, v10, v11, v12, v15;
    struct s_142c39cc0_33 *v8;
    bool v13;
    void *v16;
    struct class_146345ef0 *v17;

    v1 = a1->f0x1a0_32;
    if (a1->f0x1b8_8 != 1) {
        if (v1 == 0 || v1 == 6) goto L_b14;
        v2 = v1;
    } else {
        if (v1 != 4) {
            a1->f0x1a0_32 = 4;
        }
        v2 = 4;
    }
    v3 = (struct s_14282f270_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_142c39cc0_32 *)sub_14282f270(v3);
        if (v4 != NULL) {
            v5 = a1->f0x458_32;
            if (v5 == 0) {
                if (v4->f0x1c8_32 != 0) goto L_142c39d2b;
                v6 = a1->f0x1a0_32 - 1;
                if (__builtin_expect(!!(v6 > 3), 0)) {
                    v7 = 1;
                } else {
                    switch ((uint64_t)v6) {
                    case 0:
                        v7 = (uint32_t)a1->f0x2c0_8 + 1;
                        break;
                    case 1: case 3:
                        v7 = 3;
                        break;
                    case 2:
                        v7 = 2;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v7 = v5;
            }
            sub_142aa4240(v4, v7);
        }
    L_142c39d2b:
        v2 = a1->f0x1a0_32;
    }
    if (v2 != 1) {
        a1->f0x1a0_32 = 1;
    }
L_b14:
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((struct class_146345ef0 *)(((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146345ef0 *)(v17))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
            return v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void *sub_142c39e30(struct class_1463425e0 *a1)
{
    struct s_142c39e30_33 *v1;
    struct s_142c39e30_34 *v2;
    uint32_t v3, v4, v7, v8, v15, v25, v32, v35, v36;
    uint8_t v5;
    struct s_142c39e30_35 *v6;
    struct s_142c39e30_37 *v9;
    uint64_t v10, v11, v12, v13, v16, v20, v21, v22, v23, v26, v28, v29, v30, v33, v37;
    bool v14, v24, v31;
    void *v17, *v27, *v34;
    struct class_146342a00 *v18;
    struct s_142c39e30_38 *v19;

    v1 = (struct s_142c39e30_33 *)sub_142c3a2f0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x340_8);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1->f0x1b8_8 == 1) {
        if (a1->f0x1a0_32 != 4) {
            a1->f0x1a0_32 = 4;
        }
    }
    v2 = (struct s_142c39e30_34 *)v1->f0x10_64;
    v3 = v2->f0x350_32;
    if ((v2->f0x35e_8 & 0x40) != 0) {
        if (__builtin_expect(!!(v1->f0x118_16 == 0), 0)) {
            v4 = v2->f0x28_32;
            v5 = v4 == 4;
        } else {
            v6 = ((struct s_142c39e30_35 *)(*(ptr_u *)v1->f0x110_64));
            if (v6 == NULL) {
                v7 = v2->f0x28_32;
            } else {
                v8 = *(uint32_u *)(v6->f0x10_64 + 224);
                if (v8 != 0) {
                    v7 = v8;
                } else {
                    v7 = v2->f0x28_32;
                }
            }
            v5 = v7 == 4;
        }
    } else {
        v5 = 0;
    }
    if ((v3 >> 21) & 1) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (__builtin_expect(!!(v10 == v13), 0)) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((struct class_146342a00 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                ((struct class_146340fd0 *)((struct class_146340fd0 *)v18))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
                goto L_b39;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    if (!((v2->f0x348_32 >> 23) & 1)) {
        return NULL;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    if (v5 == 0) {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v20 == 0x1fffe), 0)) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (__builtin_expect(!!(v20 != v23), 0)) {
                v20 = v24 ? v20 : v23;
            } else {
                break;
            }
        }
        v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        v26 = v19->f0x28_64 + v21;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
        v27 = (void *)v19->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_146342a00 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v18);
        }
        ((struct class_146341b00 *)((struct class_146341b00 *)v18))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
    } else {
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v28 = (uint64_t)(uint32_t)v20 << 2;
            v29 = (*(uint32_u *)(v19->f0x28_64 + v28) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v29);
            v31 = v20 == v30;
            if (v20 != v30) {
                v20 = v31 ? v20 : v30;
            } else {
                break;
            }
        }
        v32 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        v33 = v19->f0x28_64 + v28;
        *(uint32_u *)v33 = *(uint32_u *)v33 | v19->f0x30_32;
        v34 = (void *)v19->f0x0_64;
        if (v34 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_146342a00 *)(((char *)(v34)) + v19->f0x8_32 * (uint32_t)v20));
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v18);
        }
        ((struct class_146342080 *)((struct class_146342080 *)v18))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)), a1->f0x12c_32);
    }
    if (a1->f0x150_8 == 1) {
        v35 = v18->f0x1e4_32;
        if (((uint8_t)v35 & 8) == 0) {
            v18->f0x1e4_32 = v35 | 8;
        }
    }
L_b39:
    v36 = a1->f0x248_32;
    if (v36 != 0) {
        sub_1457ca870(((struct class_146628a10 *)(v18)), v36);
    } else if ((v3 >> 21) & 1 && a1->f0x2a8_8 == 1) {
        sub_142c33fd0(v18, 1, 0xffffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = a1->f0x470_64;
    v18->f0x1e0_32 = v18->f0x1e0_32 | (uint32_t)v37;
    v18->f0x1e4_32 = v18->f0x1e4_32 | (uint32_t)(v37 >> 32);
    return (void *)v18;
}

void *sub_142c3a130(struct class_1463425e0 *a1)
{
    struct s_142c3a130_33 *v1;
    struct s_142c3a130_34 *v2;
    uint32_t v3, v4, v5, v12;
    struct s_142c3a130_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v17;
    bool v11;
    void *v14, *v15, *v18, *v19;
    uint128_t v16;
    uint8_t local_a8[128];

    v1 = (struct s_142c3a130_33 *)sub_141291370(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x340_8);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (a1->f0x1b8_8 == 1) {
            v2 = (struct s_142c3a130_34 *)v1->f0x10_64;
            v3 = v2->f0x34c_32;
            v4 = v2->f0x358_32;
            if (((uint8_t)((v3 & 0x20) >> 5) | !((v4 >> 14) & 1)) != 0) {
                v5 = a1->f0x1a0_32;
                if (__builtin_expect(!!(((uint8_t)((v4 >> 14) & 1) | (((uint8_t)v3 & 0x20) == 0)) == 0), 0)) {
                    if (__builtin_expect(!!(v5 != 2), 0)) {
                        a1->f0x1a0_32 = 2;
                    }
                } else if (v5 != 4) {
                    a1->f0x1a0_32 = 4;
                }
            } else if (a1->f0x1a0_32 != 1) {
                a1->f0x1a0_32 = 1;
            }
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (__builtin_expect(!!(v7 == v10), 0)) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                v16 = a1->f0x12c_32;
                sub_1411e4d50(((struct class_1464029b0 *)(local_a8)), ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1168)));
                *(uint128_t *)&local_a8[112] = *(uint128_t *)(((char *)((void *)a1)) + 1280);
                ((struct class_146341580 *)((struct class_146341580 *)v15))->ctor(a1->f0x1a0_32, ((struct s_1411e4d50_1 *)(local_a8)), v16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v17 = a1->f0x470_64;
                v18 = ((char *)(v15)) + 480;
                *(uint32_u *)v18 = *(uint32_u *)v18 | (uint32_t)v17;
                v19 = ((char *)(v15)) + 484;
                *(uint32_u *)v19 = *(uint32_u *)v19 | (uint32_t)(v17 >> 32);
                return v15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    return NULL;
}

uint64_t sub_142c3a2f0(struct s_141291390_0 *a1, uint8_t a2)
{
    return ((uint64_t)(sub_141291370(a1, a2)));
}

int8_t class_1463445a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x5e5ff934 && a2 != 0x6ed2d3c5) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463445a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5e5ff934;
    return a2;
}

struct class_1463445a0 *class_1463445a0::vf4()
{
    struct s_142c3a340_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463445a0 *v10;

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
            v10 = ((struct class_1463445a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463445a0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463445a0::vf28()
{
    uint32_t v1, v4, v10, v13, v22;
    struct s_142c3a3e0_32 *v2;
    struct s_142c3a3e0_33 *v3;
    struct s_142c3a3e0_34 *v5;
    struct s_142c3a3e0_35 *v6;
    struct s_142c3a3e0_36 *v7;
    uint64_t v8, v21, v23;
    struct s_140066b50_0 *v9;
    int32_t v11;
    void *v12, *v16, *v20;
    struct s_142c3a3e0_37 *v14;
    uint8_t v15, v17;
    struct s_142c3a3e0_38 *v18;
    struct s_14089e730_0 *v19;
    struct s_142c3a3e0_39 *v24;
    uint32_t local_108;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint32_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf28() != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_142c3a3e0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(sub_1450e1520(v2->f0x9c_32) == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, v2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        if (sub_1450e1520(v2->f0x9c_32) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    v3 = (struct s_142c3a3e0_33 *)sub_14166aa10(v2);
    if (v3 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v4 = v2->f0x9c_32;
    v5 = (struct s_142c3a3e0_34 *)sub_144d9f7c0(v4);
    if (this->f0x373_8 != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (this->f0x374_8 == 1 && this->f0x375_8 == 1) {
        if ((uint8_t)sub_144e2dfb0(v4) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    v6 = (struct s_142c3a3e0_35 *)sub_144eda820(v4);
    if (v6 != NULL) {
        v6->f0x15_8 = v6->f0x15_8 | 2;
    }
    v7 = (struct s_142c3a3e0_36 *)sub_1404e8910(this, this->f0x384_32);
    v8 = sub_144e6ea40(v2->f0x9c_32);
    if (v8 != 0) {
        v9 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
        local_108 = 0;
        if (v7 != NULL) {
            if ((v7->f0x11cb_8 & 2) != 0) {
                v10 = v7->f0x338_32;
                v11 = *(uint32_u *)((v10 < v7->f0x330_16 ? (uint64_t)v10 * 20 + v7->f0x328_64 : 0) + 12);
                if (__builtin_expect(!!(v11 >= 1), 0)) {
                    local_108 = v11;
                }
            }
            if ((uint8_t)sub_140066b50(v9, 0xcbe2a5b4) != 0) {
                v12 = (void *)v7->f0x348_64;
                if (v12 != NULL) {
                    VCALL(v12, 11)(v12);
                }
                if ((v7->f0x11ca_8 & 0x10) != 0) {
                    if ((uint8_t)sub_140329ff0(v2, 2) == 0) {
                        sub_141018080(v7, 0);
                    }
                }
            }
        }
        sub_1404b8950(v9, 0x1dd0d721, &local_108, 0x8000);
    }
    if ((this->f0x1e2_8 & 0x40) != 0) {
        if ((uint8_t)sub_141f874b0(v2, 2) == 0) {
            v13 = this->f0x1e0_32;
            if ((v13 >> 22) & 1) {
                this->f0x1e0_32 = v13 & 0xffbfffff;
                v1 = 1;
            } else {
                v1 = 1;
            }
            sub_144ecf9b0();
            return v1;
        }
    }
    if (v5 != NULL && v7 != NULL) {
        v14 = (struct s_142c3a3e0_37 *)v5->f0x1e68_64;
        if (v14 != NULL) {
            if ((uint8_t)sub_1452cd3a0(v2->f0x9c_32) == 0) {
                v15 = 0;
            } else {
                v16 = (void *)sub_144e76200();
                v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 16))(v16, 1, 0);
            }
            v14->f0xf_8 = (uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(v3->f0x1420_64)));
            v17 = v14->f0x14_8;
            v14->f0x11_8 = v14->f0x10_8;
            v14->f0x15_8 = v17;
            v18 = (struct s_142c3a3e0_38 *)sub_144da6540(v2->f0x9c_32);
            if (v18 == NULL) {
                v19 = (struct s_14089e730_0 *)__clobbered_rcx;
            } else {
                v19 = (struct s_14089e730_0 *)v18->f0x10a8_64;
                if (v19 != NULL) {
                    if ((uint8_t)sub_14089e730(v19, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                        v19 = (struct s_14089e730_0 *)__clobbered_rcx;
                    } else {
                        this->f0x378_32 = *(uint32_u *)&g_14abbef40;
                        v19 = (struct s_14089e730_0 *)__clobbered_rcx;
                    }
                }
            }
            v20 = ((char *)((void *)v3)) + 5136;
            if (__builtin_expect(!!(v15 == 0), 1)) {
                v21 = sub_140ba8750(((struct class_1462e6510 *)(this->f0x10_64)));
                v22 = (__clobbered_rcx & 0xffffffffffffff00) | v14->f0x12_8;
            } else {
                v22 = ((uint64_t)v19 & 0xffffffffffffff00) | v14->f0x12_8;
                v21 = v22;
            }
            v14->f0x13_8 = v22;
            v14->f0x12_8 = v21;
            sub_141fd13e0(this, ((struct s_140212470_32 *)(v20)), ((struct s_141fd13e0_2 *)(v7)), v14);
            v14->f0x20_64 = this->f0x384_64;
        }
    }
    if ((uint8_t)sub_144ffa510(((struct class_1462e6510 *)(v2)), ((struct class_1464029b0 *)(((char *)((void *)this)) + 336))) == 0 || (this->f0x1e3_8 & 1) != 0) {
        sub_14034a970(this, 0);
    }
    sub_140a9a730(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x198_32);
    sub_145201e10(this, ((struct s_145201e10_1 *)(&local_108)));
    v23 = sub_145202190(((struct s_14013d760_0 *)(&local_108)), 2);
    v24 = (struct s_142c3a3e0_39 *)this->f0x2e0_64;
    if (v24 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 0))(v24, 0x63bf4545)   != 0) {
            v24->f0x9c_32 = v23;
        }
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t class_1463445a0::vf29(uint32_t a2)
{
    struct s_142c3a780_32 *v1;
    uint32_t v2, v9, v10;
    struct s_142c3a780_33 *v3;
    uint8_t v4, v6, v7;
    struct s_142c3a780_34 *v5;
    bool v8;
    uint64_t v11;
    struct s_142c3a780_35 *v12;
    struct s_142c3a780_36 *v13;
    struct s_142c3a780_37 *v14;
    void *v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf29(a2);
    v1 = (struct s_142c3a780_32 *)this->f0x10_64;
    if ((uint8_t)sub_142c3be90(((struct class_146342a00 *)(this))) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_142c3a780_33 *)sub_14504fd10(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x5d9_8 & 1;
    }
    v5 = (struct s_142c3a780_34 *)sub_144d9f7c0(v1->f0x9c_32);
    v6 = this->f0x37d_8;
    v7 = v6;
    if (v6 == 1) {
        v8 = v5 == NULL;
        if (!(((v4 ^ 1) | v8) != 0)) {
            v11 = sub_141262550(v5, 0, 0);
            v7 = this->f0x37d_8;
        } else {
            v9 = this->f0x380_32;
            v10 = *(uint32_u *)&g_14abbef40;
            if (v9 == 0) {
                this->f0x380_32 = v10;
            } else if (v10 - v9 >= 601) {
                if (!v8) {
                    sub_1409c4a90(v5, 0, 0);
                }
                this->f0x380_32 = 0;
                this->f0x37d_8 = 0;
                goto L_b16;
            }
        }
    }
    if ((v7 & 1) != 0 && this->f0x380_32 == 0) {
        sub_142c34dc0(v1);
    }
L_b16:
    if (v5 != NULL) {
        v12 = (struct s_142c3a780_35 *)v5->f0x1e68_64;
        if (v12 != NULL) {
            v13 = (struct s_142c3a780_36 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
            if (v13 != NULL) {
                v13->f0xe68_64 = (v13->f0xe68_64 & 0xfffffeffffffffff) | (-(uint64_t)v12->f0x10_8 & 0x10000000000);
            }
            v12->f0x30_16 = 0;
        }
        if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v5->f0x6e68_64))) != 0) {
            if ((uint32_t)this->vf134() == 2 && this->f0x37d_8 == 0) {
                if ((uint8_t)sub_142c3bed0(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0) {
                    this->f0x37d_8 = 1;
                }
            }
        }
    }
    v14 = (struct s_142c3a780_37 *)this->f0x2e0_64;
    if (v14 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x6f8e42f9)   != 0) {
            v14->f0x33_8 = (this->f0x1e4_8 >> 1) & 1;
        }
    }
    if ((uint8_t)sub_1401ea7c0(this) == 0) {
        v2 = 0;
    } else {
        v15 = (void *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
        sub_141585d10(v15, 2, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21));
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int8_t class_1463445a0::vf75(struct s_140afd4b0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 336;
    if (__builtin_expect(!!((uint8_t)sub_145311e60(v1) != 0), 0)) {
        if (sub_144f3a1d0(a3->f0x9c_32) != 0) {
            sub_1457c3bc0(a2, a3, ((struct s_1401013c0_1 *)(sub_144edcb00(v1))), a4);
            return 1;
        }
    }
    return 0;
}

int32_t class_1463445a0::vf135()
{
    uint64_t v1;
    struct s_142c3a9e0_33 *v2;
    struct s_142c3a9e0_34 *v3;

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(this->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = (struct s_142c3a9e0_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_142c3a9e0_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0x2fd10230);
        if (v3 != NULL) {
            return (uint32_t)v3->f0x31_8;
        }
    }
    return 0;
}

int32_t class_1463445a0::vf136()
{
    return sub_142c3be20(this);
}

int32_t class_1463445a0::vf137()
{
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x80000), 1)) {
        return sub_1409ee100(((struct s_1402a1a50_0 *)(this)));
    }
    return 0;
}

int32_t class_1463445a0::vf148()
{
    struct s_142c3aa70_32 *v1;
    struct s_142c3aa70_33 *v2;
    uint64_t v3, v4, v10, v13, v14, v19, v24;
    struct s_142c3aa70_34 *v5;
    void *v6, *v8;
    struct s_142c3aa70_35 *v7;
    uint32_t v9, v11, v12, v15, v16, v17;
    struct s_142c3aa70_36 *v18;
    uint8_t v20;
    struct s_142c3aa70_37 *v21;
    uint128_t v22;
    float v23;
    uint8_t local_65[1];
    uint32_t local_64;
    uint8_t local_60[16];

    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        return 0;
    }
    if ((uint8_t)sub_1450aae90(((struct s_1402a1a50_0 *)(this)), local_65) != 0) {
        return 0;
    }
    v1 = (struct s_142c3aa70_32 *)this->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1406274e0(v1->f0x9c_32) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141241b20(v1, 2) != 0) {
        return 0;
    }
    v2 = (struct s_142c3aa70_33 *)sub_1453e1070(this, 0xffffffff);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = __clobbered_rcx;
        v4 = 0;
    } else {
        v5 = (struct s_142c3aa70_34 *)v2->f0x28_64;
        if (v5 == NULL) {
            v3 = __clobbered_rcx;
            v4 = 0;
        } else {
            if ((uint8_t)sub_1450e1330(v5, 136) != 0) {
                v6 = (void *)v2->f0x348_64;
                if (v6 != NULL) {
                    VCALL(v6, 11)(v6, 136);
                }
                if ((int8_t)v2->f0x11c9_8 >= 0) {
                    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    v3 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
                }
            }
            v7 = (struct s_142c3aa70_35 *)sub_1450aae30(((struct s_1402a1a50_0 *)(this)));
            if (v7 == NULL) {
                v3 = __clobbered_rcx;
                v4 = 0;
            } else {
                v8 = (void *)v7->f0x28_64;
                v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v9 = *(uint32_u *)(((char *)(v8)) + 4);
                if (__builtin_expect(!!(v9 == 4), 0)) {
                    v10 = __clobbered_rcx;
                    v3 = (v10 & 0xffffffffffffff00) | 1;
                } else if (v9 != 9) {
                    v3 = __clobbered_rcx;
                    v4 = 0;
                } else {
                    v11 = *(uint32_u *)&g_149fefaf8;
                    local_64 = 0xd809f78b;
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        v3 = __clobbered_rcx;
                        v4 = 0;
                    } else {
                        v3 = *(uint64_u *)&g_149fefb00;
                        v12 = v11 - 1;
                        v13 = v12 & 0xd809f78b;
                        for (;;) {
                            v14 = v13 << 3;
                            v15 = *(uint32_u *)(v3 + v14);
                            if (v15 == 0xd809f78b) break;
                            if (__builtin_expect(!!(v15 == 0), 0)) {
                                v4 = 0;
                                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
                            }
                            v13 = (uint32_t)((v14 + 8) >> 3) & v12;
                        }
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                        v3 = *(uint32_u *)&local_60[12];
                        v16 = *(uint32_u *)(*(uint64_u *)local_60 + (v3 << 3) + 4);
                        if ((int32_t)v16 < 0) {
                            v4 = 0;
                        } else {
                            v17 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(v16 >> 5) << 2) + 24);
                            if ((v17 >> (v16 & 0x1f)) & 1) {
                                v18 = (struct s_142c3aa70_36 *)this->f0x2e0_64;
                                if (v18 == NULL) {
                                    v19 = v17;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x6f8e42f9)   == 0) {
                                    v19 = __clobbered_rcx;
                                } else {
                                    if (v18->f0x2a_8 != 0) {
                                        v3 = 0;
                                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
                                    }
                                    v20 = v18->f0x32_8;
                                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v18->f0x2d_8) != 0 || v20 != 0) {
                                        v3 = 0;
                                        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
                                    }
                                    v19 = 0;
                                }
                                v21 = (struct s_142c3aa70_37 *)v2->f0x780_64;
                                if (v21 == NULL) {
                                    v3 = (v19 & 0xffffffffffffff00) | 1;
                                } else if ((uint8_t)sub_1450aae20(v21->f0xc4_32) != 0) {
                                    v3 = 0;
                                } else if (*(uint32_u *)(v21->f0x28_64 + 4) != 1) {
                                    v3 = 0;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1412e2330)(*(uint32_u *)(v5->f0x10_64 + 68), v5->f0x28_64,   &v22);
                                    v23 = as_f32((uint32_t)v22) + 0.3f;
                                    if (v23 > as_f32((uint32_t)sub_1411d3de0(v21->f0x0_32, v21->f0x34_32))) {
                                        v3 = 0;
                                    } else {
                                        v24 = __clobbered_rcx;
                                        v3 = (v24 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            } else {
                                v3 = v17;
                                v4 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v3);
}

void class_1463445a0::vf152(uint64_t a2, uint64_t a3, struct s_140d92a10_33 *a4)
{
    struct s_142c3acb0_33 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142c3acb0_34 *v4;
    void *v7, *v8;
    struct s_1418aaea0_1 *v9;

    if ((uint32_t)a2 != 4 || (a4->f0x34_32 & 0x20) == 0) {
        sub_141ba29a0(this, a2, a4); return;
    }
    v1 = (struct s_142c3acb0_33 *)sub_144eda820(*(uint32_u *)(this->f0x10_64 + 156));
    a2 = (uint32_t)a2;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x14_8 & 0x20) != 0), 1)) {
        sub_141ba29a0(this, a2, a4); return;
    }
    v2 = a4->f0x8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        sub_141ba29a0(this, a2, a4); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        sub_141ba29a0(this, a2, a4); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        sub_141ba29a0(this, a2, a4); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            if (*(uint8_t *)(((char *)(v8)) + 48) == 4) {
                v9 = (struct s_1418aaea0_1 *)sub_14523f870(*(uint32_u *)(((char *)(v8)) + 156));
                sub_1418aaea0(this, v9);
            }
        }
    }
    sub_141ba29a0(this, a2, a4); return;
}

uint64_t class_1463445a0::vf156(uint32_t a2)
{
    uint64_t v1, v3, v5, v8;
    struct s_142c3ad90_32 *v2;
    uint32_t v4, v9;
    struct s_142c3ad90_34 *v6;
    int8_t v7, v10;

    if ((uint8_t)((struct class_146342a00 *)((struct class_146342a00 *)this))->vf156(a2) == 0 || (this->f0x1e1_8 & 8) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142c3ad90_32 *)this->f0x10_64;
        v3 = sub_140a3f400(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v1 = (v3 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = v2->f0x9c_32;
        v5 = sub_1405fdc10(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(sub_144f3a1d0(v4))) + 5152))));
        v6 = (struct s_142c3ad90_34 *)sub_144dd7540(v4);
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v6->f0x10_32;
            v7 = (v6->f0x8e8_64 != 0) & (uint8_t)(v9 >> 11);
            v8 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v6->f0x898_64 != 0) & ((uint8_t)v9 >> 5));
        }
        v10 = v7 | (uint8_t)v8;
        v1 = (v8 & 0xffffffffffffff00) | (((uint32_t)v5 == 0) | ((v10 ^ 1) | v10));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1463445a0::vf165(struct s_1411d3c30_0 *a2)
{
    int32_t v1, v3, v8, v9, v12, v13, v14, v25;
    struct s_142c3ae40_32 *v2;
    struct s_142c3ae40_36 *v4;
    struct s_142c3ae40_38 *v5, *v7;
    struct class_1462b03e0 *v6;
    struct class_1462b03e0 *v10;
    uint64_t v11, v24;
    struct s_142c3ae40_33 *v15;
    void *v16, *v17;
    struct s_140692b50_0 *v18;
    struct s_142c3ae40_37 *v19, *v22, *v23;
    struct s_142c3ae40_34 *v20;
    struct s_142c3ae40_35 *v21;
    struct s_140692510_0 *v26;
    struct s_140692b50_0 *v27;
    uint8_t local_d8[184];

    v1 = a2->f0x0_32 - 1;
    if (v1 > 4) {
        return;
    }
    v2 = (struct s_142c3ae40_32 *)a2->f0x20_64;
    switch ((uint64_t)v1) {
    case 0:
        v3 = v2->f0x4_32 - 6;
        if (v3 > 9) {
            return;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = (struct s_142c3ae40_36 *)sub_1404e8910(this, 0xffffffff);
            if (v4 != NULL) {
                v4->f0x1058_8 = 2;
            }
            break;
        case 1: case 2: case 3: case 4: case 5: case 8:
            break;
        case 6:
            ((void (*)(FD_ANYARGS))sub_142d48830)(this->f0x10_64, 40);
            v5 = (struct s_142c3ae40_38 *)this->f0x10_64;
            if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
                v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146242200 *)((struct class_146242200 *)local_d8))->ctor(v5);
                v6->vt->vf1(v6, local_d8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
            }
            break;
        case 7:
            v7 = (struct s_142c3ae40_38 *)this->f0x10_64;
            v8 = v7->f0x9c_32;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v8, 40)   == 0) {
                v9 = v8;
            } else {
                v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146242200 *)((struct class_146242200 *)local_d8))->ctor(v7);
                v10->vt->vf1(v10, local_d8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
                v9 = *(uint32_u *)(this->f0x10_64 + 156);
            }
            v11 = sub_144f3aef0(v9);
            if (v11 != 0) {
                sub_145478af0(((void *)(v11 + 16)), 127, *(uint32_u *)&g_14abbef40);
            }
            break;
        case 9:
            sub_145894a00(this, ((struct s_1400b3550_1 *)(sub_1453e1070(this, 0xffffffff)))); return;
        default:
            __unreachable();
        }
        break;
    case 1: case 3:
        if (v2->f0x4_32 == 7) {
            this->f0x370_8 = this->f0x370_8 + 1;
            ((void (*)(FD_ANYARGS))sub_1412866b0)(this, 40);
            v12 = this->f0x1e4_32;
            if (((uint8_t)v12 & 2) != 0) {
                this->f0x1e4_32 = v12 & 0xfffffffd;
            }
        }
        v13 = v2->f0x4_32;
        if ((v13 & 0xfffffffe) != 12) {
            v14 = v13;
        } else {
            v15 = (struct s_142c3ae40_33 *)sub_1404e8910(this, 0xffffffff);
            if (v15 != NULL) {
                if ((uint8_t)sub_1450e1330(((void *)(v15->f0x28_64)), 130) != 0) {
                    v16 = (void *)v15->f0x348_64;
                    if (v16 != NULL) {
                        VCALL(v16, 11)(v16, 130);
                    }
                    if ((int8_t)v15->f0x11c9_8 <= -1) {
                        if (__builtin_expect(!!(v2->f0x4_32 != 13), 0)) {
                            if ((uint8_t)sub_145cb00a0(v15) == 0) goto L_b15;
                        }
                        v17 = (void *)v15->f0x348_64;
                        if (v17 != NULL) {
                            VCALL(v17, 11)(v17);
                        }
                        v15->f0x11c9_8 = v15->f0x11c9_8 & 0x7f;
                    }
                }
            }
        L_b15:
            v14 = v2->f0x4_32;
        }
        if (v14 == 6) {
            v18 = (struct s_140692b50_0 *)sub_1404e8910(this, 0xffffffff);
            if (v18 != NULL) {
                sub_140692b50(v18);
            }
        }
        if (a2->f0x0_32 != 4) {
            if (v2->f0x4_32 != 1) goto L_b42;
            if (a2->f0x2c_8 != 0) goto L_b36;
            v19 = (struct s_142c3ae40_37 *)a2->f0x10_64;
            if (v19 == NULL || v19->f0x4_32 != 14) goto L_b36;
        }
        v20 = (struct s_142c3ae40_34 *)sub_1404e8910(this, 0xffffffff);
        if (v20 != NULL) {
            sub_141018080(v20, 0);
            v21 = (struct s_142c3ae40_35 *)sub_145050850(v20->f0x754_32, ((void *)(v20->f0x758_64)), 0x2efdde96);
            if (v21 != NULL) {
                sub_1411d3b70(v21, v21->f0x8c_32);
            }
        }
    L_b36:
        if (v2->f0x4_32 == 1) {
            if (__builtin_expect(!!(a2->f0x2c_8 == 0), 0)) {
                v22 = (struct s_142c3ae40_37 *)a2->f0x10_64;
                if (v22 != NULL && v22->f0x4_32 == 7 && (this->f0x1e4_8 & 4) != 0) {
                    this->f0x373_8 = 1;
                }
            }
        }
    L_b42:
        if (a2->f0x2c_8 == 0) {
            v23 = (struct s_142c3ae40_37 *)a2->f0x10_64;
            if (v23 != NULL && v23->f0x4_32 == 15) {
                sub_145894a00(this, ((struct s_1400b3550_1 *)(sub_1453e1070(this, 0xffffffff)))); return;
            }
        }
        break;
    case 2:
        break;
    case 4:
        v24 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1411d3c30)(a2, 40)));
        if (__builtin_expect(!!(v24 == 0), 1)) {
            return;
        }
        v25 = *(uint32_u *)v24;
        if (v25 == 12) {
            v26 = (struct s_140692510_0 *)sub_1404e8910(this, 0xffffffff);
            if (v26 != NULL) {
                sub_140692510(v26, 3); return;
            }
        } else if (v25 == 2) {
            v27 = (struct s_140692b50_0 *)sub_1404e8910(this, 0xffffffff);
            if (v27 != NULL) {
                sub_140692b50(v27); return;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

struct class_146344b20 *class_146344b20__vf4(void)
{
    struct s_142c3b1d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146344b20 *v10;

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
            v10 = ((struct class_146344b20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146344b20 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146344b20::vf95()
{
    uint32_t v1, v4, v6;
    uint8_t v2;
    struct s_142c3b260_33 *v3;
    struct s_142c3b260_32 *v5;

    v1 = this->f0x150_32;
    v2 = this->f0x154_32 != this->f0x1e8_32;
    if (((v1 == -1) | v2) != 1) {
        v3 = (struct s_142c3b260_33 *)(uint64_t)v1;
    } else {
        v4 = this->f0x200_32;
        this->f0x150_32 = v4;
        v3 = (struct s_142c3b260_33 *)(uint64_t)v4;
    }
    v5 = (struct s_142c3b260_32 *)this->f0x10_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!((v2 & ((int32_t)(uint64_t)v3 > -1)) == 0), 1)) {
            v6 = this->f0xd0_32 & 0x1fc0000;
            if (v6 == 0) {
                return v6;
            }
        }
        v3 = (struct s_142c3b260_33 *)sub_144e371c0(v5->f0x9c_32);
        v3->f0x62_8 = 1;
    }
    return (uint64_t)v3;
}

int32_t class_146344b20::vf118(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_142c3b4a0((uint32_t)a2, a3) == 0) {
        return this->vf27((uint32_t)a2, a3);
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 1), 0)) {
                return 0;
            }
            sub_142c3b4c0(this);
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_142c3b360(uint32_t a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_142c3b360_32 *v3;
    int32_t v6, v7, v8, v12, v13;
    struct s_142c3b360_33 *v9;
    bool v10;
    uint32_t v11;

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (struct s_142c3b360_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 0);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1450aa7c0(v3, 0xffffffff) == 0) {
        return 0;
    }
    if (v3->f0x330_16 == 0) {
        return 0;
    }
    v4 = 12;
    v5 = 0;
    do {
        if ((v3->f0x11cb_8 & 2) == 0) {
            return 1;
        }
        v6 = *(uint32_u *)(v3->f0x328_64 + v4);
        if (v6 == 0) {
            return 1;
        }
        v7 = v3->f0x11a0_32;
        v8 = v7 - v6;
        if (v7 <= v6) goto continue_b18;
        v9 = (struct s_142c3b360_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2)), 1);
        if (v9 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_1450aa7c0(v9, 0xffffffff) == 0 || v5 >= v9->f0x330_16) {
            return 1;
        }
        v10 = (v9->f0x11cb_8 & 2) == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = *(uint32_u *)(v9->f0x328_64 + v4);
        }
        v12 = v9->f0x11a0_32 - v11;
        if (v8 > v12) {
            return 1;
        }
        if (v8 != v12) goto continue_b18;
        if (v10) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(v9->f0x328_64 + v4);
        }
        if (v6 <= v13) {
            return 1;
        }
    continue_b18:
        v5 = v5 + 1;
        v4 = v4 + 20;
    } while (v5 < v3->f0x330_16);
    return 0;
}

int8_t sub_142c3b4a0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return 0;
    }
    return a2 < 2;
}

void sub_142c3b4c0(struct class_146344b20 *a1)
{
    uint32_t v1, v2;
    int64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x218_32;
    if (v1 == -1 || a1->f0x150_32 == -1) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x154_32 == -1) {
        v2 = a1->f0x1e8_32;
        if (v2 != -1) {
            a1->f0x154_32 = v2;
        }
    }
    if (a1->f0x240_8 != 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_1416979f0(a1, v1) == 0) {
            sub_144ecf9b0(); return;
        }
        v3 = __clobbered_rdx;
    }
    if ((uint8_t)sub_1401eb880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x23c_8) != 0) {
        sub_141d404a0(a1);
        sub_142c3b560(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_1416973a0(a1, 1);
    }
    sub_144ecf9b0(); return;
}

void sub_142c3b560(uint32_t a1)
{
    struct s_142c3b560_32 *v1;
    struct s_142c3b560_33 *v2;
    uint32_t v3, v5, v7, v9, v10, v11, v13, v15, v17, v19, v20, v21;
    struct s_142c3b560_34 *v4;
    void *v6, *v8, *v16, *v18;
    struct s_142c3b560_35 *v12;
    struct s_142c3b560_36 *v14;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = (struct s_142c3b560_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c3b560_33 *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = v3 & 0x1ffff;
            v6 = (void *)v4->f0x28_64;
            v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
            if ((~v7 & v4->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v4->f0x8_32;
                        v10 = v5 * v9;
                        if ((*(uint8_t *)(((char *)(v8)) + v10 + 52) & 1) == 0) {
                            v11 = (v10 / v9) & 0x1ffff;
                            local_2c = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                            *(ptr_u *)local_28 = &local_2c;
                            *(ptr_u *)&local_28[8] = (void *)sub_142c3b700;
                            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_142c3b560_35 *)v1->f0xb0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x18_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v15 = v13 & 0x1ffff;
    v16 = (void *)v14->f0x28_64;
    v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
    if ((~v17 & v14->f0x30_32) != 0) {
        return;
    }
    if ((v17 & 0x7fe0000) == (v13 & 0xfffe0000)) {
        v18 = (void *)v14->f0x0_64;
        if (v18 != NULL) {
            v19 = v14->f0x8_32;
            v20 = v15 * v19;
            if ((*(uint8_t *)(((char *)(v18)) + v20 + 52) & 1) == 0) {
                v21 = (v20 / v19) & 0x1ffff;
                local_2c = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_142c3b700;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

void sub_142c3b700(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_142c3b700_32 *v2;
    void *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 == 0) {
        v6 = v4 & 0x7fe0000;
        if (v6 == (v1 & 0xfffe0000)) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v7 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(4, ((uint64_t)v6 & 0xffffffffffffff00) | 1, ((uint64_t)v5 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

int32_t sub_142c3b760(struct class_146344b20 *a1)
{
    void *v1, *v4, *v6, *v12, *v14, *v19, *v21;
    struct s_142c3b760_33 *v2;
    uint16_t v3, v11, v18;
    uint32_t v5, v13, v20;
    uint64_t v7, v8, v15, v16, v17, v22, v23;
    struct s_142c3b760_34 *v9;
    struct s_142c3b760_35 *v10;
    uint8_t local_68[32];
    uint8_t local_48[16];

    v1 = (void *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c3b760_33 *)sub_144f3a0f0(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    sub_144d96ae0(a1, &local_68[8]);
    *(ptr_u *)local_68 = a1;
    v3 = v2->f0x138_16;
    v4 = (void *)v2->f0x130_64;
    if (__builtin_expect(!!(v3 == v2->f0x13a_16), 0)) {
        v5 = (uint32_t)v3 + 16;
        v6 = (void *)sub_144d9c140(8, v5 << 4);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v6, v4, (uint32_t)v3 << 4);
        }
        v7 = ((uint32_t)v3 << 4) + (uint64_t)v6;
        if (v6 != NULL) {
            *(uint128_u *)v7 = 0;
        }
        *(v256_u *)(v7 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v7 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0x13a_16 = v5;
        v2->f0x130_64 = (uint64_t)v6;
        v8 = v2->f0x138_16;
        v4 = v6;
    } else {
        v8 = v3;
    }
    v2->f0x138_16 = v8 + 1;
    *(uint128_u *)(((char *)(v4)) + ((uint32_t)(uint16_t)v8 << 4)) = *(uint128_u *)local_68;
    sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_68)));
    v9 = (struct s_142c3b760_34 *)sub_1404e8ac0(a1->f0x128_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_142c3b760_35 *)v9->f0x780_64;
    if (v10 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_68[24] = 0;
    sub_142c3bc70(a1, &local_68[24]);
    *(ptr_u *)&local_68[16] = a1;
    v11 = v10->f0x128_16;
    v12 = (void *)v10->f0x120_64;
    if (__builtin_expect(!!(v11 == v10->f0x12a_16), 0)) {
        v13 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(8, v13 << 4);
        v15 = (uint32_t)v11 << 4;
        memcpy(v14, v12, v15);
        v16 = v15 + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint128_u *)v16 = 0;
        }
        *(v256_u *)(v16 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v16 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v10->f0x12a_16 = v13;
        v10->f0x120_64 = (uint64_t)v14;
        v17 = v10->f0x128_16;
        v12 = v14;
    } else {
        v17 = v11;
    }
    v10->f0x128_16 = v17 + 1;
    *(uint128_u *)(((char *)(v12)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_u *)&local_68[16];
    *(uint64_u *)&local_48[8] = 0;
    sub_144d96ad0(a1, &local_48[8]);
    *(ptr_u *)local_48 = a1;
    v18 = v10->f0x138_16;
    v19 = (void *)v10->f0x130_64;
    if (__builtin_expect(!!(v18 == v10->f0x13a_16), 0)) {
        v20 = (uint32_t)v18 + 16;
        v21 = (void *)sub_144d9c140(8, v20 << 4);
        if (__builtin_expect(!!(v18 != 0), 0)) {
            memcpy(v21, v19, (uint32_t)v18 << 4);
        }
        v22 = ((uint32_t)v18 << 4) + (uint64_t)v21;
        if (v21 != NULL) {
            *(uint128_u *)v22 = 0;
        }
        *(v256_u *)(v22 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v22 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v10->f0x13a_16 = v20;
        v10->f0x130_64 = (uint64_t)v21;
        v23 = v10->f0x138_16;
        v19 = v21;
    } else {
        v23 = v18;
    }
    v10->f0x138_16 = v23 + 1;
    *(uint128_u *)(((char *)(v19)) + ((uint32_t)(uint16_t)v23 << 4)) = *(uint128_u *)local_48;
    sub_140fc88d0(v10, ((struct s_140007b80_0 *)(local_48)));
    a1->f0x243_8 = 1;
    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
}

int32_t sub_142c3bb50(struct class_146344b20 *a1, struct s_142c3bb50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v15, v16, v18, v19, v20;
    int32_t v7, v9, v10, v11, v12, v13;
    struct s_142c3bb50_32 *v14;
    void *v17;

    v1 = a2->f0x11a0_32;
    if ((a2->f0x11cb_8 & 2) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x1e8_32;
        v4 = a2->f0x330_16;
        v5 = v3 >= v4 ? a2->f0x338_32 : v3;
        v2 = *(uint32_u *)((v5 < v4 ? (uint64_t)v5 * 20 + a2->f0x328_64 : 0) + 12);
    }
    v6 = v1 - v2;
    if ((uint8_t)sub_1450aa9b0(a2) != 0) {
        v7 = v6;
    } else {
        v8 = (uint32_t)sub_1452da330(a2, a1->f0x1e8_32);
        if (v8 >= v6) {
            v7 = v6;
        } else {
            if ((a2->f0x11cb_8 & 2) != 0) {
                v9 = a2->f0x338_32;
                v10 = a1->f0x1e8_32;
                v11 = *(uint32_u *)(a2->f0x328_64 + (uint64_t)(uint32_t)(v10 < 0 ? v9 : (v10 < a2->f0x330_16 ? v10 : v9)) * 20 + 16);
            } else {
                v11 = (int16_t)a2->f0x31a_16;
            }
            v7 = v11 > 0 ? v8 : v6;
        }
    }
    v12 = a1->f0x13c_32;
    v13 = v7 / v12 + 1 - (uint32_t)(v7 % v12 == 0);
    v14 = (struct s_142c3bb50_32 *)((void * (*)(FD_ANYARGS))sub_141fd1370)(a1, __noarg);
    if (v14 == NULL) {
        v15 = v13;
        v16 = v15;
    } else {
        v17 = (void *)v14->f0x10_64;
        if (*(uint8_t *)(((char *)(v17)) + 14) != 0) {
            v16 = 1;
        } else if (v13 < 1) {
            v18 = v13;
            v16 = v18;
        } else {
            v19 = (uint32_t)*(uint8_t *)(((char *)(v17)) + 12) ^ 1;
            if ((uint32_t)v13 == v19) {
                v16 = 0;
            } else {
                v20 = v13 - (v19 + ((uint32_t)*(uint8_t *)(((char *)(v17)) + 13) ^ 1));
                v16 = v20;
            }
        }
    }
    if (a1->f0x200_32 != v16) {
        a1->f0x200_32 = v16;
    }
    return v16;
}

struct class_146344b20 *sub_142c3bc70(struct class_146344b20 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1401eb690;
    return a1;
}

int32_t sub_142c3bc80(struct class_1463445a0 *a1)
{
    uint64_t rbx;
    struct s_142c3bc80_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v7;
    struct s_142c3bc80_33 *v5;
    struct s_142c3bc80_34 *v6;
    struct s_142c3bc80_35 *v8;

    v1 = (struct s_142c3bc80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141241dd0(v1->f0x9c_32) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)sub_140ba8580(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v2, 115) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v2, 118) == 0), 0)) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_142557180(v1) == 0) {
        return 0;
    }
    v3 = sub_1450e1330(v2, 116);
    v4 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        v5 = (struct s_142c3bc80_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v4, 116);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0), 0)) {
                return 0;
            }
        }
    }
    v6 = (struct s_142c3bc80_34 *)sub_144fa1860(v4);
    if (v6 == NULL || (v6->f0xe4b_8 & 0x10) == 0) {
        v7 = v4;
    } else {
        if ((uint8_t)sub_1424b7150(v4) == 0) {
            return 0;
        }
        v7 = v1->f0x9c_32;
    }
    v8 = (struct s_142c3bc80_35 *)sub_1450f21c0(v7);
    if (v8 != NULL) {
        if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
            return 0;
        }
    }
    return sub_1434e3d10(v1);
}

int32_t sub_142c3bda0(uint8_t a1, struct s_142c3bda0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v7;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = a2->f0x11cb_8;
    if ((a1 & 1) == 0) {
        if ((v1 & 2) == 0) {
            v2 = 0;
        } else {
            v3 = a2->f0x330_16;
            if (v3 == 0) {
                v2 = 0;
            } else {
                v4 = (void *)a2->f0x328_64;
                v5 = (uint64_t)((uint32_t)v3 << 2) * 5;
                v2 = 0;
                v6 = 0;
                do {
                    v2 = v2 + *(uint32_u *)(((char *)(v4)) + v6 + 12);
                    v6 = v6 + 20;
                } while (v5 != v6);
            }
        }
    } else {
        if ((v1 & 2) != 0) {
            v7 = a2->f0x338_32;
            return *(uint32_u *)((v7 < a2->f0x330_16 ? (uint64_t)v7 * 20 + a2->f0x328_64 : 0) + 12);
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_142c3be20(struct class_1463445a0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_142c3be20_33 *v3;
    struct s_142c3be20_34 *v4;

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_142c3be20_33 *)sub_1450aae30(((struct s_1402a1a50_0 *)(a1)));
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450aae20(v3->f0xc4_32) != 0), 0)) {
            return 0;
        }
    }
    v4 = (struct s_142c3be20_34 *)sub_1407e33a0(a1, 0);
    if (v4 != NULL) {
        if ((uint8_t)sub_1450aae20(v4->f0xc4_32) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_142c3be90(struct class_146342a00 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!((int8_t)a1->f0x1e1_8 < 0 || a1->f0x130_32 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x118_32;
        if ((uint8_t)sub_140006170(v2) == 0) {
            v1 = 0;
        } else {
            v3 = sub_144fd53c0();
            v1 = (uint32_t)v3 >= v2;
        }
    }
    return v1;
}

int8_t sub_142c3bed0(struct s_14504fd40_0 *a1)
{
    struct s_142c3bed0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c3bed0_32 *)sub_14504fd10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5d9_8 & 1;
    }
    return v2;
}

int8_t sub_142c3bef0(struct class_1463445a0 *a1, void *a2)
{
    struct s_142c3bef0_32 *v1;
    uint32_t v2, v5;
    struct s_142c3bef0_33 *v3;
    struct s_142c3bef0_34 *v4;
    uint64_t v6;
    uint8_t local_29[1];
    uint64_t local_28;

    v1 = (struct s_142c3bef0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142c3bef0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL || v3->f0x1e68_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aae90(((struct s_1402a1a50_0 *)(a1)), local_29) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_142c3bfd0(a1, __noarg, __noarg) != 0) {
        v4 = (struct s_142c3bef0_34 *)sub_1450718b0(v1, 1);
        if (v4 != NULL) {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, v4->f0x2be0_16, v4->f0x2be2_8);
            v5 = *(uint32_u *)&g_14a9b3f50;
            v6 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v5);
            if ((uint8_t)v6 != 0) {
                *(uint8_t *)a2 = 1;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142c3bfd0(struct class_1463445a0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142c3bfd0_33 *v1;
    struct s_14089e730_0 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_142c3bfd0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14089e730_0 *)v1->f0x10a8_64;
    }
    v3 = *(uint32_u *)&g_14abbef44;
    if (v3 != a1->f0x3d4_32) {
        v4 = sub_14089e730(v2, 0, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1);
    } else {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x3d0_8;
    }
    return v4;
}

void sub_142c3c030(struct s_142c3c280_0 *a1)
{
    if (a1 != NULL) {
        sub_142c3c280(a1); return;
    }
    return;
}

void sub_142c3c040(struct s_142c3c040_0 *a1, struct s_142c3c040_1 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v6, v8;
    struct s_142c3c040_32 *v3;
    struct s_142c3c040_33 *v9;
    void *v12, *v13, *v14, *v15, *v16, *v18, *v19;
    float v17, v23, v24;
    uint128_t v20, v21, v22;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    a2->f0x50_64 = v6 + (uint32_t)v2 * v3->f0x8_32;
                }
            }
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)((void *)a2)) + 160;
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v13)), ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)));
                }
            }
        }
    }
    v14 = ((char *)((void *)a1)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        a2->f0x68_64 = (uint64_t)v14;
    }
    v15 = ((char *)((void *)a1)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        a2->f0x70_64 = (uint64_t)v15;
    }
    v16 = ((char *)((void *)a1)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        a2->f0x78_64 = (uint64_t)v16;
    }
    a2->f0xd8_32 = a1->f0x90_32;
    v17 = a1->f0x94_f32;
    if (v17 != -1.0f) {
        a2->f0xfc_f32 = v17;
    }
    v18 = (void *)a2->f0x70_64;
    if (v18 != NULL) {
        v19 = (void *)a2->f0x78_64;
        if (v19 != NULL) {
            v20 = v_fsub32x4(*(uint128_t *)v18, *(uint128_u *)v19);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            a2->f0xec_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32);
        }
    }
    return;
}

void sub_142c3c280(struct s_142c3c280_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v15, v16, v17;
    struct s_142c3c280_32 *v2;
    void *v6, *v7, *v18, *v20;
    struct s_142c3c280_33 *v8;
    uint128_t v9, v10, v22, v23, v24;
    v256_t v11;
    uint64_t v13, v19;
    struct s_142c3c280_34 *v14;
    struct s_1400746e0_0 *v21;
    uint8_t v25;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((struct s_140150c90_32 *)(*(ptr_u *)(((char *)(v7)) + 832)));
    if (v8 != NULL) {
        v9 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(v256_u *)(((char *)((void *)v8)) + 64);
        a1->f0x30_64 = v8->f0x60_64;
        a1->f0x38_64 = v8->f0x68_64;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v11;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    }
    v12 = a1->f0x4_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return;
    }
    v16 = v14->f0x30_32;
    v17 = v15 & v16;
    if (v17 != v16) {
        return;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        return;
    }
    v19 = (uint32_t)v13 * v14->f0x8_32;
    local_7c = 0xffffffff;
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v20 = ((char *)(v18)) + v19;
    v21 = (struct s_1400746e0_0 *)VCALL(v20, 21)(v20, v14, v16, v17);
    if (v21 != NULL) {
        if ((uint8_t)sub_1400746e0(v21, a1->f0x80_32, &local_7c) != 0) {
            sub_145026220(v21, local_7c, local_68);
            v22 = *(uint128_t *)&local_68[48];
            goto L_b16;
        }
    }
    v23 = *(uint128_t *)(((char *)(v20)) + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
L_b16:
    v25 = a1->f0x84_8;
    local_78 = v_fadd32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 112));
    sub_141f86ce0(((struct s_1400b3550_1 *)(v7)), ((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 80, ((char *)((void *)a1)) + 96, ((uint64_t)(&local_78)), v25);
    return;
}

struct class_1463445a0 *class_1463445a0::ctor_2(struct class_1463445a0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor_2(((struct class_146342a00 *)(a2)));
    this->vt = ((struct class_1463445a0_vtbl *)((void *)&g_1463445a0));
    this->f0x371_32 = a2->f0x371_32;
    this->f0x375_8 = a2->f0x375_8;
    this->f0x378_32 = a2->f0x378_32;
    this->f0x37c_16 = 0;
    this->f0x390_32 = 0;
    this->f0x385_64 = 0;
    this->f0x380_64 = 0;
    this->f0x394_32 = a2->f0x394_32;
    this->f0x398_8 = a2->f0x398_8;
    this->f0x3ac_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 924) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3b0_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_32 = a2->f0x3c8_32;
    this->f0x3d0_8 = 0;
    this->f0x3d4_32 = 0;
    this->f0x3d8_8 = a2->f0x3d8_8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x152;
    if ((*(uint8_t *)&g_14a95503a & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x40000);
    }
    this->f0x370_8 = 0;
    if (this->f0x130_32 == 0) {
        v3 = this->f0x1e0_32;
        if ((int16_t)v3 >= 0) {
            this->f0x1e0_32 = v3 | 0x8000;
        }
    }
    if ((a2->f0x1e2_8 & 4) != 0) {
        v4 = this->f0x1e0_32;
        if (!((v4 >> 18) & 1)) {
            this->f0x1e0_32 = v4 | 0x40000;
        }
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x350;
    return this;
}

struct class_146345ef0 *class_146345ef0::ctor(uint32_t a2, struct s_1411e4d50_1 *a3, uint128_t a4)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_108[128];

    sub_1411e4d50(((struct class_1464029b0 *)(local_108)), a3);
    *(uint128_t *)&local_108[112] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    ((struct class_146342a00 *)((struct class_146342a00 *)this))->ctor(a2, ((struct s_1411e4d50_1 *)(local_108)), a4);
    v1 = ((char *)((void *)this)) + 880;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146345ef0_vtbl *)((void *)&g_146345ef0));
    *(ptr_u *)v1 = (void *)&g_146346450;
    this->f0x390_8 = 0;
    this->f0x3b4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 930) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 952)))->ctor_5();
    this->f0x448_64 = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1144) = 0x3f800000;
    this->f0x492_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_8 = 0;
    this->f0x496_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1199) = 0;
    this->f0x4bc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1223) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_64 = 0xffffffffffffffff;
    this->f0x4e8_32 = 0;
    this->f0x4f4_32 = 0;
    this->f0x4f0_32 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 1400) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0xffffffff;
    this->f0x588_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5a0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1488)));
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 1616)));
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1744) = v256(0, 0, 0, 0);
    this->f0x6f0_64 = 0xbf800000;
    this->f0x6f8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1792) = v256(0, 0, 0, 0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1824)))->ctor_5();
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1968)), 15.0f);
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1992)), 15.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2016)), 15.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2040)), 3.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2064)), 3.0f, 0.0f, 0.0f);
    this->f0x828_32 = 0xffffffff;
    this->f0x830_64 = 8;
    this->f0x878_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2240) = v256(0, 0, 0, 0);
    this->f0x8e0_64 = 0xffffffffbf800000;
    this->f0x8e8_32 = 0x1ffff;
    this->f0x8f8_32 = 0;
    this->f0x920_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2317) = 0;
    this->f0x928_8 = (this->f0x928_8 & 0xf8) | 2;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 2348)), 3.0f, 0.0f, 0.0f);
    this->f0x94c_32 = 0;
    this->f0x950_64 = 0;
    this->f0x958_64 = 0xbf800000;
    this->f0x960_8 = (this->f0x960_8 & 0xf8) | 2;
    this->f0x964_32 = 0xbf800000;
    this->f0x9d0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2465) = v256(0, 0, 0, 0);
    this->f0x9d8_64 = 0xbf80000000000000;
    this->f0x9e4_64 = 0x3f800000;
    this->f0x9ec_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2544) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2560) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2568) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2576) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2584) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2616) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2632) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2640) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2648) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2673) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2656) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 2720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2744) = 0x3f80000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1bd;
    if ((*(uint8_t *)&g_14a955047 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x2000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x2000000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x2000000000000000);
    }
    sub_1433b7040(((struct class_146342a00 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    sub_142c3cad0(this, 0);
    sub_142c3cd40(this, 1);
    sub_142c3cde0(this, -1.0f);
    sub_142c3ce10(this, -1.0f);
    return this;
}
