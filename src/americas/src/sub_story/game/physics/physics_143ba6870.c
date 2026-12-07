#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba6870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc8e0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143ba6870(struct s_143ba6870_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v6, v8, v10, v11, v12;
    struct s_143ba6870_34 *v2;
    void *v5, *v13, *v14;
    uint64_t v7, v18;
    struct s_143ba6870_35 *v9;
    struct s_143ba6870_36 *v15;
    struct s_140862600_1 *v16;
    uint128_t v17;
    uint128_t local_88;
    uint8_t local_78[26];

    v1 = a1->f0x594_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            return 0;
        }
        if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            return 0;
        }
        v5 = (void *)v2->f0x0_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
        v7 = sub_144db6340(v6);
        if (v7 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v7 + 1696) & 0xc) != 0 || (*(uint8_t *)(v7 + 1700) & 1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f666d0(v6) == 0) {
            return 0;
        }
        rdi = v6;
    }
    v8 = a1->f0x558_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14ab7f648;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff) {
            v12 = v9->f0x30_32;
            if ((v11 & v12) == v12) {
                v13 = (void *)v9->f0x0_64;
                if (v13 != NULL) {
                    v14 = v13 + v10 * v9->f0x8_32;
                    v15 = (struct s_143ba6870_36 *)sub_144f92180(((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 28), *(uint64_u *)(v14 + 32));
                    if (v15 == NULL) goto L_b3;
                    if ((uint8_t)sub_145044930(v15->f0x30_8, v15->f0x9c_32) == 0) goto L_b3;
                    return 0;
                }
            }
        }
    }
    if (a1->f0x495_8 != 0) {
        return 0;
    }
L_b3:
    if (a1->f0x5a0_32 != 0) {
        v16 = (struct s_140862600_1 *)sub_144e929d0(a1->f0x43c_32);
        if (v16 != NULL) {
            v17 = *(uint128_t *)((void *)a1 + 1136);
            sub_140862600(local_78, v16, 0xffffffff, a1->f0x4d0_32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)local_78 = *(uint32_u *)local_78 | a1->f0x5a0_32;
            if (a1->f0x5a4_8 == 1) {
                *(uint8_t *)&local_78[25] = *(uint8_t *)&local_78[25] | 0x20;
            }
            local_88 = v17;
            if ((uint8_t)sub_144f93fb0(&local_88, local_78, 0) != 0) {
                return 0;
            }
            rdi = 0;
        }
    }
    if ((a1->f0x5c0_8 & 0x20) != 0) {
        v18 = sub_144e592d0(1);
        if ((int32_t)v18 <= (int32_t)sub_1401bc8e0()) {
            return 0;
        }
    }
    return (rdi & 0xffffffffffffff00) | 1;
}
