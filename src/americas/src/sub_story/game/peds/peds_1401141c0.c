#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14399b840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a820.h"

int32_t sub_1401141c0(struct s_1401141c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v21, v27;
    void *v3, *v8, *v11, *v17, *v20, *v23;
    uint128_t v5, v9;
    uint64_t v22, v24, v29;
    int32_t v25, v26;
    bool v28;
    uint128_t local_78;
    uint128_t local_68;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    if (v1 == 0) {
        v2 = 2;
    } else {
        v3 = (void *)a1->f0x1e8_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 6928;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 432) != a2) goto continue_14011425a;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        v2 = 2;
                        goto break_b10;
                    }
                    local_68 = *(uint128_t *)a5;
                    v2 = (uint32_t)sub_14399b840(v3 + (uint64_t)(v14 >> 4) * 6928 + (uint64_t)(v13 & 0xf) * 432 + 20, a3, &local_68);
                    goto break_b10;
                continue_14011425a:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 2;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b10:
    if (((a4 ^ 1) | (v2 == 0)) != 0) {
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v16 = a1->f0x1f0_32;
    v17 = (void *)a1->f0x1f8_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
        v20 = (void *)a5;
    } else {
        v20 = (void *)a5;
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 912 + (v19 & 0xf)))) break;
            v21 = v19 + 1;
            if (v18 == v21) {
                v19 = v18;
                break;
            }
            v19 = v21;
        }
    }
    v22 = (uint64_t)(v19 >> 4) * 912 + (v19 & 0xf) * 56;
    if (v22 == (uint64_t)(v16 & 0xfffffff) * 912) {
        sub_144d9dab0(&g_14a945300);
        return v2;
    }
    v23 = v17 + (v22 + 16);
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v20)) & 7) != 0) {
            local_78 = *(uint128_t *)v20;
            v24 = sub_145d9a820(*(uint32_u *)(v23 + 8), &local_78);
            v20 = (void *)a5;
            if ((uint8_t)v24 == 0) goto L_b21;
        }
        v25 = *(uint32_u *)(v23 + ((int64_t)(int32_t)a3 << 2) + 24);
        v26 = (int32_t)v2 >= v25 ? (uint32_t)v25 : v2;
        if (v26 == 0) {
            v2 = 0;
            sub_144d9dab0(&g_14a945300);
            return v2;
        }
        v2 = v26;
    L_b21:
        if (v19 == v18) {
            v27 = v18;
            goto continue_b29;
        }
        v27 = v19 + 1;
        for (;;) {
            v28 = v27 == v18;
            if (v27 >= v18) {
                if (v28) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) goto continue_b29;
            v27 = v27 + 1;
        }
        v27 = v18;
    continue_b29:
        v29 = (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)(v27 >> 4) * 912 + (uint64_t)v17);
        v23 = (void *)(v29 + 16);
        v19 = v27;
    } while (v29 != (uint64_t)(a1->f0x1f0_32 & 0xfffffff) * 912 + a1->f0x1f8_64);
    sub_144d9dab0(&g_14a945300);
    return v2;
}
