#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_141515900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_14516dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516ded0.h"
#include "americas/src/sub_story/game/peds/peds_1456ad7b0.h"

void sub_1402a2c40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14927f930;
    *(uint32_u *)&g_14927fafc = 0;
    *(uint32_u *)&g_146c133d8 = 0xffffffff;
    if (v1 == 0) {
        return;
    }
    sub_1402a2c90();
    sub_14516dbd0(*(uint64_u *)&g_14927f930);
    sub_1402a3040(*(uint32_u *)&g_14927fafc); return;
}

void sub_1402a2c90(void)
{
    uint32_t v1, v2, v4, v7, v9, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30,
        v31, v32, v35, v36, v37, v38, v43, v44, v46, v48, v53, v55;
    uint64_t v3, v5, v6, v10, v18, v27, v28, v33, v34, v39, v40, v41, v45, v49, v50, v51, v54;
    bool v8;
    uint128_t v15, v19, v29, v42;
    void *v47, *v52;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!((uint32_t)sub_144f86280() < 4), 0)) {
        v1 = 0x7fffffff;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 76);
    }
    v2 = *(uint32_u *)&g_14927fb4c;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(uint32_u *)g_149280b50;
    v4 = v2;
    v5 = v3;
    do {
        v6 = *(uint64_u *)&g_14927fb50;
        memmove(&g_14927fb50, &g_14927fb58, ((uint64_t)v4 << 3) - 8);
        v7 = v4 - 1;
        *(uint32_u *)&g_14927fb4c = v7;
        v8 = (uint32_t)v6 == 0x7fffffff;
        v9 = v8 ? (uint32_t)v6 : (uint16_t)(v6 >> 32) | ((uint32_t)v6 << 16);
        if ((uint32_t)v3 == 0) {
            v10 = 0;
        } else {
            v11 = v3 - 1;
            v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = (uint64_t)v17 * 80 + (uint64_t)g_149280b60;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 2) + 16) != v9) goto continue_1402a2f2a;
                        v23 = (v17 << 4) | v22;
                        if (__builtin_expect(!!(v23 == -1), 1)) {
                            v10 = (uint32_t)v3;
                            goto L_b19;
                        }
                        v24 = v23 >> 4;
                        v25 = v24;
                        v26 = v22 & 0xf;
                        for (;;) {
                            v27 = v24;
                            v28 = v27 * 80 + (uint64_t)g_149280b60;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            v31 = v30 == 0 ? 16 : ctz32(v30);
                            if (v24 != v25) {
                                if (v31 == 0) break;
                                v32 = v5 - 1;
                                local_4c = v32;
                                local_48 = v31;
                                v33 = 0;
                                for (;;) {
                                    v34 = v28 + (v33 << 2) + 16;
                                    v35 = *(uint32_u *)v34;
                                    v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                                    v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                                    v38 = ((v37 >> 7) ^ (v37 >> 23)) & v32;
                                    if ((v25 < v38 ? (uint32_t)v5 : 0) + (v25 - v38) <= (v24 < v38 ? (uint32_t)v5 : 0) + (v24 - v38)) break;
                                    v33 = v33 + 1;
                                    if (__builtin_expect(!!(v31 == v33), 0)) {
                                        v39 = v31;
                                        goto L_b17;
                                    }
                                }
                                v41 = (uint64_t)v25 * 80 + (uint64_t)g_149280b50;
                                v40 = v26;
                                *(uint8_t *)(v40 + v41 + 16) = *(uint8_t *)(v28 + v33);
                                *(uint32_u *)(v41 + (v40 << 2) + 32) = *(uint32_u *)v34;
                                v42 = *(uint128_t *)v28;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v39 = v43 != 0 ? ctz32(v43) : 16;
                            } else {
                                v39 = v31;
                                v33 = v26;
                            }
                            v44 = v39 - 1;
                            if (v44 != (uint32_t)v33) {
                                v45 = (uint32_t)v33;
                                *(uint8_t *)(v28 + v45) = *(uint8_t *)(v28 + v44);
                                *(uint32_u *)(v28 + (v45 << 2) + 16) = *(uint32_u *)(v28 + ((uint64_t)v44 << 2) + 16);
                                v25 = v27;
                                v26 = v44;
                            } else {
                                v25 = v27;
                                v26 = v33;
                            }
                        L_b17:
                            if ((uint32_t)v39 != 16) break;
                            v24 = (v24 + 1) & (uint32_t)(v5 - 1);
                        }
                        *(uint8_t *)(g_149280b50 + (uint64_t)v25 * 80 + v26 + 16) = 128;
                        *(uint32_u *)&g_149280b54 = *(uint32_u *)&g_149280b54 - 1;
                        v10 = (uint32_t)v5;
                        goto L_b19;
                    continue_1402a2f2a:
                        v46 = (v21 - 1) & v21;
                        v21 = v46;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v10 = (uint32_t)v3;
        }
    L_b19:
        if (__builtin_expect(!!((uint8_t)sub_14516ded0((uint32_t)v6, (uint16_t)(uint32_t)(v6 >> 32)) != 0), 1)) {
            v4 = v7;
            goto continue_b30;
        }
        v47 = *(ptr_u *)&g_14927fb00;
        v48 = *(uint32_u *)&g_14927fafc;
        if (v48 != 0) {
            v49 = (uint64_t)v48 << 3;
            if (__builtin_expect(!!(v8), 0)) {
                v50 = 0;
                for (;;) {
                    if (*(uint32_u *)(v47 + v50) == 0x7fffffff) {
                        v4 = v7;
                        goto continue_b30;
                    }
                    v50 = v50 + 8;
                    if (v49 == v50) break;
                }
            } else {
                v51 = 0;
                do {
                    v52 = v47 + v51;
                    v53 = *(uint32_u *)v52;
                    if (((v53 != (uint32_t)v6) | (v53 == 0x7fffffff)) == 0 && *(uint32_u *)(v52 + 4) == (uint32_t)(v6 >> 32)) {
                        v4 = v7;
                        goto continue_b30;
                    }
                    v51 = v51 + 8;
                } while (v49 != v51);
            }
        }
        if (v48 == *(uint32_u *)&g_14927faf8) {
            sub_1456ad7b0((v48 < 2 ? 1 : v48 >> 1) + v48);
            v47 = *(ptr_u *)&g_14927fb00;
            v54 = *(uint32_u *)&g_14927fafc;
        } else {
            v54 = v48;
        }
        v55 = (uint32_t)v54 + 1;
        *(uint32_u *)&g_14927fafc = v55;
        *(uint64_u *)(v47 + (v54 << 3)) = v6;
        if (v55 >= v1) {
            return;
        }
        v10 = *(uint32_u *)g_149280b50;
        v4 = *(uint32_u *)&g_14927fb4c;
        v5 = v10;
    continue_b30:
        v3 = (uint32_t)v10;
    } while (v4 != 0);
    return;
}

void sub_1402a3040(uint32_t a1)
{
    struct s_1402a3040_32 *v1;
    struct s_1402a3040_33 *v2, *v6;
    struct s_1402a3040_34 *v3;
    uint32_t v4, v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v23, v24, v25, v26, v27, v31, v32, v35,
        v36, v37, v38, v43, v44, v46, v48, v49, v51, v52, v54;
    void *v14, *v18, *v21, *v29, *v33;
    uint128_t v15, v19, v30, v42;
    uint64_t v28, v34, v39, v40, v41, v45, v50, v53, v55;
    struct s_1402a3040_35 *v47;
    bool v56;

    v1 = *(ptr_u *)&g_149276e58;
    if (__builtin_expect(!!(v1->f0xc_32 - v1->f0x10_32 >= a1), 1)) {
        return;
    }
    sub_140004b40(&g_149276e60);
    v2 = *(ptr_u *)&g_149276e98;
    if (v2 == NULL) {
        sub_144d9dab0(&g_149276e60); return;
    }
    v3 = *(ptr_u *)&g_149276e58;
    v4 = a1 - v3->f0xc_32 + v3->f0x10_32;
    if (v4 < 1) {
        sub_144d9dab0(&g_149276e60); return;
    }
    v5 = v4;
    do {
        v6 = (struct s_1402a3040_33 *)v2->f0xc8_64;
        if ((int32_t)v2->f0xd8_32 > 0) goto continue_b27;
        v7 = v2->f0x0_32;
        v8 = *(uint32_u *)&g_149276e80;
        v9 = v7 == 0x7fffffff ? v7 : v2->f0x4_16 | (v7 << 16);
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v10 = v8 - 1;
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = *(ptr_u *)&g_149276e88;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = v14 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = v18 + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v21 + (v23 << 4)) != v9) goto continue_1402a3399;
                        v24 = (v17 << 4) | v23;
                        if (v24 == -1) goto break_b23;
                        v25 = v24 >> 4;
                        v26 = v25;
                        v27 = v23 & 0xf;
                        for (;;) {
                            v28 = v25;
                            v29 = v14 + v28 * 272;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v32 = v31 == 0 ? 16 : ctz32(v31);
                            if (v25 != v26) {
                                if (v32 == 0) break;
                                v33 = v29 + 16;
                                v34 = 0;
                                while ((v35 = *(uint32_u *)v33, v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b, v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35, v38 = ((v37 >> 7) ^ (v37 >> 23)) & v10, v26 - v38 + (v26 < v38 ? v8 : 0) > (v25 < v38 ? v8 : 0) + (v25 - v38))) {
                                    v34 = v34 + 1;
                                    if (v32 == v34) {
                                        v39 = v32;
                                        goto L_b17;
                                    }
                                    v33 = v33 + 16;
                                }
                                v41 = (uint64_t)v26 * 272 + (uint64_t)v14;
                                v40 = v27;
                                *(uint8_t *)(v40 + v41) = *(uint8_t *)(v29 + v34);
                                *(uint128_u *)((v40 << 4) + v41 + 16) = *(uint128_u *)v33;
                                v42 = *(uint128_t *)v29;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v39 = v43 == 0 ? 16 : ctz32(v43);
                            } else {
                                v39 = v32;
                                v34 = v27;
                            }
                            v44 = v39 - 1;
                            if (v44 == (uint32_t)v34) {
                                v26 = v28;
                                v27 = v34;
                            } else {
                                v45 = (uint32_t)v34;
                                *(uint8_t *)(v29 + v45) = *(uint8_t *)(v29 + v44);
                                *(uint128_u *)(v29 + (v45 << 4) + 16) = *(uint128_u *)(v29 + ((uint64_t)v44 << 4) + 16);
                                v26 = v28;
                                v27 = v44;
                            }
                        L_b17:
                            if ((uint32_t)v39 != 16) break;
                            v25 = (v25 + 1) & v10;
                        }
                        *(uint8_t *)(v14 + (uint64_t)v26 * 272 + v27) = 128;
                        *(uint32_u *)&g_149276e84 = *(uint32_u *)&g_149276e84 - 1;
                        goto break_b23;
                    continue_1402a3399:
                        v46 = (v22 - 1) & v22;
                        v22 = v46;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b23:
        sub_1402a3450(v2);
        sub_141515be0(v2);
        v47 = *(ptr_u *)&g_149276e58;
        v48 = ((uint64_t)v2 - v47->f0x0_64) / v47->f0x8_32;
        v49 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
        v50 = v47->f0x20_64;
        v51 = v49 < 0xfffe0000 ? v49 + 0x20000 : (v48 & 0x1ffff) | 0x20000;
        v52 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
        v53 = v51 & 0x1ffff;
        v54 = v51 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v47->f0x28_64 + (v53 << 2)) = ((uint32_t)v50 & 0x1ffff) | v54;
            v55 = atomic_cas64((uint64_t)&v47->f0x20_64, v50, ((v50 & 0xffffffff00000000) | v53) + 0x100000000);
            v56 = v50 == v55;
            if (v50 != v55) {
                v50 = v56 ? v50 : v55;
            } else {
                break;
            }
        }
        if (v47->f0x18_64 != 0) {
            sub_140189080(v47, v2);
        }
        v5 = v5 - 1;
    continue_b27:
        v2 = v6;
    } while (v2 != NULL && v5 > 0);
    sub_144d9dab0(&g_149276e60); return;
}

void sub_1402a3450(struct s_1402a3450_0 *a1)
{
    struct s_1402a3450_33 *v1, *v3;
    struct s_1402a3450_32 *v2;

    if (*(uint64_u *)&g_149276e90 == (uint64_t)a1) {
        v1 = (struct s_1402a3450_33 *)a1->f0xd0_64;
        *(ptr_u *)&g_149276e90 = v1;
        v1->f0xc8_64 = 0;
        return;
    }
    v2 = (struct s_1402a3450_32 *)a1->f0xc8_64;
    if (*(uint64_u *)&g_149276e98 == (uint64_t)a1) {
        *(ptr_u *)&g_149276e98 = v2;
        v2->f0xd0_64 = 0;
        return;
    }
    v3 = (struct s_1402a3450_33 *)a1->f0xd0_64;
    if (v2 != NULL) {
        v2->f0xd0_64 = (uint64_t)v3;
    }
    if (v3 != NULL) {
        v3->f0xc8_64 = (uint64_t)v2;
    }
    return;
}
