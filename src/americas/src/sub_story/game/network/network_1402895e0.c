#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f970.h"
#include "americas/src/sub_story/game/network/network_142093940.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed2780.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/animation/animation_145572990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402895e0(struct s_1402895e0_0 *a1, void *a2)
{
    struct s_1402895e0_33 *v1;
    void *v2, *v4;
    int32_t v3;
    uint8_t v5;
    uint32_t v6, v7, v8;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[12];
    uint128_t local_68;
    uint8_t local_50[32];

    v1 = (struct s_1402895e0_33 *)a1->f0x700_64;
    if ((int32_t)v1->f0x15f0_32 >= 1) {
        local_68 = *(uint128_t *)a2;
        sub_145572990(v1, &local_68);
    }
    v2 = (void *)a1 + 0x27d0;
    if ((uint8_t)sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16) != 0) {
        v3 = v1->f0x15f4_32;
        if (v3 != (int16_t)a1->f0x6e8_16) {
            a1->f0x6e8_16 = v3;
            v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (v4 != NULL) {
                v5 = *(uint8_t *)(v4 + 250);
                if (v5 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1 && v5 <= 11) {
                    sub_14532f100(local_50, v4);
                    v6 = *(uint32_u *)local_50;
                    local_78 = 0;
                    local_7c = 0;
                    if (v3 < 1) {
                        v7 = 0;
                        v8 = 0;
                    } else {
                        sub_142093940((void *)a1 + 1488, (uint32_t)(v3 - 1), v2, &local_78, &local_7c);
                        v7 = local_78;
                        v8 = local_7c;
                    }
                    *(uint32_u *)local_74 = v6;
                    *(uint32_u *)&local_74[4] = v7;
                    *(uint32_u *)&local_74[8] = v8;
                    *(ptr_u *)local_50 = local_74;
                    *(ptr_u *)&local_50[8] = (void *)sub_143d2cab0;
                    *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_50);
                }
            }
        }
    }
    if ((uint8_t)sub_144eb5740(a1->f0x2e20_16, a1->f0x2e28_16) == 0 || a1->f0x2f38_16 == a1->f0x6e8_16) {
        sub_144ed2780(v2, a1->f0x6e8_16, a1->f0x700_64);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_141f7f970(v2, 0);
    sub_144ed2780(v2, a1->f0x6e8_16, a1->f0x700_64);
    return;
}
