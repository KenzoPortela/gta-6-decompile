#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14088fb40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_14088fb40(struct s_14088fb40_0 *a1, uint64_t a2)
{
    struct s_14088fcb0_2 *v1;
    struct s_14088fb70_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_14088fcb0_2 *)a1->f0x38_64;
    v2 = (struct s_14088fb70_0 *)a1->f0x40_64;
    v3 = a1->f0x54_8;
    if (__builtin_expect(!!((v3 & 8) == 0), 0)) {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | ((v3 & 4) >> 2));
        } else {
            v4 = 0;
        }
    } else {
        v4 = (a2 & 0xffffffffffffff00) | 1;
    }
    return sub_14088fb70(v2, v4, v1, a2);
}

struct s_14088fcb0_0 *sub_14088fb70(struct s_14088fb70_0 *a1, uint64_t a2, struct s_14088fcb0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_14088fcb0_0 *v5;
    struct s_14088fb70_32 *v6;
    struct s_14088fb70_33 *v7;
    uint8_t v8;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0xc8_32), 0)) {
        v2 = v1 / 2;
        sub_141fc9800((void *)a1 + 200, (uint32_t)(((uint32_t)(v1 + 1) > 2 ? v2 : 1) + v1));
        v3 = a1->f0xcc_32;
        a2 = (uint32_t)a2;
    } else {
        v3 = (uint32_t)v1;
    }
    a1->f0xcc_32 = v3 + 1;
    v4 = (void *)a1->f0xd0_64;
    v5 = v4 + (int64_t)(int32_t)v3 * 112;
    if (v4 != NULL) {
        sub_14088fcb0(v5, a2, a3, a4);
    }
    a1->f0x204_8 = a1->f0x204_8 | 0x40;
    v6 = (struct s_14088fb70_32 *)a1->f0xf0_64;
    if (v6 != NULL) {
        v6->f0x204_8 = v6->f0x204_8 | 0x40;
    }
    v7 = *(ptr_u *)((void *)v5 + 80);
    if ((uint8_t)sub_144db68e0(v7->f0x20_32, v7->f0x24_32) != 0) {
        a1->f0x204_8 = a1->f0x204_8 | 0x20;
    }
    v8 = a1->f0x206_8;
    if ((v8 & 0x40) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14088fc70(*(uint32_u *)((void *)v5 + 92), *(uint64_u *)((void *)v5 + 96)) != 0), 0)) {
            a1->f0x206_8 = v8 | 0x40;
        }
    }
    return v5;
}

int8_t sub_14088fc70(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 208 - 208;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(a2 + v3 + 204);
            v1 = (v1 & 0xffffffffffffff00) | v4;
            if ((v4 & 1) != 0) {
                return (uint8_t)v1 & 1;
            }
            if (v2 == v3) {
                return (uint8_t)v1 & 1;
            }
            v3 = v3 + 208;
        }
    }
    return (uint8_t)0 & 1;
}

struct s_14088fcb0_0 *sub_14088fcb0(struct s_14088fcb0_0 *a1, uint8_t a2, struct s_14088fcb0_2 *a3, uint64_t a4)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 56) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 64) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 72) = 0xff7fffffff7fffff;
    a1->f0x50_64 = a4;
    a1->f0x6a_8 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x6b_8 = (a1->f0x6b_8 & 0xfc) + 1;
    a1->f0x68_16 = 0;
    if (a2 != 0) {
        sub_14088fd30(a1, a3->f0x98_64);
    }
    return a1;
}

uint64_t sub_14088fd30(struct s_14088fd30_0 *a1, struct s_14088fd30_1 *a2)
{
    uint32_t v1, v6, v8, v10, v30, v32, v39, v43, v44, v77, v78, v79, v80, v83, v85, v86, v87, v89, v94,
        v97;
    struct s_14088fd30_37 *v2;
    struct s_14088fd30_32 *v3;
    uint64_t v4, v7, v9, v11, v13, v14, v19, v20, v22, v23, v31, v41, v51, v52, v90, v91, v92, v93, v98,
        v99;
    struct s_14088fd30_33 *v5;
    struct s_14088fd30_0 *v12;
    void *v15, *v16, *v21, *v25, *v26, *v27, *v28, *v29, *v33, *v34, *v37, *v40, *v72, *v81, *v84, *v88,
        *v95, *v96, *v102;
    v256_t v17, v18;
    struct s_14088fd30_34 *v24;
    uint128_t v35, v36, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v82, v100, v101;
    struct s_1400746e0_0 *v38;
    uint8_t v42, v45;
    struct s_14088fd30_36 *v76;
    uint8_t local_164[28];
    uint128_t local_148;
    uint8_t local_138[40];
    uint8_t local_10c[4];
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x5c_32;
    v2 = (struct s_14088fd30_37 *)sub_1450903f0(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14088fd30_32 *)a2->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    v5 = (struct s_14088fd30_33 *)a1->f0x50_64;
    *(ptr_u *)&local_164[12] = a1;
    v6 = v5->f0x2c_32;
    *(uint64_u *)&local_164[4] = v6;
    if (v1 >= v6) {
        v7 = v6;
    } else {
        if (a1->f0x58_32 >= v6) {
            v8 = v1;
            v7 = v6;
            v9 = a1->f0x60_64;
        } else {
            v9 = sub_144d9c140(16, (uint64_t)v6 * 208);
            v10 = a1->f0x5c_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint64_t)v10 * 208;
                v12 = *(ptr_u *)&local_164[12];
                v7 = *(uint64_u *)&local_164[4];
                v13 = a1->f0x60_64 + 128;
                v14 = 0;
                do {
                    v15 = (void *)(v9 + v14);
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        v16 = (void *)(v13 + v14);
                        v17 = *(v256_u *)(v16 - 128);
                        *(v256_u *)(v15 + 32) = *(v256_u *)(v16 - 96);
                        *(v256_u *)v15 = v17;
                        *(uint128_t *)(v15 + 64) = *(uint128_t *)(v16 - 64);
                        *(uint128_t *)(v15 + 80) = *(uint128_t *)(v16 - 48);
                        *(uint128_t *)(v15 + 96) = *(uint128_t *)(v16 - 32);
                        *(uint128_t *)(v15 + 112) = *(uint128_t *)(v16 - 16);
                        *(v256_u *)(v15 + 160) = *(v256_u *)(v16 + 32);
                        v18 = *(v256_u *)(v16 + 45);
                        *(v256_u *)(v15 + 128) = *(v256_u *)v16;
                        *(v256_u *)(v15 + 173) = v18;
                    }
                    v14 = v14 + 208;
                } while (v11 != v14);
                a1 = v12;
            } else {
                v7 = v6;
            }
            v19 = a1->f0x60_64;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                sub_144d9c130(v19);
            }
            a1->f0x60_64 = v9;
            a1->f0x58_32 = v7;
            v8 = a1->f0x5c_32;
        }
        if (v8 != (uint32_t)v7) {
            v20 = (uint64_t)v8 * 208;
            v21 = (void *)(v9 + v20);
            v22 = v7 * 208 - v20;
            do {
                if (v21 != NULL) {
                    *(uint128_t *)v21 = 0;
                    *(uint64_u *)(v21 + 16) = 0;
                    *(uint64_u *)(v21 + 24) = 0x3f80000000000000;
                    *(uint128_t *)(v21 + 32) = 0;
                    *(uint64_u *)(v21 + 48) = 0;
                    *(uint64_u *)(v21 + 56) = 0x3f80000000000000;
                    *(uint64_u *)(v21 + 64) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v21 + 72) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v21 + 80) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v21 + 88) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v21 + 96) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v21 + 104) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v21 + 112) = 0xff7fffffff7fffff;
                    *(uint64_u *)(v21 + 120) = 0xff7fffffff7fffff;
                }
                v21 = v21 + 208;
                v22 = v22 - 208;
            } while (v22 != 0);
        }
    }
    a1->f0x5c_32 = v7;
    if ((uint32_t)v7 != 0) {
        *(uint64_u *)&local_138[24] = v4;
        *(uint64_u *)&local_164[20] = 196;
        v23 = 0;
        do {
            v24 = *(ptr_u *)&local_164[12];
            *(uint64_u *)&local_138[32] = v23;
            v25 = (void *)v24->f0x60_64;
            v26 = *(ptr_u *)(v24->f0x50_64 + 48);
            v27 = v25 + v23 * 208;
            *(uint128_t *)(v27 + 160) = 0;
            v28 = v26 + v23 * 144;
            sub_145090410(v28, local_138, &local_148);
            v29 = v27 + 176;
            *(uint64_u *)v29 = 0x3f8000003f800000;
            *(uint64_u *)(v29 + 8) = 0x3f8000003f800000;
            v30 = *(uint32_u *)(v28 + 88);
            *(uint32_u *)(v27 + 136) = v30;
            v31 = *(uint64_u *)(v28 + 80);
            *(uint64_u *)(v27 + 128) = v31;
            v32 = *(uint32_u *)(v28 + 92);
            *(uint32_u *)(v27 + 140) = v32;
            *(uint64_u *)(v27 + 144) = v31;
            *(uint32_u *)(v27 + 152) = v30;
            *(uint32_u *)(v27 + 156) = v32;
            *(uint32_u *)(v27 + 192) = *(uint32_u *)(v28 + 128);
            v33 = v27 + 64;
            *(uint128_t *)v33 = *(uint128_t *)(v28 + 96);
            v34 = v27 + 80;
            *(uint128_t *)v34 = *(uint128_t *)(v28 + 112);
            v35 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)(uint8_t)(v32 >> 8));
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            *(uint128_t *)v33 = v_fsub32x4(*(uint128_t *)v33, v36);
            *(uint128_t *)v34 = v_fadd32x4(v36, *(uint128_u *)v34);
            v37 = v27 + 204;
            v38 = *(ptr_u *)&local_138[24];
            *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xf8) | ((*(uint8_t *)(v24->f0x50_64 + 36) >> 3) & 2);
            v39 = *(uint32_u *)(v28 + 72);
            if (v39 != 0) {
                v40 = v25 + *(uint64_u *)&local_164[20];
                v41 = 0;
                v42 = 0;
                do {
                    local_108 = 0;
                    sub_14428c410(v28, (uint32_t)v41, &local_108, local_10c);
                    v43 = local_108;
                    *(uint32_u *)local_164 = 0xffffffff;
                    if (v43 == 0) {
                        v44 = 0xffffffff;
                    } else {
                        sub_1400746e0(v38, v43, local_164);
                        v44 = *(uint32_u *)local_164;
                    }
                    *(uint16_u *)(v40 + (v41 << 1)) = v44;
                    v45 = v42 | (v44 != -1);
                    v41 = v41 + 1;
                    v42 = v45;
                } while (v39 != v41);
                if (__builtin_expect(!!((v45 & 1) != 0), 0)) {
                    if (v39 != 1) {
                        sub_14428c3e0(v28, &local_108);
                        v46 = *(uint128_t *)local_138;
                        local_e8 = local_148;
                        local_f8 = v46;
                        sub_144291890(v27, v39, &local_108, &local_f8, &local_e8, v38, 0, 1);
                        goto continue_b26;
                    }
                    v47 = *(uint128_t *)local_138;
                    local_c8 = local_148;
                    local_d8 = v47;
                    sub_145090430(v27, &local_d8, &local_c8, v38, 0);
                    goto continue_b26;
                }
            }
            *(uint128_t *)(v27 + 32) = *(uint128_t *)local_138;
            *(uint128_t *)(v27 + 48) = local_148;
        continue_b26:
            v48 = *(uint128_t *)(v27 + 48);
            v49 = *(uint32_u *)(v27 + 60);
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint64_u *)&local_138[32];
            v52 = *(uint64_u *)&local_164[4];
            *(uint64_u *)&local_164[20] = *(uint64_u *)&local_164[20] + 208;
            v23 = v51 + 1;
            v53 = v_fadd32x4(v48, v48);
            v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v55 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v50));
            v59 = v_fmuladd32x4(v_fneg32x4(v50), v57, v_fmul32x4(v54, v53));
            v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v61 = *(uint128_t *)v34;
            v62 = *(uint32_u *)v29;
            v63 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v58, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
            v64 = *(uint32_u *)(v27 + 180);
            v65 = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
            v66 = *(uint32_u *)(v27 + 184);
            v67 = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0));
            v68 = *(uint128_t *)v33;
            v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v61, v68));
            v70 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v61, v68));
            v71 = (uint32_t)v69;
            v72 = v27 + 32;
            v73 = (uint32_t)v70;
            v74 = v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)v72)));
            v75 = v_fmuladd32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
            *(uint128_t *)(v27 + 96) = v_fsub32x4(v74, v75);
            *(uint128_t *)(v27 + 112) = v_fadd32x4(v74, v75);
            *(v256_u *)v27 = *(v256_u *)v72;
        } while (v23 != v52);
    }
    v76 = *(ptr_u *)&local_164[12];
    v2 = (struct s_14088fd30_37 *)v76->f0x50_64;
    v77 = v2->f0x38_32;
    if (v77 != 0) {
        v2 = (struct s_14088fd30_37 *)v2->f0x40_64;
        v78 = v77 - 1;
        v79 = 0x1a8645c;
        for (;;) {
            v80 = v79 & v78;
            v81 = (void *)v2 + (uint64_t)v80 * 400;
            v82 = *(uint128_t *)v81;
            v83 = movemask8x16(v_eq8x16(v82, u128(0x2323232323232323, 0x2323232323232323)));
            if (v83 != 0) {
                v84 = v81 + 16;
                v85 = (uint16_t)v83;
                do {
                    v86 = ctz32(v85);
                    if (*(uint32_u *)(v84 + (uint64_t)v86 * 24) != 0xd4322e23) goto continue_1408902b3;
                    v87 = (v80 << 4) | v86;
                    if (v87 == -1) goto break_b40;
                    v2 = (void *)v2 + (uint64_t)(v87 >> 4) * 400;
                    v88 = (void *)v2 + (uint64_t)(v86 & 0xf) * 24;
                    v89 = *(uint32_u *)(v88 + 28);
                    if (v89 == 0) goto break_b40;
                    v2 = *(ptr_u *)(v88 + 32);
                    v90 = (uint64_t)v89 << 1;
                    v91 = 0;
                    for (;;) {
                        v92 = v91 + 2;
                        v93 = v76->f0x60_64 + (uint64_t)*(uint16_u *)((void *)v2 + v91) * 208 + 204;
                        *(uint8_t *)v93 = *(uint8_t *)v93 | 1;
                        if (v90 == v92) goto break_b40;
                        v91 = v92;
                    }
                continue_1408902b3:
                    v94 = (v85 - 1) & v85;
                    v85 = v94;
                } while (v85 != 0);
            }
            if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
            v79 = v80 + 1;
        }
    }
break_b40:
    v95 = (void *)v76 + 48;
    *(uint64_u *)v95 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v95 + 8) = 0x7f7fffff7f7fffff;
    v96 = (void *)v76 + 64;
    *(uint64_u *)v96 = 0xff7fffffff7fffff;
    *(uint64_u *)(v96 + 8) = 0xff7fffffff7fffff;
    v97 = v76->f0x5c_32;
    if (v97 != 0) {
        v2 = (struct s_14088fd30_37 *)v76->f0x60_64;
        v98 = (uint64_t)v97 * 208;
        v99 = 0;
        v100 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v101 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v102 = (void *)v2 + v99;
            v100 = v_fmin_x86_32x4(*(uint128_t *)(v102 + 96), v100);
            *(uint128_t *)v95 = v100;
            v99 = v99 + 208;
            v101 = v_fmax_x86_32x4(*(uint128_t *)(v102 + 112), v101);
            *(uint128_t *)v96 = v101;
        } while (v98 != v99);
    }
    return (uint64_t)v2;
}
