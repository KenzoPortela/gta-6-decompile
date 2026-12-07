#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18e90.h"
#include "americas/src/sub_story/game/system/system_1406b9d40.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141c18e90(uint32_t a1)
{
    struct s_141c18e90_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v38, v39, v40, v42;
    void *v3, *v8, *v11, *v19, *v22, *v25, *v37, *v41;
    uint128_t v5, v9, v23;
    struct s_142f057b0_0 *v15;
    uint8_t v16;
    uint64_t v32;

    v1 = (struct s_141c18e90_32 *)sub_1417874e0();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_140ba2070() != 0) {
        v2 = *(uint32_u *)&g_147efe930;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147efe938;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = v3 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v11 + (v13 << 4)) == a1) {
                            if ((v13 | (v7 << 4)) == -1) goto break_b13;
                            return v4;
                        }
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
    break_b13:
        v1 = (struct s_141c18e90_32 *)sub_142f05450(a1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_147efe934 >= *(uint32_u *)&g_147eff154) {
            __trap("bp");
        }
        v15 = (struct s_142f057b0_0 *)sub_144f97130(32);
        if (v15 != NULL) {
            sub_142f057b0(v15, a1, v1->f0x18_32, (void *)v1 + 8, v1->f0x0_8);
        }
        v16 = (uint8_t)a1 & 0x7f;
        v17 = a1 >> 7;
        v18 = *(uint32_u *)&g_147efe930;
        if (v18 == 0) {
            __trap("bp");
        }
        v19 = *(ptr_u *)&g_147efe938;
        v20 = v18 - 1;
        v21 = v17 & v20;
        for (;;) {
            v22 = v19 + (uint64_t)v21 * 272;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v25 + (v27 << 4)) != a1) goto continue_141c19036;
                    v28 = v21 << 4;
                    v29 = v18 << 4;
                    v30 = v27 | v28;
                    if (v30 == v29) {
                        return v28;
                    }
                    v31 = v29 - 1;
                    v32 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) {
                            return 0;
                        }
                        if (v31 != (uint32_t)v32) {
                            v32 = (uint32_t)(v32 + 1);
                        } else {
                            break;
                        }
                    }
                    return 0;
                continue_141c19036:
                    v33 = (v26 - 1) & v26;
                    v26 = v33;
                } while (v26 != 0);
            }
            v34 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            if (v34 == 0) goto continue_141c1904b;
            if (*(uint32_u *)&g_147efe934 == v18 * 1392 / 100) break;
            v35 = ctz32(v34);
            *(uint8_t *)(v22 + v35) = v16;
            *(uint32_u *)&g_147efe934 = *(uint32_u *)&g_147efe934 + 1;
            v36 = (v21 << 4) | v35;
            v37 = *(ptr_u *)&g_147efe938;
            v38 = *(uint32_u *)&g_147efe930 << 4;
            if (v36 == v38) {
                v39 = v36;
            } else {
                v39 = v36;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
                    v40 = v39 + 1;
                    if (v38 == v40) {
                        v39 = v38;
                        break;
                    }
                    v39 = v40;
                }
            }
            v1 = (struct s_141c18e90_32 *)(uint64_t)((v39 & 0xf) << 4);
            v41 = (void *)v1 + ((uint64_t)v37 + (uint64_t)(v39 >> 4) * 272);
            *(uint32_u *)(v41 + 16) = a1;
            *(ptr_u *)(v41 + 24) = v15;
            return (uint64_t)v1;
        continue_141c1904b:
            v21 = (v21 + 1) & v20;
        }
        __trap("bp");
    }
    v42 = *(uint32_u *)&g_147efeab4;
    if (v42 >= *(uint32_u *)&g_147efeab0 - 1) {
        v1 = (struct s_141c18e90_32 *)(uint64_t)v42;
    } else {
        *(uint32_u *)&g_147efeab4 = v42 + 1;
        *(uint32_u *)(g_147efeab8 + ((uint64_t)v42 << 2)) = a1;
        v1 = (struct s_141c18e90_32 *)(uint64_t)v42;
    }
    return (uint64_t)v1;
}
