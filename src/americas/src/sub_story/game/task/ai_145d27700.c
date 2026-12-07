#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266900.h"
#include "americas/src/sub_story/game/vfx/vfx_141266970.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"

void sub_145d27700(struct s_145d27700_0 *a1, struct s_145750f80_2 *a2, struct s_145d27700_2 *a3)
{
    struct s_145d27700_35 *v1;
    uint32_t v2, v4, v7;
    struct s_145d27700_36 *v3;
    uint8_t v5, v6;
    void *v8;
    uint64_t v9;
    uint128_t local_58;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_38[4] = 0;
        *(uint32_u *)&local_38[12] = 0;
    }
    *(uint32_u *)local_38 = 5;
    v1 = (struct s_145d27700_35 *)sub_141266900(a1->f0x20_32);
    if (v1 == NULL) {
        sub_140886630(&local_3c, local_38);
        v2 = local_3c;
        local_58 = 0;
        sub_145750f80(a3, v2, a2, 0, __unset(stack_28), __unset(stack_30));
    } else {
        v3 = (struct s_145d27700_36 *)sub_1406e5ea0(v1->f0xf0_64, v1->f0xf8_16, a2, 0);
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (((uint8_t)v4 & 0x14) != 0) {
                *(uint32_u *)local_38 = 19;
                v5 = (v4 & 0x10) >> 4;
            } else {
                if ((v4 & 0x10000002) != 0) {
                    *(uint32_u *)local_38 = 28;
                }
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
        sub_14189df40(local_38, v1->f0x184_32);
        if ((v1->f0x48d_8 & 0x20) != 0) {
            v6 = v5 | ((int32_t)sub_1413cdb90(v1->f0xf0_64, v1->f0xf8_16) > 1);
        } else {
            v6 = v5;
        }
        if (v6 != 0 || (v1->f0x214_8 & 8) != 0) {
            a3->f0xe2_8 = a3->f0xe2_8 | 0x20;
        }
        sub_140886630(&local_3c, local_38);
        v7 = local_3c;
        local_58 = 0;
        sub_145750f80(a3, v7, a2, 0, __unset(stack_28), __unset(stack_30));
        a3->f0xd4_32 = v1->f0x184_32;
        sub_140019da0(v1->f0x2a4_32, &local_3c);
        a3->f0xb8_32 = local_3c;
        *(uint128_t *)((void *)a3 + 320) = *(uint128_t *)((void *)v1 + 416);
    }
    v8 = (void *)a1 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)((void *)a3 + 320) = *(uint128_t *)v8;
    }
    v9 = sub_141266970(a1->f0x20_32);
    a3->f0x15c_32 = ((uint32_t)v9 << 8) + (uint64_t)((uint32_t)a3->f0x15e_16 << 16) + 7;
    return;
}
