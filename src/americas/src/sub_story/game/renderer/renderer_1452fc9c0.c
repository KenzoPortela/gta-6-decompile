#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fc9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140810b30.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aafc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145babfd0.h"

void sub_1452fc9c0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v20;
    uint64_t v9, v10, v11, v12, v19;
    struct s_1452fc9c0_34 *v21;
    uint8_t local_278[36];
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[8];

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = *(uint32_u *)&g_148fe3da8;
    v4 = v2 - v3;
    if (v2 < v3 || v4 >= *(uint32_u *)&g_148fe3db0) {
        v5 = *(uint32_u *)&g_14ab42e90;
        v6 = v2 - v5;
        if (v2 >= v5 && v6 < *(uint32_u *)&g_14ab42e98) {
            sub_144da2470(v5, *(uint32_u *)&g_14ab42e94, &local_250, a1);
            sub_145babfd0(local_250); return;
        }
    } else {
        v7 = *(uint32_u *)&g_148fe3dac;
        *(uint64_u *)local_248 = 128;
        sub_144da2470(v3, v7, &local_24c, a1);
        sub_1455aafc0(&g_148fe3da0, local_24c, local_248);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint32_u *)&local_248[4];
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732) = 0;
        if (v8 == 0) {
            return;
        }
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(local_278 + v10 + 56);
            v14 = *(uint32_u *)&g_14ab42e90;
            v15 = v13 & 0xfffffff;
            v16 = v15 == 0xfffffff ? 0xffffffff : v15;
            v17 = v16 - v14;
            if (v16 < v14 || v17 >= *(uint32_u *)&g_14ab42e98) goto continue_b12;
            sub_144da2470(v14, *(uint32_u *)&g_14ab42e94, &local_254, v13);
            v18 = local_254;
            if ((~v18 & 0x3fffff) == 0) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732);
                v12 = v11;
            }
            if ((uint32_t)v11 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728)) goto continue_b12;
            v19 = sub_14003b530(&g_14ab42e88, v18);
            if (v19 == 0) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1732);
            }
            v20 = v12 + 1;
            v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v21->f0x6c4_32 = v20;
            *(uint64_u *)((void *)v21 + ((uint64_t)(uint32_t)v12 << 3) + 1736) = *(uint64_u *)v19;
            v11 = v20;
            v12 = v20;
        continue_b12:
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    return;
}
