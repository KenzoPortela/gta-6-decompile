#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e1880.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"

void sub_1437e1880(struct s_1437e1880_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v4, *v9, *v20, *v25, *v37, *v47;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v13, v14, v19, v21, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v39, v40, v41, v44, v49, v50, v52, v53;
    uint128_t v6, v10, v22, v26, v38, v48;
    bool v15;
    uint64_t v16, v34, v35, v36, v42, v43, v45, v46, v51;
    struct s_1437e1880_33 *v17;
    struct s_1437e1880_32 *v18;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x108_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x110_64;
    } else {
        v4 = (void *)a1->f0x110_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) == a2) {
                        v3 = v13 | (v8 << 4);
                        goto break_b11;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b11:
    v15 = v3 != -1;
    v16 = v15 ? (uint64_t)(v3 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v3 & 0xf) << 3) + 16 : 0;
    if (a4 == 0) {
        if (v3 == -1 || *(uint32_u *)(v16 + 4) != a3) {
            return;
        }
        v17 = *(ptr_u *)&g_149fd6828;
        sub_143c3dea0(v17->f0x0_32, v17->f0x8_64, a2, v1);
    } else {
        v18 = *(ptr_u *)&g_149fd6828;
        sub_143c3dea0(v18->f0x0_32, v18->f0x8_64, a2, v1);
        if (!v15) {
            return;
        }
    }
    v19 = a1->f0x108_32;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)a1->f0x110_64;
    v21 = v19 - 1;
    v22 = (uint8_t)a2 & 0x7f;
    v23 = a2 >> 7;
    for (;;) {
        v24 = v23 & v21;
        v25 = v20 + (uint64_t)v24 * 144;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != a2) goto continue_1437e1a01;
                v30 = (v24 << 4) | v29;
                if (v30 == -1) {
                    return;
                }
                v31 = v30 >> 4;
                v32 = v31;
                v33 = v29 & 0xf;
                v34 = v19;
                for (;;) {
                    v35 = v31;
                    v36 = v35 * 144;
                    v37 = v20 + v36;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    v40 = v39 == 0 ? 16 : ctz32(v39);
                    if (v31 != v32) {
                        if (v40 == 0) break;
                        v41 = v34 + 0x1ffffff;
                        v42 = 0;
                        for (;;) {
                            v43 = (uint64_t)v37 + (v42 << 3) + 16;
                            v44 = (*(uint32_u *)v43 >> 7) & v41;
                            if ((v32 < v44 ? (uint32_t)v34 : 0) + (v32 - v44) <= (v31 < v44 ? (uint32_t)v34 : 0) + (v31 - v44)) break;
                            v42 = v42 + 1;
                            if (v40 == v42) {
                                v45 = v40;
                                goto L_b38;
                            }
                        }
                        v46 = v33;
                        v47 = v20 + (uint64_t)v32 * 144;
                        *(uint8_t *)(v47 + v46) = *(uint8_t *)(v37 + v42);
                        *(uint64_u *)(v47 + (v46 << 3) + 16) = *(uint64_u *)v43;
                        v20 = (void *)a1->f0x110_64;
                        v37 = v20 + v36;
                        v48 = *(uint128_t *)v37;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        v45 = v49 == 0 ? 16 : ctz32(v49);
                    } else {
                        v45 = v40;
                        v42 = v33;
                    }
                    v50 = v45 - 1;
                    if (v50 != (uint32_t)v42) {
                        v51 = (uint32_t)v42;
                        *(uint8_t *)(v37 + v51) = *(uint8_t *)(v37 + v50);
                        *(uint64_u *)(v37 + (v51 << 3) + 16) = *(uint64_u *)(v37 + ((uint64_t)v50 << 3) + 16);
                        v20 = (void *)a1->f0x110_64;
                        v32 = v35;
                        v33 = v50;
                    } else {
                        v32 = v35;
                        v33 = v42;
                    }
                L_b38:
                    if ((uint32_t)v45 != 16) break;
                    v52 = a1->f0x108_32;
                    v31 = (v31 + 1) & (v52 - 1);
                    v34 = v52;
                }
                *(uint8_t *)(v20 + (uint64_t)v32 * 144 + v33) = 128;
                a1->f0x10c_32 = a1->f0x10c_32 - 1;
                return;
            continue_1437e1a01:
                v53 = (v28 - 1) & v28;
                v28 = v53;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    return;
}
