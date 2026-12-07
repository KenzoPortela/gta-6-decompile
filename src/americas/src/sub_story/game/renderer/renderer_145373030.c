#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145373030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b24c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/network/network_1406b0d60.h"
#include "americas/src/sub_story/game/physics/physics_140771e10.h"
#include "americas/src/sub_story/game/animation/animation_1431a6b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145373030(struct s_145373030_0 *a1, struct s_145373030_1 *a2)
{
    uint32_t v1, v4, v6, v7, v12, v14, v15, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v30, v33,
        v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v52, v68, v70, v74;
    struct s_145373030_32 *v2;
    uint8_t v3, v32;
    uint64_t v5, v10, v29, v34, v51, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v65, v67, v71,
        v75, v76;
    struct s_1453735a0_1 *v8, *v9;
    void *v11, *v13, *v20, *v31, *v38, *v47, *v60, *v64, *v66, *v69, *v72;
    uint128_t v17, v21, v39, v73;

    v1 = a1->f0x4_32;
    v2 = (struct s_145373030_32 *)sub_1453735a0(v1, a1->f0x8_64, a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x4_8;
        if ((v3 & 4) == 0) {
            if ((v3 & 1) != 0) {
                v2->f0x4_8 = (v3 & 0xfa) | (a2->f0x4_8 & 1);
            }
        } else {
            v2->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v2 = *(uint128_u *)a2;
        }
    } else {
        v4 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == v4), 0)) {
            sub_140771e10(a1);
            v5 = a1->f0x4_32;
            v6 = a1->f0x0_32;
        } else {
            v5 = v1;
            v6 = v4;
        }
        if (__builtin_expect(!!((uint32_t)v5 == v6), 0)) {
            v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            if (__builtin_expect(!!(v7 < 91), 0)) {
                v8 = (void *)a1 + 16;
            } else {
                v8 = (struct s_1453735a0_1 *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
                v6 = a1->f0x4_32;
            }
            v9 = (struct s_1453735a0_1 *)a1->f0x8_64;
            if (v6 != 0) {
                v10 = v6;
                memcpy(v8, v9, (v10 << 3) + (v10 << 4));
                v9 = (struct s_1453735a0_1 *)a1->f0x8_64;
            }
            if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = v7;
            v5 = a1->f0x4_32;
        } else {
            v8 = (struct s_1453735a0_1 *)a1->f0x8_64;
        }
        a1->f0x4_32 = v5 + 1;
        v11 = (void *)v8 + (uint64_t)(uint32_t)v5 * 24;
        *(uint64_u *)(v11 + 16) = a2->f0x10_64;
        *(uint128_u *)v11 = *(uint128_u *)a2;
        v12 = a1->f0x880_32;
        if (v12 == 0) {
            v13 = (void *)a1->f0x890_64;
            v14 = v12 << 4;
        } else {
            v13 = (void *)a1->f0x890_64;
            v15 = a2->f0x0_32;
            v16 = v12 - 1;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & v16;
                v20 = v13 + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v15) goto continue_14537310b;
                        v25 = v24 | (v19 << 4);
                        if (v25 == -1) {
                            v14 = v12 << 4;
                            goto L_b12;
                        }
                        v26 = v12 << 4;
                        if (v25 == v26) {
                            v14 = v25;
                            goto L_b12;
                        }
                        v14 = v25;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto L_b12;
                            v27 = v14 + 1;
                            if (v26 == v27) {
                                v14 = v26;
                                goto L_b12;
                            }
                            v14 = v27;
                        }
                    continue_14537310b:
                        v28 = (v23 - 1) & v23;
                        v23 = v28;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v14 = v12 << 4;
        }
    L_b12:
        v29 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
        if (v29 == (uint64_t)(v12 << 4) * 9) {
            v30 = a2->f0x0_32;
            v31 = (void *)a1 + 2208;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = v30 >> 7;
            v34 = v12;
            for (;;) {
                if ((uint32_t)v34 == 0) {
                    v35 = 0;
                } else {
                    v36 = v34 - 1;
                    v37 = v36 & v33;
                    for (;;) {
                        v38 = v13 + (uint64_t)v37 * 144;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            v41 = (uint16_t)v40;
                            do {
                                if (__builtin_expect(!!(*(uint32_u *)(v38 + ((uint64_t)ctz32(v41) << 3) + 16) == v30), 0)) {
                                    sub_1406b0d60(a1, a2->f0x0_32, 1); return;
                                }
                                v42 = (v41 - 1) & v41;
                                v41 = v42;
                            } while (v41 != 0);
                        }
                        v43 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                        if (v43 != 0) break;
                        v37 = (v37 + 1) & v36;
                    }
                    v44 = a1->f0x884_32;
                    if (v44 != (uint32_t)v34 * 1392 / 100) {
                        v45 = ctz32(v43);
                        v46 = (v37 << 4) | v45;
                        *(uint8_t *)(v38 + v45) = v32;
                        a1->f0x884_32 = a1->f0x884_32 + 1;
                        v47 = (void *)a1->f0x890_64;
                        v48 = a1->f0x880_32 << 4;
                        if (v46 != v48) {
                            v49 = v46;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 144 + (v49 & 0xf)))) break;
                                v50 = v49 + 1;
                                if (__builtin_expect(!!(v48 == v50), 0)) {
                                    v49 = v48;
                                    break;
                                }
                                v49 = v50;
                            }
                        } else {
                            v49 = v46;
                        }
                        v51 = (uint64_t)v47 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3);
                        *(uint32_u *)(v51 + 16) = v30;
                        *(uint8_t *)(v51 + 20) = 1;
                        break;
                    }
                    v35 = v44;
                }
                v52 = v35 << 1;
                v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                v54 = (v53 >> 1) | v53;
                v55 = (v54 >> 2) | v54;
                v56 = (v55 >> 4) | v55;
                v57 = (v56 >> 8) | v56;
                v58 = (v57 >> 16) | v57;
                v59 = v58 + 1;
                if (v58 < 143) {
                    v60 = v31;
                } else {
                    v60 = (void *)sub_144d9c140(16, (v59 & 0xfffffffffffffff0) * 9);
                }
                a1->f0x890_64 = (uint64_t)v60;
                a1->f0x880_32 = (uint32_t)(v59 >> 4);
                v61 = (v59 & 0xfffffffffffffff0) * 9;
                v62 = (uint64_t)(uint32_t)v34 * 144 + (uint64_t)v13;
                v63 = 0;
                do {
                    *(uint64_u *)(v60 + v63) = 0x8080808080808080;
                    *(uint64_u *)(v60 + v63 + 8) = 0x8080808080808080;
                    v63 = v63 + 144;
                } while (v61 != v63);
                if ((uint32_t)v34 != 0) {
                    v64 = v13;
                    do {
                        v65 = 0;
                        do {
                            v66 = v64 + v65;
                            if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b33;
                            v67 = (uint64_t)v64 + (v65 << 3) + 16;
                            v68 = *(uint32_u *)v67;
                            v69 = (void *)a1->f0x890_64;
                            v70 = a1->f0x880_32 - 1;
                            v71 = (v68 >> 7) & v70;
                            for (;;) {
                                v72 = v69 + v71 * 144;
                                v73 = *(uint128_t *)v72;
                                v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                if (v74 != 0) break;
                                v71 = ((uint32_t)v71 + 1) & v70;
                            }
                            v75 = ctz32(v74);
                            *(uint8_t *)(v72 + v75) = (uint8_t)v68 & 0x7f;
                            *(uint64_u *)(v72 + (v75 << 3) + 16) = *(uint64_u *)v67;
                            *(uint8_t *)v66 = 128;
                        continue_b33:
                            v65 = v65 + 1;
                        } while (v65 != 16);
                        v64 = v64 + 144;
                    } while ((uint64_t)v64 != v62);
                }
                if (((v13 == NULL) | (v31 == v13)) == 0) {
                    sub_144d9c130(v13);
                }
                v34 = a1->f0x880_32;
                v13 = (void *)a1->f0x890_64;
            }
            sub_1406b0d60(a1, a2->f0x0_32, 1); return;
        }
        v76 = (uint64_t)v13 + (v29 + 16) + 4;
        *(uint8_t *)v76 = *(uint8_t *)v76 + 1;
    }
    return;
}

void *sub_1453735a0(uint32_t a1, struct s_1453735a0_1 *a2, struct s_1453735a0_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = a3->f0x0_32;
    v3 = (v1 << 3) + (v1 << 4);
    do {
        if (a2->f0x0_32 == v2 && a2->f0x8_64 == a3->f0x8_64 && a2->f0x10_64 == a3->f0x10_64) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 24;
        v3 = v3 - 24;
    } while (v3 != 0);
    a2 = NULL;
    return (void *)a2;
}
