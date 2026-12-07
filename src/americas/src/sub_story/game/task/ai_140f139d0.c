#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86c00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/frontend/frontend_145428f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f139d0(struct s_140f139d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v9;
    uint128_t v3;
    uint32_t v5, v10, v11, v16;
    uint64_t v7, v8, v12, v13, v15;
    struct s_140f139d0_34 *v14;
    uint8_t local_88[60];

    if ((a1->f0x40_8 & 3) == 0) {
        return;
    }
    v1 = a1->f0x78_16;
    v2 = (void *)a1 + 84;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint128_u *)v2;
    v4 = (void *)a1 + 96;
    *(uint128_u *)&local_88[44] = *(uint128_u *)v4;
    *(uint128_t *)&local_88[32] = v3;
    sub_140b86c00(a1, 0);
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 == NULL) goto continue_b8;
            v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9);
            if (v10 <= 208) {
                v11 = *(uint32_u *)&g_14abbef40;
                v12 = (uint64_t)v10 * 296;
                *(uint32_u *)(g_14ab5d6c8 + v12) = v11;
                *(uint32_u *)(g_14ab5d6d0 + v12) = v11;
                sub_145428f40((void *)&g_14ab5d648 + v12, a1, v9);
            }
        continue_b8:
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    if (v1 >= a1->f0x78_16) {
        if (((*(uint128_t *)&local_88[32] ^ *(uint128_u *)v2) | (*(uint128_u *)&local_88[44] ^ *(uint128_u *)v4)) == 0) {
            return;
        }
    }
    v13 = 0;
    v14 = (struct s_140f139d0_34 *)&g_14ab5d688;
    do {
        v15 = (uint64_t)((uint32_t)v13 >> 5) << 2;
        if (!((*(uint32_u *)(v2 + v15) >> ((uint32_t)v13 & 0x1f)) & 1) && (*(uint32_u *)(local_88 + v15 + 32) & ((uint32_t)1 << ((uint8_t)v13 & 0x1f))) != 0) {
            v16 = *(uint32_u *)&g_14abbef40;
            v14->f0x40_32 = v16;
            v14->f0x48_32 = v16;
            v14->f0x4c_32 = v16;
            sub_142aed5b0(v14, a1);
        }
        v13 = v13 + 1;
        v14 = (void *)v14 + 296;
    } while (v13 != 209);
    return;
}
