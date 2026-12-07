#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"

void sub_144defd30(struct s_144defd30_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v14, v19, v21;
    int32_t v6, v11, v12, v13;
    int64_t v8, v9, v10, v16, v17, v18;
    uint32_t v15, v22;
    uint8_t v20;
    uint8_t local_468[40];
    uint64_t local_440;

    a1->f0x4_32 = a2;
    a1->f0x0_32 = 0;
    if (a2 == 1) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a1->f0x8_32 = (uint32_t)-(int32_t)(((uint32_t)v2 & 0x7fff) < 0x3fff) | 1;
    } else if (a2 == 0) {
        a1->f0x8_32 = 0;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        sub_144e523e0(&local_440, (uint32_t)v4 & 0x7fff);
        v5 = local_440;
        v6 = a2 - 1;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v8 = (uint32_t)v7 & 0x7fffffff;
        v9 = a2;
        v10 = v8 / v9;
        if ((int32_t)v10 != v10) __trap("de");
        a1->f0x0_32 = v8 % v9;
        a1->f0x8_32 = 1;
        v11 = (uint8_t)(-(int32_t)(a3 == 0) | a3);
        v12 = v11 < v6 ? v11 : v6;
        if (((uint8_t)a2 & 1) != 0) {
            v13 = v12;
        } else {
            v13 = (int32_t)((uint32_t)v12 + (uint64_t)((uint32_t)(v12 + 1) >> 31) + 1) >> 1;
        }
        if (v12 < 2) {
            if (v12 != 1) {
                v14 = 1;
                goto L_b13;
            }
            v15 = 0;
        } else {
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v16 = (uint32_t)v7 & 0x7fffffff;
            v17 = v13;
            v18 = v16 / v17;
            if ((int32_t)v18 != v18) __trap("de");
            v15 = v16 % v17;
        }
        v19 = (uint32_t)-v12;
        v14 = 1;
        v20 = 0;
        for (;;) {
            if ((uint8_t)sub_144deff30((uint32_t)v14, (uint32_t)a2) == 0) goto continue_b7;
            v21 = v20;
            if (v15 == v20) {
                a1->f0x8_32 = v14;
                break;
            }
            *(uint32_u *)(local_468 + (v21 << 2) + 48) = v14;
            v20 = v21 + 1;
        continue_b7:
            if ((uint32_t)(v19 + v14 + 1) == 1) {
                v14 = 1;
                break;
            }
            v14 = (uint32_t)v14 + 1;
        }
        if (((v20 != 0) & ((uint32_t)v14 == 1)) == 1) {
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v22 = *(uint32_u *)(local_468 + ((uint64_t)(((uint32_t)v7 & 0x7fffffff) % v20) << 2) + 48);
            a1->f0x8_32 = v22;
            v14 = v22;
        }
    L_b13:
        if (((uint8_t)((uint32_t)(v7 >> 32) + (uint32_t)v7) & 1) != 0) {
            a1->f0x8_32 = -(uint32_t)v14;
        }
    }
    return;
}

int32_t sub_144deff30(uint64_t a1, uint32_t a2)
{
    int32_t v1, v3, v9;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v8;
    uint32_t local_18;
    uint32_t local_14;

    v1 = -(uint32_t)a1;
    v2 = v1 < 0 ? (uint32_t)a1 : (uint32_t)v1;
    v3 = -a2;
    v4 = (a1 & 0xffffffffffffff00) | 1;
    v5 = v3 < 0 ? a2 : (uint32_t)v3;
    if (v2 == 1) {
        return v4;
    }
    if (v2 == v5 - 1) {
        return v4;
    }
    if (((uint8_t)(v5 | v2) & 1) == 0) {
        v4 = 0;
    } else {
        local_18 = v2;
        local_14 = v5;
        if (v2 > v5) {
            sub_144f67a40(&local_18, &local_14);
            v6 = local_18;
            v7 = local_14;
        } else {
            v6 = v2;
            v7 = v5;
        }
        if (v6 != 0) {
            for (;;) {
                v8 = v6;
                v9 = (int32_t)v7 % (int32_t)v6;
                if (v9 == 0) {
                    return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 1);
                }
                v6 = v9;
                v7 = v8;
            }
        }
        v8 = v7;
        v4 = (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 == 1);
    }
    return v4;
}
