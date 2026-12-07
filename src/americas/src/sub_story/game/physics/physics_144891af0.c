#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891af0.h"
#include "americas/src/sub_story/game/physics/physics_1448919b0.h"

void sub_144891af0(struct s_144891b00_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144891b00(a1, a2); return;
    }
    return;
}

void sub_144891b00(struct s_144891b00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v29, v30, v31,
        v34, v39, v40, v42, v43, v44;
    void *v2, *v9, *v15, *v27, *v37;
    uint128_t v5, v6, v10, v16, v28, v38;
    uint64_t v24, v25, v26, v32, v33, v35, v36, v41;

    v1 = a1->f0x550_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x558_64;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_144891b6e;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != a2) goto continue_144891bcb;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                return;
                            }
                            v21 = v20 >> 4;
                            v22 = v21;
                            v23 = v19 & 0xf;
                            v24 = v1;
                            for (;;) {
                                v25 = v21;
                                v26 = v25 * 144;
                                v27 = v2 + v26;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v30 = v29 == 0 ? 16 : ctz32(v29);
                                if (__builtin_expect(!!(v21 != v22), 1)) {
                                    if (v30 == 0) break;
                                    v31 = v24 + 0x1ffffff;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = (uint64_t)v27 + (v32 << 3) + 16;
                                        v34 = (*(uint32_u *)v33 >> 7) & v31;
                                        if ((v22 < v34 ? (uint32_t)v24 : 0) + (v22 - v34) <= (v21 < v34 ? (uint32_t)v24 : 0) + (v21 - v34)) break;
                                        v32 = v32 + 1;
                                        if (v30 == v32) {
                                            v35 = v30;
                                            goto L_b28;
                                        }
                                    }
                                    v36 = v23;
                                    v37 = v2 + (uint64_t)v22 * 144;
                                    *(uint8_t *)(v37 + v36) = *(uint8_t *)(v27 + v32);
                                    *(uint64_u *)(v37 + (v36 << 3) + 16) = *(uint64_u *)v33;
                                    v2 = (void *)a1->f0x558_64;
                                    v27 = v2 + v26;
                                    v38 = *(uint128_t *)v27;
                                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                    v35 = v39 == 0 ? 16 : ctz32(v39);
                                } else {
                                    v35 = v30;
                                    v32 = v23;
                                }
                                v40 = v35 - 1;
                                if (v40 != (uint32_t)v32) {
                                    v41 = (uint32_t)v32;
                                    *(uint8_t *)(v27 + v41) = *(uint8_t *)(v27 + v40);
                                    *(uint64_u *)(v27 + (v41 << 3) + 16) = *(uint64_u *)(v27 + ((uint64_t)v40 << 3) + 16);
                                    v2 = (void *)a1->f0x558_64;
                                    v22 = v25;
                                    v23 = v40;
                                } else {
                                    v22 = v25;
                                    v23 = v32;
                                }
                            L_b28:
                                if ((uint32_t)v35 != 16) break;
                                v42 = a1->f0x550_32;
                                v21 = (v21 + 1) & (v42 - 1);
                                v24 = v42;
                            }
                            *(uint8_t *)(v2 + (uint64_t)v22 * 144 + v23) = 128;
                            a1->f0x554_32 = a1->f0x554_32 - 1;
                            return;
                        continue_144891bcb:
                            v43 = (v18 - 1) & v18;
                            v18 = v43;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        return;
                    }
                    v4 = v14 + 1;
                }
            continue_144891b6e:
                v44 = (v12 - 1) & v12;
                v12 = v44;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
