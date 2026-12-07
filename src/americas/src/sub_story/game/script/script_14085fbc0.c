#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14085fbc0(struct s_14085fbc0_0 *a1, struct s_14085fbc0_1 *a2, void *a3, struct s_14085fbc0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_14085fbc0_34 *v1;
    uint8_t v2, v4, v10;
    uint32_t v3, v5, v6, v7, v8, v9;
    uint16_t v11;

    v1 = (struct s_14085fbc0_34 *)a5;
    v2 = a6;
    if (a3 == NULL || a4 == NULL) {
        return 0;
    }
    v3 = a4->f0x30_32;
    v4 = a1->f0x2a6_8;
    if (((uint8_t)v3 & 0xc0) != 0 && (((v4 & 4) == 0) & (v4 ^ 1)) != 0) {
        return 0;
    }
    if (((uint8_t)((v3 >> 16) & 1) & v4) != 0) {
        return 0;
    }
    v5 = v3 & 0x100;
    if (((uint8_t)(v5 >> 8) | v2) != 0) {
        return v5 == 0;
    }
    if (a2 != NULL) {
        if (a2->f0x14_32 == a4->f0x14_32 && *(uint8_t *)(a3 + 44) != 1) {
            return 0;
        }
        if (a2->f0x2b_8 >= 2 && (a4->f0xe_8 & 2) != 0 && (a1->f0x27c_8 & 1) == 0) {
            return 0;
        }
    }
    v6 = a4->f0xc_32;
    if (((uint8_t)v6 & 0x40) != 0) {
        return 0;
    }
    v7 = a4->f0x2b_8;
    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v7 >> 5) << 2) + 636) >> (v7 & 0x1f)) & 1)) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = a4->f0xc_32;
    } else {
        v8 = v6;
    }
    if (a1->f0x27c_32 >= 4 || !((v8 >> 22) & 1)) {
        if ((*(uint8_t *)(a3 + 12) & 8) >> 3 != (uint8_t)((v8 & 8) >> 3) || ((a1->f0x2a6_8 & 2) == 0 && a4->f0x2e_8 > *(uint8_t *)(a3 + 46))) {
            return 0;
        }
        v9 = a1->f0x260_64;
        if (((uint8_t)((v8 >> 9) & (v9 >> 20)) & 1) != 0) {
            return 0;
        }
        if (!((v9 >> 13) & 1) || (v8 >> 23) & 1 || a4->f0x2b_8 == 12) {
            v10 = 1;
            if (v1 == NULL) {
                return v10;
            }
            if (v1->f0x1b_8 == 0 && ((uint8_t)v9 & 4) == 0) {
                return 0;
            }
            v11 = v1->f0x14_32;
            if (((uint8_t)v11 & 4) == 0 || ((uint8_t)v9 & 0x10) != 0) {
                if (!((v9 >> 19) & 1) || !((v11 >> 8) & 1)) {
                    return v10;
                }
            }
        }
    }
    return 0;
}
