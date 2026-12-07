#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fcaf00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

void sub_141fcaf00(void *a1, struct s_141fcaf00_1 *a2, struct class_14655f2f0 *a3)
{
    uint32_t v1;
    struct s_141fcaf00_32 *v2;
    struct s_141fcaf00_33 *v3;
    uint64_t v4;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[24];
    uint8_t local_d8[144];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    } else {
        if ((a2->f0x40_8 & 7) != 0) {
            v1 = a2->f0x1c_32;
            sub_144f92480(local_170);
            local_128 = 0;
            sub_14521d290(local_170, &local_128, 12);
            sub_1403706f0(local_170, 0x98e1750c, v1, 0);
            sub_14521d3d0(local_118, local_170, local_d8, 144, 1);
            *(ptr_u *)&local_118[16] = (void *)&g_14ab6cf90;
            a3->vt->vf4__purecall(a3);
            sub_14521d490(a3, local_118, __noarg);
            v2 = *(ptr_u *)&local_118[8];
            v3 = (struct s_141fcaf00_33 *)v2->f0x0_64;
            v4 = sub_1401cfec0(*(uint64_u *)local_118, v3, v2->f0x30_32, v3->f0x4_32, v3->f0x0_32, a1);
            sub_144e3f350(local_118);
            sub_14521d280(local_170);
            if ((uint8_t)v4 != 0) {
                return;
            }
        }
        *(uint128_t *)a1 = *(uint128_t *)a2;
    }
    return;
}
