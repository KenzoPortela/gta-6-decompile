#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145584220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145584220(void)
{
    int32_t v1;
    uint32_t v2, v21;
    void *v3, *v5, *v12, *v13, *v36;
    uint8_t v4, v7, v8, v10, v11, v17, v20, v32, v34, v37, v39;
    struct s_145584220_34 *v6, *v9, *v16, *v19, *v33, *v35, *v38, *v40;
    struct s_145584220_40 *v14;
    uint64_t v15, v18, v22, v24, v25, v26, v28;
    uint16_t v23, v27, v29, v31;
    bool v30;

    v1 = *(uint16_u *)&g_1499759d6;
    if (__builtin_expect(!!((int32_t)(*(uint16_u *)&g_1499759d2 - (uint32_t)*(uint16_u *)&g_1499759d0 + v1) % v1 == 0), 1)) {
        return;
    }
    v2 = atomic_cas32((uint64_t)&g_149975a10, 0, 1);
    if (-v2 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint32_u *)(*(uint64_u *)v3 + 4824);
    sub_144fab4b0(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(1);
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)v5;
        v7 = v6->f0x1416_8;
        v8 = v7 & 1;
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v10 = v9->f0x1418_8;
            v9->f0x1416_8 = v7 | 1;
            v11 = v10 & 1;
        } else {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint8_t *)(*(uint64_u *)v12 + 5144) & 1;
            if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint64_u *)v13 + 5142;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v17 = v16->f0x1416_8;
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = v17 | 1;
            }
        }
    } else {
        v18 = *(uint64_t __seg_gs *)0x58;
        v19 = *(ptr_u *)v18;
        v20 = v19->f0x1416_8;
        v21 = (v18 & 0xffffffffffffff00) | v20;
        v8 = v20 & 1;
        v11 = v19->f0x1418_8 & 1;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = (uint8_t)v21 | 1;
    }
    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144;
    *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
    v23 = *(uint16_u *)&g_1499759d0;
    if (v23 != *(uint16_u *)&g_1499759d4) {
        v24 = v23;
        do {
            v25 = *(uint64_u *)&g_1499759c0 + (uint64_t)(uint16_t)v24 * 168;
            ((fn_t)*(uint64_u *)(v25 + 144))((v25 + 15) & 0xfffffffffffffff0, v24);
            v26 = *(uint16_u *)&g_1499759d6;
            v27 = *(uint16_u *)&g_1499759d0;
            for (;;) {
                v28 = v27;
                v24 = (v28 + 1) % v26;
                v29 = atomic_cas16((uint64_t)&g_1499759d0, v27, (uint16_t)v24);
                v30 = v27 == v29;
                v31 = v30 ? v28 : (uint64_t)v29;
                if (v27 != v31) {
                    v27 = v31;
                } else {
                    break;
                }
            }
        } while (*(uint16_u *)&g_1499759d4 != (uint16_t)v24);
    }
    v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (v32 == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34 = v33->f0x1418_8 | 1;
    } else {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
        }
        v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34 = v35->f0x1418_8 & 0xfe;
    }
    v36 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(*(uint64_u *)v36 + 5144) = v34;
    v37 = *(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (v37 == 0) {
            sub_1455db994();
        }
        v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39 = v38->f0x1416_8 | 1;
    } else {
        if (v37 == 0) {
            sub_1455db994();
        }
        v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39 = v40->f0x1416_8 & 0xfe;
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5142) = v39;
    if ((v4 & 1) == 0) {
        sub_144da28d0(1);
    }
    *(uint32_u *)&g_149975a10 = 0;
    return;
}
