#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423cc8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_1423cc8b0(struct s_1423cd290_0 *a1, uint64_t a2, struct s_1423cc8b0_2 *a3)
{
    sub_1423cd290(a1, a2, a3->f0x8_64);
    return a2;
}

int32_t sub_1423cc8d0(struct s_1423cc8d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = v2 >> 5;
    v4 = a1->f0xd0_64 + ((uint64_t)v3 << 2);
    v5 = atomic_or32(v4, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return v3;
}

uint64_t sub_1423cc900(struct s_1423cc900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    return (*(uint32_u *)(a1->f0xd0_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1 ? (uint64_t)a1 + 224 : 0;
}

void *sub_1423cc940(struct s_1423cc940_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1423cc940_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v10, v11, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v35, v36, v38, v55, v56, v60, v61;
    uint64_t v4, v7, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v57;
    uint8_t v9;
    void *v12, *v18, *v21, *v33, *v49, *v50, *v52, *v53, *v54, *v58;
    uint128_t v19, v59;

    v1 = (struct s_1423cc940_32 *)sub_1401377e0(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 96)), 24);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    v2 = ((uint64_t)v1 - a1->f0x70_64) / a1->f0x88_64;
    v3 = v2 & 0x3fffff;
    v4 = a1->f0xa0_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    v5 = ((a1->f0xc_32 & 0x3f) << 22) | v3;
    *(uint32_u *)a2 = v5;
    if (a4 == 0) {
        v6 = v3 != 0x3fffff ? v3 : 0xffffffff;
        v7 = a1->f0xb0_64 + ((uint64_t)(v6 >> 5) << 2);
        v8 = atomic_or32(v7, (uint32_t)1 << ((uint8_t)v6 & 0x1f));
    } else {
        v9 = (uint8_t)a4 & 0x7f;
        v10 = (uint32_t)a4 >> 7;
        for (;;) {
            v11 = a1->f0x50_32;
            v12 = (void *)a1->f0x58_64;
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v13 = 0;
                v14 = 0;
            } else {
                v15 = v11 - 1;
                v16 = v10;
                for (;;) {
                    v17 = v16 & v15;
                    v18 = ((char *)(v12)) + (uint64_t)v17 * 272;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = ((char *)(v18)) + 16;
                        v22 = (uint16_t)v20;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(((char *)(v21)) + (v23 << 4)) != a4) goto continue_1423cca61;
                            v24 = v11 << 4;
                            v25 = v23 | (v17 << 4);
                            v26 = v25;
                            while (v24 != v26) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                                v27 = v26 + 1;
                                v26 = v27;
                            }
                            __trap("bp");
                        continue_1423cca61:
                            v28 = (v22 - 1) & v22;
                            v22 = v28;
                        } while (v22 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v29 != 0) break;
                    v16 = v17 + 1;
                }
                v30 = a1->f0x54_32;
                if (__builtin_expect(!!(v30 != v11 * 1392 / 100), 0)) {
                    v31 = ctz32(v29);
                    v32 = (v17 << 4) | v31;
                    *(uint8_t *)(((char *)(v18)) + v31) = v9;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v33 = (void *)a1->f0x58_64;
                    v34 = a1->f0x50_32 << 4;
                    if (__builtin_expect(!!(v32 != v34), 0)) {
                        v35 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    } else {
                        v35 = v32;
                    }
                    v37 = ((v35 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
                    *(uint64_u *)(v37 + 16) = a4;
                    *(uint32_u *)(v37 + 24) = v5;
                    break;
                }
                v13 = v30;
                v14 = v11;
            }
            v38 = v13 << 1;
            v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
            v40 = (v39 >> 1) | v39;
            v41 = (v40 >> 2) | v40;
            v42 = (v41 >> 4) | v41;
            v43 = (v42 >> 8) | v42;
            v44 = ((v43 >> 16) | v43) + 1;
            v45 = (v44 >> 4) * 272;
            v46 = sub_144d9c140(16, v45);
            a1->f0x58_64 = v46;
            a1->f0x50_32 = (uint32_t)(v44 >> 4);
            v47 = 0;
            do {
                *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
                v47 = v47 + 272;
            } while (v45 != v47);
            if (v14 != 0) {
                v48 = (uint64_t)v14 * 272 + (uint64_t)v12;
                v49 = v12;
                do {
                    v50 = ((char *)(v49)) + 16;
                    v51 = 0;
                    do {
                        v52 = ((char *)(v49)) + v51;
                        if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b23;
                        v53 = (void *)a1->f0x58_64;
                        v54 = ((char *)(v50)) + (v51 << 4);
                        v55 = *(uint64_u *)v54;
                        v56 = a1->f0x50_32 - 1;
                        v57 = (v55 >> 7) & v56;
                        for (;;) {
                            v58 = ((char *)(v53)) + v57 * 272;
                            v59 = *(uint128_t *)v58;
                            v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                            if (v60 != 0) break;
                            v57 = ((uint32_t)v57 + 1) & v56;
                        }
                        v61 = ctz32(v60);
                        *(uint8_t *)(((char *)(v58)) + v61) = (uint8_t)v55 & 0x7f;
                        *(uint128_u *)(((char *)(v58)) + (v61 << 4) + 16) = *(uint128_u *)v54;
                        *(uint8_t *)v52 = 128;
                    continue_b23:
                        v51 = v51 + 1;
                    } while (v51 != 16);
                    v49 = ((char *)(v49)) + 272;
                } while ((uint64_t)v49 != v48);
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
        }
    }
    return a2;
}

uint64_t sub_1423cccf0(struct s_1423cccf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v11, v14, v16, v17, v18, v19, v23, v24, v25, v28, v30, v31, v34, v36,
        v37, v38, v39, v40, v41, v47, v48, v49, v52, v57, v58, v60, v61, v63, v67, v69, v71;
    bool v3, v68, v73, v77;
    void *v5, *v10, *v13, *v27, *v32, *v35, *v45, *v50, *v62;
    uint64_t v7, v9, v12, v22, v26, v42, v43, v44, v51, v53, v54, v55, v59, v64, v65, v66;
    struct s_1423cccf0_32 *v15;
    struct s_1423cccf0_33 *v20;
    struct s_1423cccf0_34 *v21;
    uint128_t v29, v33, v46, v56;
    uint64_t v70, v72, v74, v75, v76;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    v1 = a1->f0x38_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            v5 = (void *)a1->f0x70_64;
            local_70 = (uint64_t)a1;
            v6 = v4 == 0x3fffff ? 0xffffffff : v4;
            v7 = (int32_t)v6 * a1->f0x88_64;
            v8 = *(uint32_u *)(((char *)(v5)) + v7 + 4);
            local_68 = v7;
            *(ptr_u *)&local_60[8] = v5;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 2;
                v10 = *(ptr_u *)(*(uint64_u *)&local_60[8] + local_68 + 8);
                v11 = *(uint32_u *)&g_14ab5d128;
                v12 = 0;
                v13 = *(ptr_u *)&g_14abcd210;
                do {
                    v14 = *(uint32_u *)(((char *)(v10)) + v12);
                    v15 = ((struct s_14014bac0_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)v11 << 3))));
                    v16 = v15->f0x8_32;
                    v17 = v14 & 0xfffffff;
                    v18 = v17 == 0xfffffff ? 0xffffffff : v17;
                    v19 = v18 - v16;
                    if (v18 >= v16 && v19 < v15->f0x10_32) {
                        sub_144da2470(v16, v15->f0xc_32, local_4c, v14);
                        sub_144e89be0(*(uint32_u *)local_4c);
                        v11 = *(uint32_u *)&g_14ab5d128;
                        v13 = *(ptr_u *)&g_14abcd210;
                    }
                    v12 = v12 + 4;
                } while (v9 != v12);
            }
            v20 = (struct s_1423cccf0_33 *)local_70;
            v21 = (struct s_1423cccf0_34 *)(local_68 + *(uint64_u *)&local_60[8]);
            v22 = v20->f0xb0_64 + ((uint64_t)(v6 >> 5) << 2);
            v23 = *(uint32_u *)v22;
            v24 = v6 & 0x1f;
            *(uint32_u *)v22 = v23 & ~shl32(1, v24);
            if (__builtin_expect(!!(!(lshr32(v23, v24) & 1)), 0)) {
                v25 = v20->f0x50_32;
                if (v25 != 0) {
                    v26 = v21->f0x10_64;
                    v27 = (void *)v20->f0x58_64;
                    v28 = v25 - 1;
                    v29 = (uint8_t)v26 & 0x7f;
                    v30 = (uint32_t)v26 >> 7;
                    for (;;) {
                        v31 = v30 & v28;
                        v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint64_u *)(((char *)(v35)) + (v37 << 4)) != v26) goto continue_1423ccfa1;
                                v20 = (struct s_1423cccf0_33 *)local_70;
                                v38 = (v31 << 4) | v37;
                                if (v38 == -1) goto break_b24;
                                v39 = v38 >> 4;
                                local_68 = (uint64_t)v21;
                                v40 = v39;
                                v41 = v37 & 0xf;
                                v42 = v25;
                                for (;;) {
                                    v43 = v39;
                                    v44 = v43 * 272;
                                    v45 = ((char *)(v27)) + v44;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v48 = v47 == 0 ? 16 : ctz32(v47);
                                    if (__builtin_expect(!!(v39 != v40), 0)) {
                                        if (v48 == 0) break;
                                        v49 = v42 - 1;
                                        *(ptr_u *)&local_4c[4] = v27;
                                        v50 = ((char *)(v45)) + 16;
                                        v51 = 0;
                                        while ((v52 = (*(uint32_u *)v50 >> 7) & v49, (v40 < v52 ? (uint32_t)v42 : 0) + (v40 - v52) > v39 - v52 + (v39 < v52 ? (uint32_t)v42 : 0))) {
                                            v51 = v51 + 1;
                                            if (__builtin_expect(!!(v48 == v51), 0)) {
                                                v53 = v48;
                                                v20 = (struct s_1423cccf0_33 *)local_70;
                                                v27 = *(ptr_u *)&local_4c[4];
                                                v21 = (struct s_1423cccf0_34 *)local_68;
                                                goto L_b50;
                                            }
                                            v50 = ((char *)(v50)) + 16;
                                        }
                                        v54 = v41;
                                        v21 = (struct s_1423cccf0_34 *)local_68;
                                        v55 = *(uint64_u *)&local_4c[4] + (uint64_t)v40 * 272;
                                        *(uint8_t *)(v54 + v55) = *(uint8_t *)(((char *)(v45)) + v51);
                                        v20 = (struct s_1423cccf0_33 *)local_70;
                                        *(uint128_u *)((v54 << 4) + v55 + 16) = *(uint128_u *)v50;
                                        v27 = (void *)v20->f0x58_64;
                                        v45 = ((char *)(v27)) + v44;
                                        v56 = *(uint128_t *)v45;
                                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                        v53 = v57 == 0 ? 16 : ctz32(v57);
                                    } else {
                                        v53 = v48;
                                        v51 = v41;
                                    }
                                    v58 = v53 - 1;
                                    if (v58 != (uint32_t)v51) {
                                        v59 = (uint32_t)v51;
                                        *(uint8_t *)(((char *)(v45)) + v59) = *(uint8_t *)(((char *)(v45)) + v58);
                                        *(uint128_u *)(((char *)(v45)) + (v59 << 4) + 16) = *(uint128_u *)(((char *)(v45)) + ((uint64_t)v58 << 4) + 16);
                                        v27 = (void *)v20->f0x58_64;
                                        v40 = v43;
                                        v41 = v58;
                                    } else {
                                        v40 = v43;
                                        v41 = v51;
                                    }
                                L_b50:
                                    if ((uint32_t)v53 != 16) break;
                                    v60 = v20->f0x50_32;
                                    v39 = (v39 + 1) & (v60 - 1);
                                    v42 = v60;
                                }
                                *(uint8_t *)(((char *)(v27)) + (uint64_t)v40 * 272 + v41) = 128;
                                v20->f0x54_32 = v20->f0x54_32 - 1;
                                goto break_b24;
                            continue_1423ccfa1:
                                v61 = (v36 - 1) & v36;
                                v36 = v61;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            v20 = (struct s_1423cccf0_33 *)local_70;
                            break;
                        }
                        v30 = v31 + 1;
                    }
                }
            }
        break_b24:
            if (*(uint64_u *)&local_60[8] != 0) {
                v62 = ((char *)((void *)v20)) + 96;
                v63 = ((uint64_t)v21 - v20->f0x70_64) / v20->f0x88_64;
                v21->f0x4_32 = 0;
                v64 = v21->f0x8_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                v21->f0x0_32 = 0;
                v21->f0x8_64 = 0;
                sub_144ea5b80(((struct class_14618dfd0 *)(v62)), v21);
                v65 = v20->f0xa0_64 + ((uint64_t)(v63 >> 5) << 2);
                *(uint32_u *)v65 = *(uint32_u *)v65 & rol32(0xfffffffe, (uint8_t)v63 & 0x1f);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)))));
        }
        v66 = v1;
        v67 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
        v68 = v1 == v67;
        if (v1 != v67) {
            v1 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        if (v69 != 0) {
            v70 = a1->f0x48_64;
            v71 = v69;
            for (;;) {
                if (__builtin_expect(!!(v70 < 4294967296), 0)) {
                    pause();
                    v70 = a1->f0x48_64;
                } else {
                    v72 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                    v73 = v70 == v72;
                    v74 = v73 ? v70 : v72;
                    if (v70 == v74) goto L_b17;
                    v70 = v74;
                }
                if (v71 == 1) break;
                v71 = v71 - 1;
            }
        }
        v75 = a1->f0x48_64;
        do {
            *(uint64_u *)local_60 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_60) != 0) goto L_b17;
            }
            v76 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_60 != (uint64_t)v75);
    L_b17:
        v1 = v66;
    }
}

int32_t sub_1423cd160(struct s_1423cd160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            if (__builtin_expect(!!(v4 != 0x3fffff), 1)) {
                v5 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)(v4 >> 5) << 2)) >> (a2 & 0x1f)) & 1);
            } else {
                v5 = 0;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x40_64;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = a1->f0x40_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x40_64;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

uint64_t class_1461cf360::vf31()
{
    return this->f0x78_64 - this->f0x80_64;
}

void sub_1423cd290(struct s_1423cd290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v5, *v7, *v12, *v15;
    uint128_t v9, v13;
    uint64_t v22, v24;
    uint64_t v28, v30, v32, v33, v34;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = a2;
    v1 = a1->f0x38_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x50_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x58_64;
                v6 = v4 << 4;
                v7 = (void *)local_50;
            } else {
                v8 = v4 - 1;
                v5 = (void *)a1->f0x58_64;
                v9 = (uint8_t)a3 & 0x7f;
                v10 = (uint32_t)a3 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v14 != 0), 0)) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a3) goto continue_1423cd3cc;
                            v18 = v17 | (v11 << 4);
                            if (__builtin_expect(!!(v18 == -1), 1)) {
                                v6 = v4 << 4;
                                v7 = (void *)local_50;
                                goto L_b26;
                            }
                            v7 = (void *)local_50;
                            v19 = v4 << 4;
                            if (__builtin_expect(!!(v18 == v19), 0)) {
                                v6 = v18;
                                goto L_b26;
                            }
                            v6 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b26;
                                v20 = v6 + 1;
                                if (v19 == v20) {
                                    v6 = v19;
                                    goto L_b26;
                                }
                                v6 = v20;
                            }
                        continue_1423cd3cc:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                v6 = v4 << 4;
                v7 = (void *)local_50;
            }
        L_b26:
            v22 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
            if (v22 == (uint64_t)(v4 & 0xfffffff) * 272) {
                v23 = 0x3fffff;
            } else {
                v23 = *(uint32_u *)(((char *)(v5)) + (v22 + 16) + 8);
            }
            *(uint32_u *)v7 = v23;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v28 = a1->f0x40_64;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = a1->f0x40_64;
            } else {
                v30 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v1 = v24;
                    goto continue_b1;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = a1->f0x40_64;
        do {
            local_48 = v33;
            for (; v33 <= 4294967295; v33 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) {
                    v1 = v24;
                    goto continue_b1;
                }
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_48 != (uint64_t)v33);
        v1 = v24;
    }
}
