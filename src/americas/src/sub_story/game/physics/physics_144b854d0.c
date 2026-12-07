#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b854d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144b854d0(void *a1, struct class_1462e6510 *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    struct s_144b854d0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3;
    uint32_t local_3b5c;
    uint8_t local_3b58[16];

    __chkstk();
    v1 = (struct s_144b854d0_32 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_14521d3d0(v1, *(uint64_u *)(class_1462e6510__vf36(a2) + 136), 0, 0, 1);
    }
    ((void (*)(FD_ANYARGS))sub_1453de6c0)(v1, class_1462e6510__vf22(a2), 0, &g_14abbebc8);
    a3->vt->vf4__purecall(a3);
    sub_14521d490(a3, v1, __noarg);
    v1->f0x10_64 = *(uint64_u *)(class_1462e6510__vf36(a2) + 168);
    sub_14536d360(local_3b58, class_1462e6510__vf21(a2), v1);
    v2 = *(ptr_u *)&local_3b58[8];
    local_3b5c = 0xffffffff;
    if ((uint8_t)sub_140019b90(v2, 0x34ef1e62, &local_3b5c) != 0) {
        sub_145281cc0(local_3b58, local_3b5c, a1 + 32);
    }
    if ((uint8_t)sub_140019b90(*(uint64_u *)&local_3b58[8], 0x234df6f4, &local_3b5c) != 0) {
        sub_145281cc0(local_3b58, local_3b5c, a1 + 96);
    }
    v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v3 == 1) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    sub_144e2aa90(local_3b58);
    return;
}
