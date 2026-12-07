#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d75810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"

uint64_t sub_140d75810(struct s_140d75820_0 *a1)
{
    return sub_140d75820(a1, 3, 1);
}

uint64_t sub_140d75820(struct s_140d75820_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v8, v14;
    uint8_t v2, v3, v9, v10;
    uint128_t v4, v5, v11, v12;
    uint32_t v6, v13;
    struct s_140d75820_33 *v7;
    struct s_140d75820_34 *v15;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)a2;
    if (a2 < 0) {
        return 0;
    }
    if (a3 == 0) {
        v2 = a1->f0x30_8;
        if (v2 != 4) {
            if (v2 != 2) goto L_b3;
            v3 = a1->f0xfa_8;
            if (v3 > 14 || !(((uint32_t)0x7263 >> ((uint32_t)v3 & 0x1f)) & 1)) goto L_b3;
        } else if ((uint8_t)sub_1450ed730(a1->f0x9c_32) == 0) goto L_b3;
        v4 = *(uint128_t *)((void *)a1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
            return (uint64_t)a1;
        }
    }
L_b3:
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v6) != 0) {
        v7 = (struct s_140d75820_33 *)sub_144de6230(v6);
        if (v7 != NULL && ((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1) {
            v1 = (uint32_t)(a2 - 1);
            v8 = sub_140d75820(v7, v1, 0);
            if (v8 != 0) {
                return v8;
            }
        }
    }
    a1 = (struct s_140d75820_0 *)sub_144efd1d0(a1, 0);
    if (((a1 == NULL) | ((int32_t)v1 < 1)) != 0) {
        return 0;
    }
    do {
        v9 = a1->f0x30_8;
        if (v9 != 4) {
            if (v9 != 2) goto L_b15;
            v10 = a1->f0xfa_8;
            if (v10 > 14 || !(((uint32_t)0x7263 >> ((uint32_t)v10 & 0x1f)) & 1)) goto L_b15;
        } else if ((uint8_t)sub_1450ed730(a1->f0x9c_32) == 0) goto L_b15;
        v11 = *(uint128_t *)((void *)a1 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
            return (uint64_t)a1;
        }
    L_b15:
        v13 = a1->f0x9c_32;
        v14 = (uint32_t)(v1 - 1);
        if ((uint8_t)sub_144dd11b0(v13) != 0) {
            v15 = (struct s_140d75820_34 *)sub_144de6230(v13);
            if (v15 != NULL && ((uint32_t)28 >> (v15->f0x30_32 & 0x1f)) & 1) {
                v14 = (uint32_t)v1 - 2;
                v8 = sub_140d75820(v15, v14, 0);
                if (v8 != 0) {
                    return v8;
                }
            }
        }
        a1 = (struct s_140d75820_0 *)sub_144efd1d0(a1, 0);
        if (a1 == NULL) {
            return 0;
        }
        v1 = (uint32_t)v14;
    } while ((int32_t)v14 > 0);
    return 0;
}
