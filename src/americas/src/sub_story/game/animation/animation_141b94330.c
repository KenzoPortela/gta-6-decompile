#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"

int32_t sub_141b94330(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint8_t a4)
{
    a2->vt->vf4__purecall(a2);
    return sub_141b94380(a1, a2, __noarg, a4);
}

int32_t sub_141b94380(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141b94380_32 *v1;
    void *v2;
    struct s_141b94380_33 *v3;
    uint128_t v4, v5;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    sub_144f92480(local_160);
    local_118 = 0;
    sub_14521d290(local_160, &local_118, 12);
    sub_1403706f0(local_160, 0x7e58c0a0, 0, 2);
    sub_14521d3d0(local_108, local_160, local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    sub_14521d490(a2, local_108, __noarg);
    v1 = *(ptr_u *)&local_108[8];
    *(uint128_t *)a1 = 0;
    v2 = *(ptr_u *)local_108;
    v3 = (struct s_141b94380_33 *)v1->f0x0_64;
    sub_1401cfec0(v2, v3, v1->f0x30_32, v3->f0x4_32, v3->f0x0_32, a1);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if ((uint8_t)sub_1453eebc0(a2->f0x48_64) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a2->f0x48_64,   &v4);
            v5 = (uint32_t)v4;
            *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a1);
        }
    }
    sub_144e3f350(local_108);
    return sub_14521d280(local_160);
}
