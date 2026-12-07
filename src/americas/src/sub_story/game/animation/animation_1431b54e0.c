#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b54e0.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b54e0(void)
{
    uint64_t v1, v4, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26,
        *v27, *v28, *v30, *v31, *v32, *v34, *v35, *v36, *v38, *v39, *v40, *v42, *v43, *v44, *v46, *v47,
        *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58, *v59, *v60, *v62, *v63, *v64, *v66, *v67, *v68;
    uint32_t v3;

    sub_1416adab0(&g_148009c60);
    v1 = *(uint64_u *)&g_148009c68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148009c68 = 0;
    *(uint32_u *)&g_148009c60 = 0;
    v2 = *(ptr_u *)&g_148009c78;
    v3 = *(uint32_u *)&g_148009c70;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                v7 = v6 + 24;
                *(uint8_t *)v6 = 128;
                sub_1416adab0(v7);
                v8 = v6 + 32;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v7 = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                v11 = v6 + 48;
                *(uint8_t *)v10 = 128;
                sub_1416adab0(v11);
                v12 = v6 + 56;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                v15 = v6 + 72;
                *(uint8_t *)v14 = 128;
                sub_1416adab0(v15);
                v16 = v6 + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)v15 = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                v19 = v6 + 96;
                *(uint8_t *)v18 = 128;
                sub_1416adab0(v19);
                v20 = v6 + 104;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                v23 = v6 + 120;
                *(uint8_t *)v22 = 128;
                sub_1416adab0(v23);
                v24 = v6 + 128;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                v27 = v6 + 144;
                *(uint8_t *)v26 = 128;
                sub_1416adab0(v27);
                v28 = v6 + 152;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)v27 = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                v31 = v6 + 168;
                *(uint8_t *)v30 = 128;
                sub_1416adab0(v31);
                v32 = v6 + 176;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                v35 = v6 + 192;
                *(uint8_t *)v34 = 128;
                sub_1416adab0(v35);
                v36 = v6 + 200;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)v35 = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                v39 = v6 + 216;
                *(uint8_t *)v38 = 128;
                sub_1416adab0(v39);
                v40 = v6 + 224;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)v39 = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                v43 = v6 + 240;
                *(uint8_t *)v42 = 128;
                sub_1416adab0(v43);
                v44 = v6 + 248;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)v43 = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                v47 = v6 + 264;
                *(uint8_t *)v46 = 128;
                sub_1416adab0(v47);
                v48 = v6 + 272;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)v47 = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                v51 = v6 + 288;
                *(uint8_t *)v50 = 128;
                sub_1416adab0(v51);
                v52 = v6 + 296;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)v51 = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                v55 = v6 + 312;
                *(uint8_t *)v54 = 128;
                sub_1416adab0(v55);
                v56 = v6 + 320;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)v55 = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                v59 = v6 + 336;
                *(uint8_t *)v58 = 128;
                sub_1416adab0(v59);
                v60 = v6 + 344;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)v59 = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                v63 = v6 + 360;
                *(uint8_t *)v62 = 128;
                sub_1416adab0(v63);
                v64 = v6 + 368;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)v63 = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = v6 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b68;
            v67 = v6 + 384;
            *(uint8_t *)v66 = 128;
            sub_1416adab0(v67);
            v68 = v6 + 392;
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)v67 = 0;
            *(uint64_u *)v68 = 0;
        continue_b68:
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_148009c78;
    }
    *(uint32_u *)&g_148009c74 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148009c78 = 0;
    *(uint32_u *)&g_148009c70 = 0;
    return;
}

int8_t sub_1431b59a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v17, v18, v19, v25, v27, v31, v33;
    void *v2, *v7, *v10, *v16, *v24, *v28, *v30;
    uint128_t v4, v8;
    uint64_t v14, v20, v21, v23, v29, v32;
    uint8_t v22;
    bool v26;

    v1 = *(uint32_u *)&g_148009c70;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148009c78;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a1) goto continue_1431b5a02;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 24);
                v16 = *(ptr_u *)(v14 + 32);
                v17 = v15 << 4;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v15 & 0xfffffff) * 528;
                v21 = (uint64_t)(v18 >> 4) * 528 + ((v18 & 0xf) << 5);
                if (v21 == v20) {
                    v22 = 0;
                    return v22 & (uint8_t)v20;
                }
                v20 = v20 + 16;
                v23 = v21 + 16;
                for (;;) {
                    v24 = v16 + v23;
                    if (*(uint32_u *)(v24 + 8) == 0) break;
                    if (v18 == v17) {
                        v25 = v17;
                        goto continue_b27;
                    }
                    v25 = v18 + 1;
                    for (;;) {
                        v26 = v25 == v17;
                        if (v25 >= v17) {
                            if (v26) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) goto continue_b27;
                        v25 = v25 + 1;
                    }
                    v25 = v17;
                continue_b27:
                    v23 = (uint64_t)(v25 >> 4) * 528 + ((v25 & 0xf) << 5) + 16;
                    if (v23 == v20) {
                        v22 = 0;
                        return v22 & (uint8_t)v20;
                    }
                    v18 = v25;
                }
                v27 = *(uint32_u *)(v24 + 20);
                v22 = 1;
                if (v27 == 0) {
                    v20 = 0;
                    return v22 & (uint8_t)v20;
                }
                if (a3 == 0) {
                    v20 = 0;
                    return v22 & (uint8_t)v20;
                }
                v28 = *(ptr_u *)(v24 + 24);
                v29 = (uint64_t)a3 << 2;
                v30 = v28 + ((uint64_t)v27 << 2);
                do {
                    v31 = *(uint32_u *)v28;
                    v32 = 0;
                    do {
                        v22 = 1;
                        if (__builtin_expect(!!(*(uint32_u *)(a2 + v32) == v31), 1)) {
                            v20 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
                            return v22 & (uint8_t)v20;
                        }
                        v32 = v32 + 4;
                    } while (v29 != v32);
                    v28 = v28 + 4;
                } while (v28 != v30);
                v20 = 0;
                return v22 & (uint8_t)v20;
            continue_1431b5a02:
                v33 = (v11 - 1) & v11;
                v11 = v33;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
