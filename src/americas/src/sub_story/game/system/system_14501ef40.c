#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14501ef40(void)
{
    struct s_14501ef40_34 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v15, v17;
    struct s_14501ef40_35 *v3;
    void *v9, *v11, *v12;
    uint64_t v13, v16;
    uint8_t v14;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_48 = (uint64_t)v1;
    v1->f0xb27_8 = 1;
    v2 = *(uint32_u *)&g_1492ab2ac;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499ab010;
        v4 = v2;
        do {
            v5 = atomic_add32((uint64_t)&g_1492ab2a8, 16);
            v6 = v5 + 16;
            v7 = v6 >= v4 ? v4 : v6;
            if (v5 >= v7) continue;
            v8 = v5;
            do {
                v9 = (void *)v3->f0x0_64;
                v10 = v8 & 0x1ffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v10 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
                v11 = v9 + v10 * v3->f0x8_32;
                v12 = v11 + 133;
                if ((*(uint8_t *)v12 & 1) == 0) goto continue_b5;
                v13 = *(uint64_u *)(v11 + 8) & 0xfffffffffffffff0;
                v14 = *(uint8_t *)(v13 + 48);
                if (v14 == 2) {
                    if ((*(uint32_u *)(v13 + 164) & 0xfffe) == 0x7ffe) {
                        sub_140164d50(v11);
                    } else {
                        sub_14501f130(v11);
                    }
                } else if (v14 != 3) {
                    sub_14501f130(v11);
                } else {
                    v15 = *(uint32_u *)(v13 + 164) & 0xfffe;
                    v16 = sub_144f12450(*(uint32_u *)(v13 + 156));
                    if (v15 == 0x7ffe) {
                        sub_140164d50(v11);
                    } else {
                        sub_14501f130(v11);
                    }
                    if ((uint8_t)v16 != 0) goto continue_b5;
                }
                if ((*(uint8_t *)(v11 + 112) & 1) == 0 && (*(uint8_t *)(v11 + 120) & 0x62) == 0) {
                    *(uint8_t *)v12 = 0;
                }
            continue_b5:
                v17 = v8 + 1;
                v8 = v17;
            } while (v7 != v8);
            v4 = *(uint32_u *)&g_1492ab2ac;
        } while (v5 < v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0xb27_8 = 0;
    return;
}
