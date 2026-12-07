#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_1452da330(struct s_1452da330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v9, v11, v12;
    struct s_1452da330_32 *v3;
    struct s_1452da330_33 *v4, *v5;
    uint64_t v7, v8;
    int32_t v10;

    if (!((a1->f0x11cb_8 & 2) == 0)) {
        v2 = a1->f0x338_32;
        v1 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)((int32_t)a2 < 0 ? v2 : (a1->f0x330_16 > a2 ? a2 : v2)) * 20 + 16);
    } else {
        v1 = (int16_t)a1->f0x31a_16;
    }
    v3 = (struct s_1452da330_32 *)sub_1450ab140(a1, a2, 0);
    if (v3 != NULL) {
        v4 = (struct s_1452da330_33 *)a1->f0x348_64;
        if (v4 != NULL) {
            if (VCALL(v4, 11)(v4)   != 0) {
                v5 = (struct s_1452da330_33 *)a1->f0x348_64;
                if (v5 != NULL) {
                    v6 = v3->f0x20_32;
                    v7 = *(uint64_u *)(v5->f0x0_64 + 80);
                    if (__builtin_expect(!!(v7 != (uint64_t)sub_1452da430), 0)) {
                        v8 = ((fn_t)v7)(v5, v6, sub_1452da430);
                    } else {
                        v8 = ((int32_t (*)(FD_ANYARGS))sub_1452da430)(v5, v6, 48);
                    }
                    v9 = v8;
                    v10 = v1 - v9;
                    return ~(v10 >> 31) & v10;
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 1)) {
        v9 = 0;
        v10 = v1 - v9;
        return ~(v10 >> 31) & v10;
    }
    v11 = a1->f0x330_16;
    v12 = v11 <= a2 ? a1->f0x338_32 : a2;
    v9 = *(uint32_u *)((v12 < v11 ? (uint64_t)v12 * 20 + a1->f0x328_64 : 0) + 12);
    v10 = v1 - v9;
    return ~(v10 >> 31) & v10;
}

int32_t sub_1452da430(struct s_1452da430_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14;
    void *v2, *v7;
    uint128_t v4, v8;

    v1 = a1->f0x150_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x160_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1452da4b9;
                v12 = (v6 << 4) | v11;
                if (__builtin_expect(!!(v12 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(v2 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
            continue_1452da4b9:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
