#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c040.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d760.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_14517ddc0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

int32_t sub_1403d5e50(struct s_1403d5e50_0 *a1, struct s_1403d5e50_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v9, v10, v12, v13, v16, v18, v19, v21, v22;
    uint8_t v2;
    uint64_t v3, v7;
    struct s_1403d5e50_32 *v5;
    void *v8, *v14, *v17, *v20;
    uint128_t v11, v15;
    uint32_t local_14;

    ((struct class_146208150 *)((struct class_146208150 *)a1))->vf2(a2, a3);
    sub_14376a4d0(a1, a2->f0x7c_32);
    v1 = a2->f0xb0_32;
    if (v1 == 2) {
        a1->f0x52_8 = a1->f0x52_8 | 2;
    }
    if ((uint8_t)v1 == 0 || (v1 & 0xf8) != 0) {
        v2 = 0;
    } else {
        v2 = v1;
    }
    a1->f0xa0_8 = v2;
    v3 = a1->f0x50_64;
    if (((uint8_t)v3 & 0x20) != 0 && a2->f0x84_32 == 1) {
        a1->f0x50_64 = v3 & 0xffffffffffffffdf;
    }
    a1->f0x90_32 = a2->f0x6c_32;
    VCALL(a1, 22)(a1, a2->f0x3c_32);
    v4 = a1->f0x50_64;
    if (((v4 >> 25) & 1 && (v4 >> 17) & 1) || a1->f0xa0_8 == 2) {
        a1->f0x9b_8 = a1->f0x9b_8 | 2;
    }
    sub_140d396d0(a1, a2->f0x8c_32);
    if (sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999e8a4) == 0) {
        if ((uint8_t)sub_14404d760(a1->f0x60_64) != 0) {
            sub_14198c080(((struct s_14198c080_0 *)(sub_14198c1b0(a1))), a1);
        }
    }
    sub_144deca10(&local_14, a1->f0x5c_32);
    v5 = (struct s_1403d5e50_32 *)sub_145248630(local_14);
    if (v5 != NULL) {
        a1->f0xa4_32 = v5->f0x20_32;
    }
    v6 = *(uint32_u *)&g_148fe0de8;
    if (v6 == 0) {
        return v6;
    }
    v7 = a1->f0x60_64;
    v8 = *(ptr_u *)&g_148fe0df0;
    v9 = v6 - 1;
    v10 = v7 ^ 0xb456bcfc34c2cb2c;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v9;
        v14 = ((char *)(v8)) + (uint64_t)v13 * 528;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = ((char *)(v17)) + (v19 << 5);
                if (*(uint32_u *)v20 != 1 || *(uint64_u *)(((char *)(v20)) + 8) != v7) goto continue_1403d5fc9;
                if ((v19 | (v13 << 4)) == -1) {
                    return v9;
                }
                a1->f0x9b_8 = a1->f0x9b_8 | 4;
                return v9;
            continue_1403d5fc9:
                v21 = (v18 - 1) & v18;
                v18 = v21;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v22 = v9;
            break;
        }
        v12 = v13 + 1;
    }
    return v22;
}
