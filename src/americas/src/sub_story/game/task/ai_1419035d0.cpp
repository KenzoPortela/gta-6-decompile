#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419035d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/task/ai_140793ff0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/task/ai_1413c8eb0.h"
#include "americas/src/sub_story/game/task/ai_14178e7d0.h"
#include "americas/src/sub_story/game/audio/audio_141848d40.h"
#include "americas/src/sub_story/game/scene/scene_1418edd50.h"
#include "americas/src/sub_story/game/task/ai_14194c370.h"
#include "americas/src/sub_story/game/task/ai_141a0af40.h"
#include "americas/src/sub_story/game/network/network_141a60ea0.h"
#include "americas/src/sub_story/game/system/system_141e19cc0.h"
#include "americas/src/sub_story/game/task/ai_141f67d60.h"
#include "americas/src/sub_story/game/task/ai_14266bbf0.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/peds/peds_142da1d10.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/task/ai_14337e080.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_14338fce0.h"
#include "americas/src/sub_story/game/task/ai_14339c6a0.h"
#include "americas/src/sub_story/game/task/ai_14339dc60.h"
#include "americas/src/sub_story/game/task/ai_14339ed70.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143a921d0.h"
#include "americas/src/sub_story/game/task/ai_143c78e50.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t class_146309280::vf15()
{
    struct s_1419035d0_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v5;
    struct s_141848d40_0 *v7;

    v1 = (struct s_1419035d0_32 *)sub_144f61f30(this->f0x1c_32);
    if (v1 == NULL) {
        ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf15();
        return 1;
    }
    v2 = sub_1413c8eb0();
    v3 = v1->f0x348_32;
    if ((uint32_t)v2 != v3) {
        v4 = v3;
    } else {
        sub_143a91890(4, (uint32_t)v2);
        v4 = v1->f0x348_32;
    }
    sub_143a921d0(v4);
    v5 = v1->f0x348_32;
    if (*(uint8_t *)&g_149dd7d4c != 1 || *(uint32_u *)&g_149dd7d54 != v5) {
        v6 = v5;
    } else {
        sub_142761170(0);
        v6 = v1->f0x348_32;
    }
    sub_14266bbf0(v6);
    sub_1427625b0(v1->f0x348_32);
    sub_14294f2e0(v1->f0x348_32);
    v7 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    this->vt->vf5__purecall(this);
    sub_141848d40(v7, v1->f0x348_32);
    sub_143103ef0(v1->f0x348_32);
    sub_143108870(v1->f0x348_32);
    sub_1448597f0(((struct s_1448597f0_0 *)(&g_14aaec160)), v1->f0x348_32);
    sub_142da1f00(((struct s_14046d820_33 *)(*(uint64_u *)&g_14a9e9050)), v1->f0x348_32);
    sub_14337e080(v1->f0x348_32);
    sub_14337f0e0(v1->f0x348_32);
    sub_1433833c0(v1->f0x348_32);
    sub_143384c20(v1->f0x348_32);
    sub_143388060(v1->f0x348_32);
    sub_14338fce0(v1->f0x348_32);
    sub_14339c6a0(v1->f0x348_32);
    sub_14339dc60(v1->f0x348_32);
    sub_14339ed70(v1->f0x348_32);
    sub_1439d2860(v1->f0x348_32);
    sub_141a60ea0(v1->f0x348_32);
    sub_14194c370(((struct s_14194c380_0 *)(*(uint64_u *)&g_149e256f0)), v1->f0x348_32);
    sub_142c00210(v1->f0x348_32);
    sub_141e19cc0(v1->f0x348_32);
    sub_140793ff0(v1->f0x348_32);
    sub_14178e7d0(v1->f0x348_32);
    sub_141a0af40(v1->f0x348_32, 0);
    sub_143c78e50(v1->f0x348_32);
    sub_143259ee0(v1->f0x348_32);
    if (*(uint8_t *)&g_149a62df8 == 1) {
        sub_1418edd50(((struct s_140d44ff0_0 *)(sub_144ee7630())), v1);
    }
    if (v1->f0x398_8 == 1) {
        v1->f0x398_8 = 0;
    }
    if (v1->f0x388_32 != 0) {
        sub_142997490(v1);
    }
    if ((this->f0x123_8 & 2) != 0) {
        sub_1429974e0(this, 0);
    }
    sub_14139b040(v1->f0x348_32);
    ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf15();
    return 1;
}
