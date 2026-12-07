#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8d100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141502ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2880.h"
#include "americas/src/sub_story/game/task/ai_141da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2990.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141da2b70.h"
#include "americas/src/sub_story/game/physics/physics_141e04740.h"
#include "americas/src/sub_story/game/scene/scene_141fd5f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724130.h"
#include "americas/src/sub_story/game/task/ai_142d15e30.h"
#include "americas/src/sub_story/game/task/ai_142d15e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142d15e60.h"
#include "americas/src/sub_story/game/task/ai_142d15ef0.h"
#include "americas/src/sub_story/game/task/ai_142d15f00.h"
#include "americas/src/sub_story/game/task/ai_142d15f10.h"
#include "americas/src/sub_story/game/task/ai_142d16150.h"
#include "americas/src/sub_story/game/task/ai_142d16180.h"
#include "americas/src/sub_story/game/task/ai_142d16190.h"
#include "americas/src/sub_story/game/task/ai_142d161a0.h"
#include "americas/src/sub_story/game/task/ai_142d161b0.h"
#include "americas/src/sub_story/game/task/ai_142d161c0.h"
#include "americas/src/sub_story/game/task/ai_142d161f0.h"
#include "americas/src/sub_story/game/task/ai_142d16200.h"
#include "americas/src/sub_story/game/task/ai_142d16240.h"
#include "americas/src/sub_story/game/task/ai_142d16270.h"
#include "americas/src/sub_story/game/task/ai_142d16280.h"
#include "americas/src/sub_story/game/task/ai_142d162b0.h"
#include "americas/src/sub_story/game/task/ai_142d162e0.h"
#include "americas/src/sub_story/game/task/ai_142d16310.h"
#include "americas/src/sub_story/game/task/ai_142d16340.h"
#include "americas/src/sub_story/game/task/ai_142d16370.h"
#include "americas/src/sub_story/game/task/ai_142d163b0.h"
#include "americas/src/sub_story/game/task/ai_142d163c0.h"
#include "americas/src/sub_story/game/task/ai_142d163d0.h"
#include "americas/src/sub_story/game/task/ai_142d163e0.h"
#include "americas/src/sub_story/game/task/ai_142d16400.h"
#include "americas/src/sub_story/game/task/ai_142d16410.h"
#include "americas/src/sub_story/game/task/ai_142d16440.h"
#include "americas/src/sub_story/game/task/ai_142d16480.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/peds/peds_142d3e410.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d59f50.h"
#include "americas/src/sub_story/game/peds/peds_142d5c8a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/scene/scene_145854ab0.h"
#include "americas/src/sub_story/game/scene/scene_145854b10.h"
#include "americas/src/sub_story/game/scene/scene_145854b80.h"
#include "americas/src/sub_story/game/animation/animation_1458723e0.h"
#include "americas/src/sub_story/game/animation/animation_145872440.h"
#include "americas/src/sub_story/game/frontend/frontend_1458890f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc790.h"
#include "americas/src/sub_story/game/audio/audio_1458bc7f0.h"
#include "americas/src/sub_story/game/text/text_1458d0fc0.h"
#include "americas/src/sub_story/game/text/text_1458d1020.h"
#include "americas/src/sub_story/game/audio/audio_1458fa430.h"
#include "americas/src/sub_story/game/vfx/vfx_145917e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917ed0.h"
#include "americas/src/sub_story/game/scene/scene_14591d150.h"
#include "americas/src/sub_story/game/scene/scene_14591d1b0.h"
#include "americas/src/sub_story/game/task/ai_145920a30.h"
#include "americas/src/sub_story/game/peds/peds_14593b830.h"
#include "americas/src/sub_story/game/peds/peds_14593b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459acaa0.h"
#include "americas/src/sub_story/game/script/script_1459b0860.h"
#include "americas/src/sub_story/game/vfx/vfx_1459cdfd0.h"
#include "americas/src/sub_story/game/audio/audio_145a3c540.h"
#include "americas/src/sub_story/game/animation/animation_145a5b6b0.h"
#include "americas/src/sub_story/game/task/ai_145ac0dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac77c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acae20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3370.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8eea0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ac20.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ac80.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ace0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ad40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ae00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ae80.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0aee0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0af40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0afa0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b000.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b060.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b120.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b180.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b1e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b240.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b310.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b370.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b440.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b500.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b560.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b570.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b630.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b690.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b750.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b810.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b880.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b940.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0b9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ba00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0ba60.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bb20.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bb80.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bc40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bd00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bd60.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0bdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0be20.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0be80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0be90.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0bea0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0bf40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c000.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c060.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c120.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c190.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c250.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c310.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c370.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c450.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c520.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c580.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c640.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d0c710.h"
#include "americas/src/sub_story/game/task/ai_145d0c780.h"
#include "americas/src/sub_story/game/task/ai_145d0c7e0.h"
#include "americas/src/sub_story/game/task/ai_145d0c7f0.h"
#include "americas/src/sub_story/game/task/ai_145d0c800.h"
#include "americas/src/sub_story/game/task/ai_145d0c820.h"
#include "americas/src/sub_story/game/task/ai_145d0c830.h"
#include "americas/src/sub_story/game/task/ai_145d0c850.h"
#include "americas/src/sub_story/game/task/ai_145d0c8b0.h"
#include "americas/src/sub_story/game/task/ai_145d0c910.h"
#include "americas/src/sub_story/game/task/ai_145d0c970.h"
#include "americas/src/sub_story/game/task/ai_145d0c9d0.h"
#include "americas/src/sub_story/game/task/ai_145d0ca80.h"
#include "americas/src/sub_story/game/task/ai_145d0cb30.h"
#include "americas/src/sub_story/game/task/ai_145d0cbe0.h"
#include "americas/src/sub_story/game/task/ai_145d0cc40.h"
#include "americas/src/sub_story/game/task/ai_145d0ccf0.h"
#include "americas/src/sub_story/game/task/ai_145d0cd50.h"
#include "americas/src/sub_story/game/task/ai_145d0cdb0.h"
#include "americas/src/sub_story/game/task/ai_145d0ce10.h"
#include "americas/src/sub_story/game/task/ai_145d0ce70.h"
#include "americas/src/sub_story/game/scene/scene_145d0ced0.h"
#include "americas/src/sub_story/game/task/ai_145d0cf30.h"
#include "americas/src/sub_story/game/scene/scene_145d0cf90.h"
#include "americas/src/sub_story/game/scene/scene_145d0cff0.h"
#include "americas/src/sub_story/game/scene/scene_145d0d000.h"

uint64_t sub_145b8d100(void)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v11, v12;
    struct s_145b8d100_33 *v6;
    void *v7;
    struct s_145b8d100_34 *v8;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c30e88 = 0;
    *(uint64_u *)&g_147c30e98 = 0;
    *(uint64_u *)&g_147c30eb8 = 0;
    *(ptr_u *)&g_147c30ee8 = (void *)sub_145d0abc0;
    *(ptr_u *)&g_147c30e90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c30ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c30ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c30f08 = (void *)sub_145d0ac80;
    *(uint64_u *)&g_147c312b8 = 0;
    *(uint64_u *)&g_147c312c8 = 0;
    *(ptr_u *)&g_147c312e8 = (void *)sub_1459acbb0;
    *(uint64_u *)&g_147c31268 = 0;
    *(uint64_u *)&g_147c31278 = 0;
    *(uint64_u *)&g_147c315d8 = 0;
    *(uint64_u *)&g_147c315e8 = 0;
    *(uint64_u *)&g_147c315f8 = 0;
    *(uint64_u *)&g_147c31608 = 0;
    *(uint64_u *)&g_147c31618 = 0;
    *(uint64_u *)&g_147c31628 = 0;
    *(uint64_u *)&g_147c31638 = 0;
    *(uint64_u *)&g_147c31668 = 0;
    *(uint32_u *)&g_147c30e64 = 0;
    *(uint32_u *)&g_147c30e68 = 0;
    *(ptr_u *)&g_147c31610 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c31620 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c31630 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c31640 = (void *)sub_144083f30;
    *(uint32_u *)&g_147c31670 = 0;
    *(ptr_u *)&g_147c30ed8 = (void *)sub_141502cf0;
    *(ptr_u *)&g_147c30ef8 = (void *)sub_145d0ac20;
    *(ptr_u *)&g_147c30f18 = (void *)sub_145d0ace0;
    *(ptr_u *)&g_147c31318 = (void *)sub_145889280;
    *(ptr_u *)&g_147c30f28 = (void *)sub_145ad3240;
    *(ptr_u *)&g_147c30f48 = (void *)sub_145d0ad40;
    *(ptr_u *)&g_147c30ef0 = (void *)&g_147c30ed8;
    *(ptr_u *)&g_147c31328 = (void *)sub_145d0be90;
    *(uint64_u *)&g_147c30ee0 = v1;
    *(ptr_u *)&g_147c30f38 = (void *)sub_145ad31d0;
    *(ptr_u *)&g_147c30f58 = (void *)sub_145d0ada0;
    *(ptr_u *)&g_147c30f10 = (void *)&g_147c30ef8;
    *(ptr_u *)&g_147c31358 = (void *)sub_145889180;
    *(ptr_u *)&g_147c30f00 = (void *)&g_147c30ee8;
    *(ptr_u *)&g_147c30f68 = (void *)sub_145d0ae00;
    *(ptr_u *)&g_147c30f88 = (void *)sub_145d0aee0;
    *(ptr_u *)&g_147c30f30 = (void *)&g_147c30f18;
    *(ptr_u *)&g_147c31368 = (void *)sub_1458890f0;
    *(ptr_u *)&g_147c30f20 = (void *)&g_147c30f08;
    *(ptr_u *)&g_147c30f78 = (void *)sub_145d0ae80;
    *(ptr_u *)&g_147c30f98 = (void *)sub_1459ce040;
    *(ptr_u *)&g_147c30f50 = (void *)&g_147c30f38;
    *(ptr_u *)&g_147c31398 = (void *)sub_145d0bf40;
    *(ptr_u *)&g_147c30f40 = (void *)&g_147c30f28;
    *(ptr_u *)&g_147c30fa8 = (void *)sub_1459cdfd0;
    *(ptr_u *)&g_147c30fc8 = (void *)sub_145d0afa0;
    *(ptr_u *)&g_147c30f70 = (void *)&g_147c30f58;
    *(ptr_u *)&g_147c313a8 = (void *)sub_145d0bfa0;
    *(ptr_u *)&g_147c30f60 = (void *)&g_147c30f48;
    *(ptr_u *)&g_147c30fb8 = (void *)sub_145d0af40;
    *(ptr_u *)&g_147c30fd8 = (void *)sub_145d0b000;
    *(ptr_u *)&g_147c30f90 = (void *)&g_147c30f78;
    *(ptr_u *)&g_147c313d8 = (void *)sub_145d0c0c0;
    *(ptr_u *)&g_147c30f80 = (void *)&g_147c30f68;
    *(ptr_u *)&g_147c30fe8 = (void *)sub_145d0b060;
    *(ptr_u *)&g_147c31008 = (void *)sub_145d0b120;
    *(ptr_u *)&g_147c30fb0 = (void *)&g_147c30f98;
    *(ptr_u *)&g_147c313e8 = (void *)sub_145854b90;
    *(ptr_u *)&g_147c30fa0 = (void *)&g_147c30f88;
    *(ptr_u *)&g_147c30ff8 = (void *)sub_145d0b0c0;
    *(ptr_u *)&g_147c31018 = (void *)sub_145d0b180;
    *(ptr_u *)&g_147c30fd0 = (void *)&g_147c30fb8;
    *(ptr_u *)&g_147c31418 = (void *)sub_145d0c120;
    *(ptr_u *)&g_147c30fc0 = (void *)&g_147c30fa8;
    *(ptr_u *)&g_147c31028 = (void *)sub_145d0b1e0;
    *(ptr_u *)&g_147c31048 = (void *)sub_145d0b2a0;
    *(ptr_u *)&g_147c30ff0 = (void *)&g_147c30fd8;
    *(ptr_u *)&g_147c31428 = (void *)sub_1458d1030;
    *(ptr_u *)&g_147c30fe0 = (void *)&g_147c30fc8;
    *(ptr_u *)&g_147c31038 = (void *)sub_145d0b240;
    *(ptr_u *)&g_147c31058 = (void *)sub_145d0b310;
    *(ptr_u *)&g_147c31010 = (void *)&g_147c30ff8;
    *(ptr_u *)&g_147c31458 = (void *)sub_145d0c1f0;
    *(ptr_u *)&g_147c31000 = (void *)&g_147c30fe8;
    *(ptr_u *)&g_147c31068 = (void *)sub_145917e60;
    *(ptr_u *)&g_147c31088 = (void *)sub_145d0b3e0;
    *(ptr_u *)&g_147c31030 = (void *)&g_147c31018;
    *(ptr_u *)&g_147c31468 = (void *)sub_145d0c250;
    *(ptr_u *)&g_147c31020 = (void *)&g_147c31008;
    *(ptr_u *)&g_147c31078 = (void *)sub_145d0b370;
    *(ptr_u *)&g_147c31098 = (void *)sub_145d0b440;
    *(ptr_u *)&g_147c31050 = (void *)&g_147c31038;
    *(ptr_u *)&g_147c31498 = (void *)sub_145b05c60;
    *(ptr_u *)&g_147c31040 = (void *)&g_147c31028;
    *(ptr_u *)&g_147c310a8 = (void *)sub_145d0b4a0;
    *(ptr_u *)&g_147c310c8 = (void *)sub_145d0b560;
    *(ptr_u *)&g_147c31070 = (void *)&g_147c31058;
    *(ptr_u *)&g_147c314a8 = (void *)sub_145b05be0;
    *(ptr_u *)&g_147c31060 = (void *)&g_147c31048;
    *(ptr_u *)&g_147c310b8 = (void *)sub_145d0b500;
    *(ptr_u *)&g_147c310d8 = (void *)sub_145d0b570;
    *(ptr_u *)&g_147c31090 = (void *)&g_147c31078;
    *(ptr_u *)&g_147c314d8 = (void *)sub_145d0c370;
    *(ptr_u *)&g_147c31080 = (void *)&g_147c31068;
    *(ptr_u *)&g_147c310e8 = (void *)sub_145d0b5d0;
    *(ptr_u *)&g_147c31108 = (void *)sub_145d0b690;
    *(ptr_u *)&g_147c310b0 = (void *)&g_147c31098;
    *(ptr_u *)&g_147c314e8 = (void *)sub_145872450;
    *(ptr_u *)&g_147c310a0 = (void *)&g_147c31088;
    *(ptr_u *)&g_147c310f8 = (void *)sub_145d0b630;
    *(ptr_u *)&g_147c31118 = (void *)sub_145d0b6f0;
    *(ptr_u *)&g_147c310d0 = (void *)&g_147c310b8;
    *(ptr_u *)&g_147c31518 = (void *)sub_145d0c450;
    *(ptr_u *)&g_147c310c0 = (void *)&g_147c310a8;
    *(ptr_u *)&g_147c31128 = (void *)sub_145d0b750;
    *(ptr_u *)&g_147c31148 = (void *)sub_145917ee0;
    *(ptr_u *)&g_147c310f0 = (void *)&g_147c310d8;
    *(ptr_u *)&g_147c31528 = (void *)sub_145d0c4b0;
    *(ptr_u *)&g_147c310e0 = (void *)&g_147c310c8;
    *(ptr_u *)&g_147c31138 = (void *)sub_145d0b7b0;
    *(ptr_u *)&g_147c31158 = (void *)sub_145d0b810;
    *(ptr_u *)&g_147c31110 = (void *)&g_147c310f8;
    *(ptr_u *)&g_147c31558 = (void *)sub_145d0c5e0;
    *(ptr_u *)&g_147c31100 = (void *)&g_147c310e8;
    *(ptr_u *)&g_147c31168 = (void *)sub_145d0b880;
    *(ptr_u *)&g_147c31188 = (void *)sub_145d0b940;
    *(ptr_u *)&g_147c31130 = (void *)&g_147c31118;
    *(ptr_u *)&g_147c31568 = (void *)sub_145ad33e0;
    *(ptr_u *)&g_147c31120 = (void *)&g_147c31108;
    *(ptr_u *)&g_147c31178 = (void *)sub_145d0b8e0;
    *(ptr_u *)&g_147c31198 = (void *)sub_145d0b9a0;
    *(ptr_u *)&g_147c31150 = (void *)&g_147c31138;
    *(ptr_u *)&g_147c31598 = (void *)sub_14593b830;
    *(ptr_u *)&g_147c31140 = (void *)&g_147c31128;
    *(ptr_u *)&g_147c311a8 = (void *)sub_145d0ba00;
    *(ptr_u *)&g_147c311c8 = (void *)sub_145d0bac0;
    *(ptr_u *)&g_147c31170 = (void *)&g_147c31158;
    *(ptr_u *)&g_147c315a8 = (void *)sub_145d0c640;
    *(ptr_u *)&g_147c31160 = (void *)&g_147c31148;
    *(ptr_u *)&g_147c311b8 = (void *)sub_145d0ba60;
    *(ptr_u *)&g_147c311d8 = (void *)sub_145d0bb20;
    *(ptr_u *)&g_147c31190 = (void *)&g_147c31178;
    *(ptr_u *)&g_147c31180 = (void *)&g_147c31168;
    *(ptr_u *)&g_147c311e8 = (void *)sub_145d0bb80;
    *(ptr_u *)&g_147c31208 = (void *)sub_145d0bc40;
    *(ptr_u *)&g_147c311b0 = (void *)&g_147c31198;
    *(ptr_u *)&g_147c311a0 = (void *)&g_147c31188;
    *(ptr_u *)&g_147c311f8 = (void *)sub_145d0bbe0;
    *(ptr_u *)&g_147c31218 = (void *)sub_145d0bca0;
    *(ptr_u *)&g_147c311d0 = (void *)&g_147c311b8;
    *(ptr_u *)&g_147c311c0 = (void *)&g_147c311a8;
    *(ptr_u *)&g_147c31228 = (void *)sub_145d0bd00;
    *(ptr_u *)&g_147c31248 = (void *)sub_145d0bdc0;
    *(ptr_u *)&g_147c311f0 = (void *)&g_147c311d8;
    *(ptr_u *)&g_147c311e0 = (void *)&g_147c311c8;
    *(ptr_u *)&g_147c31238 = (void *)sub_145d0bd60;
    *(ptr_u *)&g_147c31258 = (void *)sub_145d0be20;
    *(ptr_u *)&g_147c31210 = (void *)&g_147c311f8;
    *(ptr_u *)&g_147c31200 = (void *)&g_147c311e8;
    *(ptr_u *)&g_147c312c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c312d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c312f0 = (void *)&g_147c31258;
    *(ptr_u *)&g_147c31230 = (void *)&g_147c31218;
    *(ptr_u *)&g_147c31220 = (void *)&g_147c31208;
    *(ptr_u *)&g_147c312f8 = (void *)sub_145acaea0;
    *(ptr_u *)&g_147c31250 = (void *)&g_147c31238;
    *(ptr_u *)&g_147c31240 = (void *)&g_147c31228;
    *(ptr_u *)&g_147c31308 = (void *)sub_145d0be80;
    *(ptr_u *)&g_147c31310 = (void *)&g_147c312f8;
    *(ptr_u *)&g_147c31270 = (void *)sub_140004380;
    *(ptr_u *)&g_147c31280 = (void *)sub_140004380;
    *(ptr_u *)&g_147c315e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c31260 = (void *)&g_147c31248;
    *(ptr_u *)&g_147c31330 = (void *)&g_147c31318;
    *(ptr_u *)&g_147c31338 = (void *)sub_1458892a0;
    *(ptr_u *)&g_147c315f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c31600 = (void *)sub_140004380;
    *(ptr_u *)&g_147c31300 = (void *)&g_147c312e8;
    *(ptr_u *)&g_147c31348 = (void *)sub_145889210;
    *(ptr_u *)&g_147c31350 = (void *)&g_147c31338;
    *(ptr_u *)&g_147c31648 = (void *)sub_1459acb30;
    *(ptr_u *)&g_147c31650 = (void *)&g_147c315c8;
    *(ptr_u *)&g_147c31320 = (void *)&g_147c31308;
    *(ptr_u *)&g_147c31370 = (void *)&g_147c31358;
    *(ptr_u *)&g_147c31378 = (void *)sub_145d0bea0;
    *(ptr_u *)&g_147c31340 = (void *)&g_147c31328;
    *(ptr_u *)&g_147c31388 = (void *)sub_145d0beb0;
    *(ptr_u *)&g_147c31390 = (void *)&g_147c31378;
    *(ptr_u *)&g_147c31360 = (void *)&g_147c31348;
    *(ptr_u *)&g_147c313b0 = (void *)&g_147c31398;
    *(ptr_u *)&g_147c313b8 = (void *)sub_145d0c000;
    *(ptr_u *)&g_147c31380 = (void *)&g_147c31368;
    *(ptr_u *)&g_147c313c8 = (void *)sub_145d0c060;
    *(ptr_u *)&g_147c313d0 = (void *)&g_147c313b8;
    *(ptr_u *)&g_147c313a0 = (void *)&g_147c31388;
    *(ptr_u *)&g_147c313f0 = (void *)&g_147c313d8;
    *(ptr_u *)&g_147c313f8 = (void *)sub_145854b20;
    *(ptr_u *)&g_147c313c0 = (void *)&g_147c313a8;
    *(ptr_u *)&g_147c31408 = (void *)sub_145854ab0;
    *(ptr_u *)&g_147c31410 = (void *)&g_147c313f8;
    *(ptr_u *)&g_147c313e0 = (void *)&g_147c313c8;
    *(ptr_u *)&g_147c31430 = (void *)&g_147c31418;
    *(ptr_u *)&g_147c31438 = (void *)sub_1458d0fc0;
    *(ptr_u *)&g_147c31400 = (void *)&g_147c313e8;
    *(ptr_u *)&g_147c31448 = (void *)sub_145d0c190;
    *(ptr_u *)&g_147c31450 = (void *)&g_147c31438;
    *(ptr_u *)&g_147c31420 = (void *)&g_147c31408;
    *(ptr_u *)&g_147c31470 = (void *)&g_147c31458;
    *(ptr_u *)&g_147c31478 = (void *)sub_145d0c2b0;
    *(ptr_u *)&g_147c31440 = (void *)&g_147c31428;
    *(ptr_u *)&g_147c31488 = (void *)sub_145d0c310;
    *(ptr_u *)&g_147c31490 = (void *)&g_147c31478;
    *(ptr_u *)&g_147c31460 = (void *)&g_147c31448;
    *(ptr_u *)&g_147c314b0 = (void *)&g_147c31498;
    *(ptr_u *)&g_147c314b8 = (void *)sub_145ad3310;
    *(ptr_u *)&g_147c31480 = (void *)&g_147c31468;
    *(ptr_u *)&g_147c314c8 = (void *)sub_145ad32a0;
    *(ptr_u *)&g_147c314d0 = (void *)&g_147c314b8;
    *(ptr_u *)&g_147c314a0 = (void *)&g_147c31488;
    *(ptr_u *)&g_147c314f0 = (void *)&g_147c314d8;
    *(ptr_u *)&g_147c314f8 = (void *)sub_1458723e0;
    *(ptr_u *)&g_147c314c0 = (void *)&g_147c314a8;
    *(ptr_u *)&g_147c31508 = (void *)sub_145d0c3f0;
    *(ptr_u *)&g_147c31510 = (void *)&g_147c314f8;
    *(ptr_u *)&g_147c314e0 = (void *)&g_147c314c8;
    *(ptr_u *)&g_147c31530 = (void *)&g_147c31518;
    *(ptr_u *)&g_147c31538 = (void *)sub_145d0c520;
    *(ptr_u *)&g_147c31500 = (void *)&g_147c314e8;
    *(ptr_u *)&g_147c31548 = (void *)sub_145d0c580;
    *(ptr_u *)&g_147c31550 = (void *)&g_147c31538;
    *(ptr_u *)&g_147c31520 = (void *)&g_147c31508;
    *(ptr_u *)&g_147c31570 = (void *)&g_147c31558;
    *(ptr_u *)&g_147c31578 = (void *)sub_145ad3370;
    *(ptr_u *)&g_147c31540 = (void *)&g_147c31528;
    *(ptr_u *)&g_147c31588 = (void *)sub_14593b8b0;
    *(ptr_u *)&g_147c31590 = (void *)&g_147c31578;
    *(ptr_u *)&g_147c31560 = (void *)&g_147c31548;
    *(ptr_u *)&g_147c315b0 = (void *)&g_147c31598;
    *(ptr_u *)&g_147c315b8 = (void *)sub_145d0c6a0;
    *(ptr_u *)&g_147c31580 = (void *)&g_147c31568;
    *(ptr_u *)&g_147c315c8 = (void *)sub_145d0c710;
    *(ptr_u *)&g_147c315d0 = (void *)&g_147c315b8;
    *(ptr_u *)&g_147c315a0 = (void *)&g_147c31588;
    *(ptr_u *)&g_147c31658 = (void *)sub_1459acaa0;
    *(ptr_u *)&g_147c31660 = (void *)&g_147c31648;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c31658;
    *(ptr_u *)&g_147c315c0 = (void *)&g_147c315a8;
    atexit(sub_142d15e30);
    sub_145b8eee0(((struct s_145b8eee0_0 *)(&g_14aa552e0)));
    atexit(sub_142d15e50);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c316d0 = 0;
    *(uint64_u *)&g_147c31750 = 0;
    *(uint64_u *)&g_147c31760 = 0;
    *(uint64_u *)&g_147c31780 = 0;
    *(uint64_u *)&g_147c317a0 = 0;
    *(uint64_u *)&g_147c31740 = 0;
    *(uint64_u *)&g_147c31770 = 0;
    *(uint64_u *)&g_147c31790 = 0;
    *(ptr_u *)&g_147c316a0 = (void *)sub_145d0c780;
    *(ptr_u *)&g_147c31680 = (void *)sub_1458bc800;
    *(ptr_u *)&g_147c31690 = (void *)sub_1458bc790;
    *(ptr_u *)&g_147c31748 = (void *)sub_144084070;
    *(ptr_u *)&g_147c31778 = (void *)sub_144084070;
    *(ptr_u *)&g_147c31798 = (void *)sub_144084070;
    *(ptr_u *)&g_147c316b0 = (void *)sub_145d0c7e0;
    *(ptr_u *)&g_147c316c0 = (void *)sub_145d0c7f0;
    *(ptr_u *)&g_147c31698 = (void *)&g_147c31680;
    *(ptr_u *)&g_147c316e0 = (void *)sub_1459acca0;
    *(ptr_u *)&g_147c316d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c316b8 = (void *)&g_147c316a0;
    *(uint64_u *)&g_147c31688 = v2;
    *(ptr_u *)&g_147c316f0 = (void *)sub_1459accc0;
    *(ptr_u *)&g_147c31700 = (void *)sub_1459acc10;
    *(ptr_u *)&g_147c316e8 = (void *)&g_147c316c0;
    *(ptr_u *)&g_147c316a8 = (void *)&g_147c31690;
    *(ptr_u *)&g_147c31720 = (void *)sub_145d0c810;
    *(ptr_u *)&g_147c31710 = (void *)sub_145d0c800;
    *(ptr_u *)&g_147c31708 = (void *)&g_147c316f0;
    *(ptr_u *)&g_147c316c8 = (void *)&g_147c316b0;
    *(ptr_u *)&g_147c31730 = (void *)sub_145d0c820;
    *(ptr_u *)&g_147c31768 = (void *)sub_140004380;
    *(ptr_u *)&g_147c31728 = (void *)&g_147c31710;
    *(ptr_u *)&g_147c316f8 = (void *)&g_147c316e0;
    *(ptr_u *)&g_147c31758 = (void *)sub_144084030;
    *(ptr_u *)&g_147c31788 = (void *)sub_144084030;
    *(ptr_u *)&g_147c317a8 = (void *)sub_144084030;
    *(ptr_u *)&g_147c317c0 = (void *)sub_145d0c840;
    *(ptr_u *)&g_147c31718 = (void *)&g_147c31700;
    *(ptr_u *)&g_147c317b0 = (void *)sub_145d0c830;
    *(ptr_u *)&g_147c317b8 = (void *)&g_147c31730;
    *(ptr_u *)&g_147c317d0 = (void *)sub_1459b0a90;
    *(ptr_u *)&g_147c31738 = (void *)&g_147c31720;
    *(ptr_u *)&g_147c317e0 = (void *)sub_1459b0a20;
    *(ptr_u *)&g_147c317d8 = (void *)&g_147c317c0;
    *(ptr_u *)&g_147c31800 = (void *)sub_1459b0b50;
    *(ptr_u *)&g_147c317c8 = (void *)&g_147c317b0;
    *(ptr_u *)&g_147c317f0 = (void *)sub_1459b09d0;
    *(ptr_u *)&g_147c317f8 = (void *)&g_147c317e0;
    *(ptr_u *)&g_147c31810 = (void *)sub_1459b0ae0;
    *(ptr_u *)&g_147c317e8 = (void *)&g_147c317d0;
    *(ptr_u *)&g_147c31820 = (void *)sub_1459b0ba0;
    *(ptr_u *)&g_147c31818 = (void *)&g_147c31800;
    *(ptr_u *)&g_147c31840 = (void *)sub_1459b0860;
    *(ptr_u *)&g_147c31808 = (void *)&g_147c317f0;
    *(ptr_u *)&g_147c31830 = (void *)sub_1459b0980;
    *(ptr_u *)&g_147c31838 = (void *)&g_147c31820;
    *(ptr_u *)&g_147c31828 = (void *)&g_147c31810;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c31840;
    *(ptr_u *)&g_147c31848 = (void *)&g_147c31830;
    ((struct class_1463a6930 *)((struct class_1463a6930 *)&g_14a94ae40))->ctor();
    atexit(sub_142d15e60);
    sub_140438820(&g_147c31858);
    atexit(sub_142d15ef0);
    sub_140438820(&g_147c31868);
    atexit(sub_142d15f00);
    *(uint32_u *)&g_147c31888 = 0;
    *(uint128_u *)&g_147c31878 = 0;
    *(uint16_u *)&g_147c3188c = 1;
    *(uint128_u *)&g_147c31890 = 0;
    *(uint32_u *)&g_147c318a0 = 0;
    *(uint16_u *)&g_147c318a4 = 1;
    *(uint128_u *)&g_147c318a8 = 0;
    *(uint32_u *)&g_147c318b8 = 0;
    *(uint16_u *)&g_147c318bc = 1;
    *(uint128_u *)&g_147c318c0 = 0;
    *(uint32_u *)&g_147c318d0 = 0;
    *(uint16_u *)&g_147c318d4 = 1;
    *(uint32_u *)&g_147c318e8 = 0;
    *(uint128_u *)&g_147c318d8 = 0;
    *(uint16_u *)&g_147c318ec = 1;
    *(uint128_u *)&g_147c318f0 = 0;
    *(uint32_u *)&g_147c31900 = 0;
    *(uint16_u *)&g_147c31904 = 1;
    *(uint128_u *)&g_147c31908 = 0;
    *(uint32_u *)&g_147c31918 = 0;
    *(uint16_u *)&g_147c3191c = 1;
    *(uint128_u *)&g_147c31920 = 0;
    *(uint32_u *)&g_147c31930 = 0;
    *(uint16_u *)&g_147c31934 = 1;
    *(uint32_u *)&g_147c31938 = 0;
    atexit(sub_142d15f10);
    *(uint64_u *)&g_147c31940 = 0;
    atexit(sub_142d16150);
    sub_140438820(&g_147c31968);
    atexit(sub_142d16180);
    *(uint64_u *)&g_147c31978 = 0;
    *(uint32_u *)&g_147c31980 = 0;
    *(uint64_u *)&g_147c31988 = 0;
    *(uint32_u *)&g_147c31990 = 0;
    *(uint64_u *)&g_147c31998 = 0;
    *(uint32_u *)&g_147c319a0 = 0;
    *(uint64_u *)&g_147c319a8 = 0;
    *(uint32_u *)&g_147c319b0 = 0;
    *(uint64_u *)&g_147c319b8 = 0;
    *(uint32_u *)&g_147c319c0 = 0;
    *(uint64_u *)&g_147c319c8 = 0;
    *(uint32_u *)&g_147c319d0 = 0;
    *(uint64_u *)&g_147c319d8 = 0;
    *(uint32_u *)&g_147c319e0 = 0;
    *(uint64_u *)&g_147c319e8 = 0;
    *(uint32_u *)&g_147c319f0 = 0;
    *(uint32_u *)&g_147c319f8 = 0;
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31a00)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31a2c)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31a58)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31a84)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31ab0)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31adc)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31b08)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31b34)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31b60)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31b8c)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31bb8)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31be4)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31c10)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31c3c)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31c68)));
    sub_141da2880(((struct s_141da2880_0 *)(&g_147c31c94)));
    v3 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&g_147c31cc8 = 0;
    *(uint32_u *)&g_147c31cc4 = 0;
    *(uint32_u *)&g_147c31cc0 = 0;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    *(uint32_u *)&g_147c31cd4 = (uint32_t)v4 & 0x7fff;
    sub_1407f31c0(((struct s_1407f31c0_0 *)(&g_147c31ce0)));
    atexit(sub_142d16190);
    sub_140438820(&g_147c31cf8);
    atexit(sub_142d161a0);
    sub_140438820(&g_147c31d08);
    atexit(sub_142d161b0);
    *(uint64_u *)&g_147c31d18 = 0;
    atexit(sub_142d161c0);
    sub_140438820(&g_147c31d28);
    atexit(sub_142d161f0);
    sub_1407d1e30(((struct class_1466e56c0 *)(&g_147c31d40)));
    atexit(sub_142d16200);
    *(uint64_u *)&g_147c31f10 = 0;
    atexit(sub_142d16240);
    sub_140438820(&g_147c31f20);
    atexit(sub_142d16270);
    *(uint64_u *)&g_147c31f30 = 0;
    atexit(sub_142d16280);
    *(uint64_u *)&g_147c31f38 = 0;
    atexit(sub_142d162b0);
    *(uint64_u *)&g_147c31f40 = 0;
    atexit(sub_142d162e0);
    *(uint64_u *)&g_147c31f48 = 0;
    atexit(sub_142d16310);
    *(uint64_u *)&g_147c31f58 = 0;
    atexit(sub_142d16340);
    *(uint64_u *)&g_147c32108 = 0;
    *(uint64_u *)&g_147c32118 = 0;
    *(uint64_u *)&g_147c32168 = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c32128 = 0;
    *(uint64_u *)&g_147c32138 = 0;
    *(uint64_u *)&g_147c32148 = 0;
    *(uint64_u *)&g_147c32158 = 0;
    *(uint64_u *)&g_149930df8 = 0;
    *(uint32_u *)&g_149930e00 = 0;
    *(ptr_u *)&g_147c32130 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c32140 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c32150 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c32160 = (void *)sub_144083f30;
    *(uint128_u *)&g_149930e08 = 0;
    *(ptr_u *)&g_147c32110 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32120 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32188 = (void *)sub_145920a30;
    *(ptr_u *)&g_147c32198 = (void *)sub_145ac0e40;
    *(ptr_u *)&g_147c32170 = (void *)sub_140004380;
    *(ptr_u *)&g_147c321a8 = (void *)sub_145ac0dd0;
    *(ptr_u *)&g_147c321b8 = (void *)sub_145a3c650;
    *(ptr_u *)&g_147c32178 = (void *)sub_145920b30;
    *(ptr_u *)&g_147c321c8 = (void *)sub_145a3c5e0;
    *(ptr_u *)&g_147c321d8 = (void *)sub_145d0c850;
    *(ptr_u *)&g_147c32190 = (void *)&g_147c32178;
    *(uint64_u *)&g_147c32180 = v5;
    *(ptr_u *)&g_147c321e8 = (void *)sub_145d0c8b0;
    *(ptr_u *)&g_147c321f8 = (void *)sub_145d0c910;
    *(ptr_u *)&g_147c321b0 = (void *)&g_147c32198;
    *(ptr_u *)&g_147c321a0 = (void *)&g_147c32188;
    *(ptr_u *)&g_147c32208 = (void *)sub_145ac7840;
    *(ptr_u *)&g_147c32218 = (void *)sub_145ac77c0;
    *(ptr_u *)&g_147c321d0 = (void *)&g_147c321b8;
    *(ptr_u *)&g_147c321c0 = (void *)&g_147c321a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32218;
    *(ptr_u *)&g_147c321f0 = (void *)&g_147c321d8;
    *(ptr_u *)&g_147c321e0 = (void *)&g_147c321c8;
    *(ptr_u *)&g_147c32210 = (void *)&g_147c321f8;
    v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499748e8));
    *(ptr_u *)&g_147c32200 = (void *)&g_147c321e8;
    *(ptr_u *)&g_147c32220 = (void *)&g_147c32208;
    if (v6 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145520620)(&g_149930e08, v6->f0xc_32, sub_145ac77c0);
    }
    atexit(sub_142d16370);
    *(uint32_u *)&g_147c32228 = 0;
    *(uint64_u *)&g_147c32230 = 127;
    *(uint64_u *)&g_147c32238 = 127;
    sub_145b8eea0();
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)v7));
    *(uint128_t *)&g_147c322b0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = v8->f0x1448_64;
    if (v9 == 0) {
        *(uint32_u *)&g_147c322c0 = 0;
    }
    *(uint128_t *)&g_147c322d0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c322e0 = 0;
    }
    *(uint128_t *)&g_147c322f0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32300 = 0;
    }
    *(uint128_t *)&g_147c32310 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32320 = 0;
    }
    *(uint128_t *)&g_147c32330 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32340 = 0;
    }
    *(uint128_t *)&g_147c32350 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32360 = 0;
    }
    *(uint128_t *)&g_147c32370 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32380 = 0;
    }
    *(uint128_t *)&g_147c32390 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c323a0 = 0;
    }
    *(uint128_t *)&g_147c323b0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c323c0 = 0;
    }
    *(uint128_t *)&g_147c323d0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c323e0 = 0;
    }
    *(uint128_t *)&g_147c323f0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32400 = 0;
    }
    *(uint128_t *)&g_147c32410 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = v8->f0x1448_64;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_147c32420 = 0;
    }
    *(uint32_u *)&g_147c32430 = 0;
    ((struct class_146370880 *)((struct class_146370880 *)&g_1492dcf80))->ctor();
    atexit(sub_142d163b0);
    ((struct class_1463708d0 *)((struct class_1463708d0 *)&g_147c32440))->ctor();
    atexit(sub_142d163c0);
    ((struct class_1463708f0 *)((struct class_1463708f0 *)&g_147c32460))->ctor();
    atexit(sub_142d163d0);
    *(uint64_u *)&g_147c324a0 = 0;
    *(uint16_u *)&g_147c324a8 = 0;
    *(uint16_u *)&g_147c324b0 = 0;
    atexit(sub_142d163e0);
    ((struct class_146370940 *)((struct class_146370940 *)&g_147c32250))->ctor();
    atexit(sub_142d16400);
    v10 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c324b8 = 0;
    *(uint64_u *)&g_147c324c8 = 0;
    *(uint64_u *)&g_149c3a908 = 0;
    *(uint32_u *)&g_149c3a910 = 0;
    *(ptr_u *)&g_147c324c0 = (void *)sub_142d16410;
    *(ptr_u *)&g_147c324f0 = (void *)sub_14582b240;
    *(ptr_u *)&g_147c32510 = (void *)sub_145d0ca80;
    *(ptr_u *)&g_147c324d0 = (void *)sub_142d16440;
    *(ptr_u *)&g_147c32500 = (void *)sub_145d0c9d0;
    *(ptr_u *)&g_147c32520 = (void *)sub_145d0cb30;
    *(ptr_u *)&g_147c324e0 = (void *)sub_145d0c970;
    *(ptr_u *)&g_147c32530 = (void *)sub_145d0cbe0;
    *(ptr_u *)&g_147c32550 = (void *)sub_145d0ccf0;
    *(uint64_u *)&g_147c324e8 = v10;
    *(ptr_u *)&g_147c324f8 = (void *)&g_147c324e0;
    *(ptr_u *)&g_147c32540 = (void *)sub_145d0cc40;
    *(ptr_u *)&g_147c32560 = (void *)sub_145d0cd50;
    *(ptr_u *)&g_147c32508 = (void *)&g_147c324f0;
    *(ptr_u *)&g_147c32518 = (void *)&g_147c32500;
    *(ptr_u *)&g_147c32570 = (void *)sub_145d0cdb0;
    *(ptr_u *)&g_147c32590 = (void *)sub_145d0ce70;
    *(ptr_u *)&g_147c32528 = (void *)&g_147c32510;
    *(ptr_u *)&g_147c32538 = (void *)&g_147c32520;
    *(ptr_u *)&g_147c32580 = (void *)sub_145d0ce10;
    *(ptr_u *)&g_147c325a0 = (void *)sub_14591d1c0;
    *(ptr_u *)&g_147c32548 = (void *)&g_147c32530;
    *(ptr_u *)&g_147c32558 = (void *)&g_147c32540;
    *(ptr_u *)&g_147c325b0 = (void *)sub_14591d150;
    *(ptr_u *)&g_147c325d0 = (void *)sub_145d0cf30;
    *(ptr_u *)&g_147c32568 = (void *)&g_147c32550;
    *(ptr_u *)&g_147c32578 = (void *)&g_147c32560;
    *(ptr_u *)&g_147c325c0 = (void *)sub_145d0ced0;
    *(ptr_u *)&g_147c325e0 = (void *)sub_145d0cf90;
    *(ptr_u *)&g_147c32588 = (void *)&g_147c32570;
    *(ptr_u *)&g_147c32598 = (void *)&g_147c32580;
    *(ptr_u *)&g_147c325a8 = (void *)&g_147c32590;
    *(ptr_u *)&g_147c325b8 = (void *)&g_147c325a0;
    *(ptr_u *)&g_147c325c8 = (void *)&g_147c325b0;
    *(ptr_u *)&g_147c325d8 = (void *)&g_147c325c0;
    *(ptr_u *)&g_147c325e8 = (void *)&g_147c325d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c325e0;
    atexit(sub_142d16480);
    *(v256_u *)&g_147c32618 = v256(0, 0, 0, 0);
    atexit(sub_142d164a0);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c32650 = 0;
    *(uint64_u *)&g_147c32660 = 0;
    *(uint64_u *)&g_147c32688 = 0;
    *(uint32_u *)&g_147c32690 = 0;
    *(ptr_u *)&g_147c32658 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c32668 = (void *)sub_144083f30;
    *(uint8_t *)&g_147c32680 = 1;
    *(ptr_u *)&g_147c32638 = (void *)&g_1463721d0;
    *(uint128_u *)&g_1487669f8 = 0;
    *(ptr_u *)&g_147c32670 = (void *)sub_145a5b6b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32670;
    *(uint64_u *)&g_147c32678 = v11;
    atexit(sub_142d16600);
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c32698 = (void *)sub_145d0cff0;
    *(ptr_u *)&g_147c326a8 = (void *)sub_145d0d000;
    *(ptr_u *)&g_147c326b8 = (void *)sub_145d0d010;
    *(ptr_u *)&g_147c326b0 = (void *)&g_147c32698;
    *(ptr_u *)&g_147c326d8 = (void *)sub_145d0d030;
    *(ptr_u *)&g_147c326c8 = (void *)sub_145d0d020;
    *(ptr_u *)&g_147c326d0 = (void *)&g_147c326b8;
    *(ptr_u *)&g_147c326e8 = (void *)sub_145d0d040;
    *(ptr_u *)&g_147c326f8 = (void *)sub_145d0d050;
    *(uint64_u *)&g_147c326a0 = v12;
    *(ptr_u *)&g_147c326f0 = (void *)&g_147c326d8;
    *(ptr_u *)&g_147c32718 = (void *)sub_145d0d070;
    *(ptr_u *)&g_147c32708 = (void *)sub_145d0d060;
    *(ptr_u *)&g_147c326c0 = (void *)&g_147c326a8;
    *(ptr_u *)&g_147c32710 = (void *)&g_147c326f8;
    *(ptr_u *)&g_147c32728 = (void *)sub_145a5b790;
    *(ptr_u *)&g_147c32738 = (void *)sub_145a5b720;
    *(ptr_u *)&g_147c326e0 = (void *)&g_147c326c8;
    *(ptr_u *)&g_147c32730 = (void *)&g_147c32718;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32738;
    *(ptr_u *)&g_147c32700 = (void *)&g_147c326e8;
    *(ptr_u *)&g_147c32720 = (void *)&g_147c32708;
    *(ptr_u *)&g_147c32740 = (void *)&g_147c32728;
    return (uint64_t)&g_147c32718;
}
