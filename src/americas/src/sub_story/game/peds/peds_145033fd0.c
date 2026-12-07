#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145033fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_145033fd0(struct s_145033fd0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v34, v35, v36, v39, v44, v45, v47;
    uint64_t v2, v29, v30, v31, v38, v40, v41, v46;
    void *v3, *v4, *v8, *v14, *v17, *v32, *v37, *v42;
    struct s_145033fd0_32 *v5;
    uint128_t v11, v15, v33, v43;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1452c44c0(a1->f0x0_64);
    v3 = (void *)a1->f0x20_64;
    v4 = v3 + ((uint64_t)v1 << 3);
    do {
        v5 = *(ptr_u *)v3;
        v5->f0x1c_8 = 0;
        if (v5->f0x18_16 != 0 || v5->f0x1a_8 != 0) goto continue_b4;
        v6 = v5->f0x10_32;
        if (v6 != 0) {
            VCALL(v5, 5)(v5, v2);
        }
        VCALL(v5, 3)(v5, 1);
        v7 = a1->f0x8_32;
        v8 = (void *)a1->f0x10_64;
        if (v7 == 0) {
            v9 = v7 << 4;
        } else {
            v10 = v7 - 1;
            v11 = (uint8_t)v6 & 0x7f;
            v12 = v6 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v8 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (v19 << 4)) != v6) goto continue_1450340d6;
                        v20 = v19 | (v13 << 4);
                        if (v20 == -1) {
                            v9 = v7 << 4;
                            goto L_b17;
                        }
                        v21 = v7 << 4;
                        if (v20 == v21) {
                            v9 = v20;
                            goto L_b17;
                        }
                        v9 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                            v22 = v9 + 1;
                            if (v21 == v22) {
                                v9 = v21;
                                goto L_b17;
                            }
                            v9 = v22;
                        }
                        v23 = v9;
                        v24 = v21;
                        for (;;) {
                            if (v23 == v24) {
                                v9 = v21;
                                goto L_b17;
                            }
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b17;
                            v24 = v9 + 1;
                            v23 = v21;
                            v9 = v24;
                        }
                    continue_1450340d6:
                        v25 = (v18 - 1) & v18;
                        v18 = v25;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v9 = v7 << 4;
        }
    L_b17:
        v26 = v9 >> 4;
        v27 = v26;
        v28 = v9 & 0xf;
        v29 = v7;
        for (;;) {
            v30 = v26;
            v31 = v30 * 272;
            v32 = v8 + v31;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
            v35 = v34 == 0 ? 16 : ctz32(v34);
            if (v26 != v27) {
                if (v35 == 0) break;
                v36 = v29 + 0x1ffffff;
                v37 = v32 + 16;
                v38 = 0;
                while ((v39 = (*(uint32_u *)v37 >> 7) & v36, (v27 < v39 ? (uint32_t)v29 : 0) + (v27 - v39) > (v26 < v39 ? (uint32_t)v29 : 0) + (v26 - v39))) {
                    v38 = v38 + 1;
                    if (v35 == v38) {
                        v40 = v35;
                        goto L_b28;
                    }
                    v37 = v37 + 16;
                }
                v41 = v28;
                v42 = v8 + (uint64_t)v27 * 272;
                *(uint8_t *)(v42 + v41) = *(uint8_t *)(v32 + v38);
                *(uint128_u *)(v42 + (v41 << 4) + 16) = *(uint128_u *)v37;
                v8 = (void *)a1->f0x10_64;
                v32 = v8 + v31;
                v43 = *(uint128_t *)v32;
                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                v40 = v44 == 0 ? 16 : ctz32(v44);
            } else {
                v40 = v35;
                v38 = v28;
            }
            v45 = v40 - 1;
            if (v45 != (uint32_t)v38) {
                v46 = (uint32_t)v38;
                *(uint8_t *)(v32 + v46) = *(uint8_t *)(v32 + v45);
                *(uint128_u *)(v32 + (v46 << 4) + 16) = *(uint128_u *)(v32 + ((uint64_t)v45 << 4) + 16);
                v8 = (void *)a1->f0x10_64;
                v27 = v30;
                v28 = v45;
            } else {
                v27 = v30;
                v28 = v38;
            }
        L_b28:
            if ((uint32_t)v40 != 16) break;
            v47 = a1->f0x8_32;
            v26 = (v26 + 1) & (v47 - 1);
            v29 = v47;
        }
        *(uint8_t *)(v8 + (uint64_t)v27 * 272 + v28) = 128;
        a1->f0xc_32 = a1->f0xc_32 - 1;
    continue_b4:
        v3 = v3 + 8;
    } while (v3 != v4);
    a1->f0x1c_32 = 0;
    return;
}
