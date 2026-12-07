#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/audio/audio_140e0ec70.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/physics/physics_14127e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f110.h"
#include "americas/src/sub_story/game/physics/physics_142119b60.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_144805760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145435070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a6590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e717c0.h"
#include "americas/src/sub_story/game/system/system_145f29cd0.h"

void sub_14129ffd0(struct s_14129ffd0_0 *a1)
{
    struct s_1412a0060_0 *v1;
    int32_t v2;
    struct s_1412a00a0_0 *v3;
    uint64_t v4;

    if (__builtin_expect(!!((int32_t)a1->f0x8c_32 <= 0), 1)) {
        v1 = (struct s_1412a0060_0 *)a1->f0x128_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1412a20d0(v1); return;
        }
        return;
    }
    sub_1412a0060(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (struct s_1412a00a0_0 *)a1->f0x90_64;
        v4 = ((int64_t)v2 << 6) + ((int64_t)v2 << 8);
        do {
            sub_1412a00a0(v3);
            v3 = ((struct s_1412a00a0_0 *)(((char *)((void *)v3)) + 320));
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    sub_1412a0070(((struct s_1400ebd90_0 *)(a1->f0x128_64)));
    v1 = (struct s_1412a0060_0 *)a1->f0x128_64;
    if (v1 != NULL) {
        sub_1412a20d0(v1); return;
    }
    return;
}

void sub_1412a0060(struct s_1412a0060_0 *a1)
{
    a1->f0x68_32 = 1;
    return;
}

void sub_1412a0070(struct s_1412a0070_0 *a1)
{
    a1->f0x68_32 = 0;
    sub_1412a0fc0(a1);
    sub_1412a0270(a1); return;
}

uint64_t sub_1412a00a0(struct s_1412a00a0_0 *a1)
{
    uint32_t v1, v10, v18;
    struct s_140fd44a0_0 *v2;
    int16_t v3, v11;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v16, v19;
    void *v7, *v15;
    struct s_1412a00a0_33 *v9;
    struct s_1412a00a0_32 *v17;

    sub_1412a0260(((struct s_1401ce310_0 *)(a1)));
    v1 = a1->f0xb8_32;
    if (v1 != 0) {
        sub_1410770d0(((struct s_1400ebd90_0 *)(a1->f0xb0_64)), v1);
        a1->f0xb8_32 = 0;
    }
    v2 = (struct s_140fd44a0_0 *)a1->f0x88_64;
    if (v2 != NULL) {
        sub_140fd44a0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    a1->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    v3 = a1->f0x102_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x100_16;
        v5 = (uint32_t)v3 << 4;
        v6 = v4 + a1->f0x98_64;
        v7 = (void *)(v5 + (v5 + v4 > a1->f0xa0_64 ? 0 : (((uint8_t)v6 & 7) != 0 ? 0 : v6)) - 16);
        v8 = (uint64_t)v3 + 1;
        for (;;) {
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)v7));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v10 == 1), 0)) {
                    VCALL(v9, 0)(v9, 1);
                }
            }
            v8 = v8 - 1;
            v7 = ((char *)(v7)) - 16;
            if (v8 < 2) break;
        }
    }
    a1->f0x100_32 = 0;
    v11 = a1->f0x106_16;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = a1->f0x104_16;
        v13 = (uint32_t)v11 << 4;
        v14 = v12 + a1->f0x98_64;
        v15 = (void *)(v13 + (v13 + v12 > a1->f0xa0_64 ? 0 : (((uint8_t)v14 & 7) != 0 ? 0 : v14)) - 16);
        v16 = (uint64_t)v11 + 1;
        for (;;) {
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
            if (v17 != NULL) {
                v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v16 = v16 - 1;
            v15 = ((char *)(v15)) - 16;
            if (v16 < 2) break;
        }
    }
    *(uint128_u *)&a1->f0x104_16 = 0;
    a1->f0xbc_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 276) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 288) = 0;
    ((void (*)(FD_ANYARGS))sub_145435070)(((char *)((void *)a1)) + 152,   &v19);
    a1->f0x134_8 = a1->f0x134_8 & 0xfb;
    return v19;
}

void sub_1412a0260(struct s_1412a0260_0 *a1)
{
    a1->f0x132_16 = 0;
    return;
}

void sub_1412a0270(struct s_1412a0270_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v9, v10, v47, v71, v72, v79, v80, v88, v89, v101, v102, v110;
    void *v2, *v5, *v41, *v45, *v53, *v56, *v57, *v58, *v59, *v60, *v61, *v66, *v67, *v68, *v70, *v76,
        *v78, *v85, *v87, *v93, *v97, *v98, *v99, *v100, *v106, *v109, *v134, *v137, *v139, *v142, *v143,
        *v146, *v147, *v154, *v157, *v161, *v164;
    struct s_1412a0270_32 *v3;
    uint16_t v4, v152, v155, v159, v162;
    uint64_t v6, v8, v11, v12, v15, v17, v24, v39, v43, v46, v48, v49, v52, v54, v55, v63, v64, v73, v77,
        v82, v86, v90, v94, v95, v103, v107, v108, v118, v119, v120, v122, v123, v124, v135, v136, v140,
        v141, v144, v150, v153, v156, v160, v163;
    uint32_t v7, v36, v37, v38, v40, v42, v50, v62, v65, v69, v75, v81, v84, v92, v96, v105, v111, v112,
        v113, v114, v115, v133, v138, v145;
    uint128_t v13, v14, v20, v21, v22, v23, v25, v26, v33, v130;
    v256_t v16, v18, v19, v27, v28, v29, v30, v31, v32, v34, v35, v116, v117, v121, v125, v126, v127,
        v128, v129, v131;
    struct s_1412a0270_39 *v44;
    struct s_1412a0270_41 *v51;
    struct s_1412a0270_54 *v74;
    struct s_1412a0270_50 *v83;
    struct s_1412a0270_46 *v91;
    struct s_1412a0270_58 *v104;
    struct s_1412a0270_36 *v132;
    struct s_1412a0270_37 *v148, *v149;
    struct s_1412a0270_38 *v151, *v158;
    uint8_t local_e8[80];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x138_64;
    *(ptr_u *)&local_e8[72] = a1;
    sub_1412a3d00(v2, ((char *)(v2)) + ((uint64_t)(uint32_t)v1 << 3), (uint32_t)v1, ((struct s_1412a3d00_3 *)(*(uint64_u *)&local_e8[72])));
    v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
    v4 = *(uint16_u *)(*(uint64_u *)(v3->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v3->f0x138_64 + 130) << 3) + 2);
    if (v4 != 0) {
        v5 = (void *)v3->f0x118_64;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v6 + 1;
            v7 = v7 + *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + (v6 << 3)) + 32);
            if (v4 == v8) break;
            v6 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = v3->f0x114_32;
    v10 = v3->f0x1bc_32;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
        v12 = (uint64_t)local_e8;
        v13 = __clobbered_xmm4;
        v14 = __clobbered_ymm4h;
    } else {
        v15 = (((uint64_t)(uint32_t)v10 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v11 = (uint64_t)local_e8 - v15;
        if (__builtin_expect(!!(v10 < 1), 0)) {
            v7 = __clobbered_r11;
            v12 = v11;
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        } else {
            v16 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v17 = (uint64_t)((uint32_t)(v10 + 7) >> 3) << 5;
            v18 = zext256_64((uint64_t)(uint32_t)v10 - 1);
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = u128(0x1, 0x0);
            v21 = u128(0x3, 0x2);
            v22 = u128(0x5, 0x4);
            v23 = u128(0x7, 0x6);
            v24 = 0;
            v25 = u128(0x300000002, 0x100000000);
            v26 = u128(0x700000006, 0x500000004);
            do {
                v27 = concat256_128(v21, v20);
                v28 = concat256_128(v23, v22);
                v29 = v_add64x4(v27, v256(0x8, 0x8, 0x8, 0x8));
                v30 = v_add64x4(v28, v256(0x8, 0x8, 0x8, 0x8));
                v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v16, v16));
                v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
                v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v24,   v11,   v25,   trunc128_256(v34),   v26,   extract128_256(v34, 128));
                v35 = v_add32x8(concat256_128(v26, v25), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v24 = v24 + 32;
                v20 = trunc128_256(v29);
                v21 = extract128_256(v29, 128);
                v22 = trunc128_256(v30);
                v23 = extract128_256(v30, 128);
                v25 = trunc128_256(v35);
                v26 = extract128_256(v35, 128);
            } while (v17 != v24);
            v7 = __clobbered_r11;
            v12 = v11;
            v13 = trunc128_256(v19);
            v14 = extract128_256(v19, 128);
        }
    }
    *(uint64_u *)&local_e8[8] = v11;
    if (__builtin_expect(!!(v9 <= v4), 1)) {
        v36 = v9;
        v37 = 0;
    } else {
        v38 = v4;
        v39 = v4;
        v40 = 0;
        v37 = 0;
        do {
            if (__builtin_expect(!!(v39 < v38), 1)) {
                *(uint32_u *)&local_e8[36] = v7;
                v41 = (void *)v3->f0x118_64;
                v42 = (uint32_t)v39 - v40;
                v43 = (uint64_t)v42 << 3;
                *(uint64_u *)(((char *)(v41)) + v43) = *(uint64_u *)(((char *)(v41)) + (v39 << 3));
                v44 = ((struct s_1412a0270_39 *)(*(ptr_u *)(v3->f0x118_64 + v43)));
                v45 = *(ptr_u *)(v3->f0x2f8_64 + 8);
                v46 = v44->f0x82_16;
                *(ptr_u *)&local_e8[48] = v44;
                *(uint16_u *)(((char *)(v45)) + (v46 << 3) + 2) = v42;
                v47 = v44->f0x20_32;
                *(uint64_u *)&local_e8[40] = v47;
                if (v47 >= 1) {
                    v48 = *(uint32_u *)&local_e8[36];
                    *(uint64_u *)&local_e8[56] = v48;
                    *(uint64_u *)&local_e8[64] = v37 + v48;
                    v49 = 0;
                    do {
                        v50 = *(uint64_u *)&local_e8[56] + v49;
                        *(uint32_u *)(*(uint64_u *)&local_e8[8] + ((*(int32_u *)(*(uint64_u *)&local_e8[48] + 36) + v49) << 2)) = v50;
                        v51 = ((struct s_1412a0270_41 *)(*(ptr_u *)&local_e8[72]));
                        v52 = (uint64_t)v50 << 5;
                        v53 = (void *)v51->f0x1c0_64;
                        v54 = (uint32_t)*(uint64_u *)&local_e8[64] + (uint32_t)v49;
                        v49 = v49 + 1;
                        v55 = v54 << 5;
                        *(v256_u *)(((char *)(v53)) + v52) = *(v256_u *)(((char *)(v53)) + v55);
                        v56 = (void *)v51->f0x1d0_64;
                        *(v256_u *)(((char *)(v56)) + v52) = *(v256_u *)(((char *)(v56)) + v55);
                        v57 = (void *)v51->f0x1e0_64;
                        *(v256_u *)(((char *)(v57)) + v52) = *(v256_u *)(((char *)(v57)) + v55);
                        v58 = (void *)v51->f0x1f0_64;
                        *(v256_u *)(((char *)(v58)) + v52) = *(v256_u *)(((char *)(v58)) + v55);
                        v59 = (void *)v51->f0x200_64;
                        *(v256_u *)(((char *)(v59)) + v52) = *(v256_u *)(((char *)(v59)) + v55);
                        v60 = (void *)v51->f0x210_64;
                        *(uint128_t *)(((char *)(v60)) + ((uint64_t)v50 << 4)) = *(uint128_t *)(((char *)(v60)) + (v54 << 4));
                        v61 = (void *)v51->f0x220_64;
                        *(uint32_u *)(((char *)(v61)) + ((uint64_t)v50 << 2)) = *(uint32_u *)(((char *)(v61)) + (v54 << 2));
                    } while (*(uint64_u *)&local_e8[40] != v49);
                }
                v62 = *(uint32_u *)&local_e8[36];
                *(uint32_u *)(*(uint64_u *)&local_e8[48] + 36) = v62;
                v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                v7 = (uint32_t)*(uint64_u *)&local_e8[40] + v62;
            } else {
                v63 = (uint64_t)v40 << 3;
                v64 = *(uint64_u *)(v3->f0x138_64 + v63);
                v65 = v3->f0x25c_32;
                if (v65 != 0) {
                    v3 = (struct s_1412a0270_32 *)v3->f0x260_64;
                    *(ptr_u *)&local_e8[24] = v3;
                    *(ptr_u *)&local_e8[16] = ((char *)((void *)v3)) + ((uint64_t)v65 << 3);
                    for (;;) {
                        v66 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_e8[48] = v64;
                        *(uint32_u *)&local_e8[36] = v7;
                        v67 = *(ptr_u *)v66;
                        v68 = *(ptr_u *)v67;
                        *(ptr_u *)&local_e8[40] = v67;
                        v69 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v68, 1))(v67, v3);
                        if (__builtin_expect(!!(v69 == 1), 0)) {
                            v70 = *(ptr_u *)&local_e8[40];
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v70, 2))(v70)   > 0) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v71 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v71 < 1) goto continue_b81;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v72 = v71;
                                    do {
                                        v73 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v73 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v73);
                                            v74 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v72 = v74->f0x20_32;
                                        }
                                        v75 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v75 + 1;
                                    } while (v72 > (uint16_t)v75);
                                continue_b81:
                                    v76 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v77 = VCALL(v76, 2)(v76);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v77);
                            }
                        } else if (v69 == 3) {
                            v78 = *(ptr_u *)&local_e8[40];
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)   >= 1) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v79 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v79 < 1) goto continue_b74;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v80 = v79;
                                    do {
                                        v81 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2));
                                        v82 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v82 + 4) == v81 || *(uint32_u *)(v82 + 8) == v81) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v82);
                                            v83 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v80 = v83->f0x20_32;
                                        }
                                        v84 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v84 + 1;
                                    } while (v80 > (uint16_t)v84);
                                continue_b74:
                                    v85 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v86 = VCALL(v85, 2)(v85);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v86);
                            }
                        } else if (v69 == 7) {
                            v87 = *(ptr_u *)&local_e8[40];
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v87, 2))(v87)   > 0) {
                                *(uint32_u *)&local_e8[64] = 0;
                                do {
                                    v88 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v88 < 1) goto continue_b66;
                                    *(uint64_u *)&local_e8[56] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v89 = v88;
                                    do {
                                        v90 = *(uint64_u *)(*(uint64_u *)&local_e8[40] + 32) + ((int64_t)*(int32_u *)&local_e8[64] << 4);
                                        if (*(uint32_u *)(v90 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[56] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v90);
                                            v91 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] - 1;
                                            v89 = v91->f0x20_32;
                                        }
                                        v92 = *(uint64_u *)&local_e8[56];
                                        *(uint64_u *)&local_e8[56] = v92 + 1;
                                    } while (v89 > (uint16_t)v92);
                                continue_b66:
                                    v93 = *(ptr_u *)&local_e8[40];
                                    *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_e8[64] + 1;
                                    v94 = VCALL(v93, 2)(v93);
                                } while (*(int32_u *)&local_e8[64] < (int32_t)v94);
                            }
                        }
                        v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                        v7 = *(uint32_u *)&local_e8[36];
                        v64 = *(uint64_u *)&local_e8[48];
                        v95 = *(uint64_u *)&local_e8[24] + 8;
                        *(uint64_u *)&local_e8[24] = v95;
                        if (v95 == *(uint64_u *)&local_e8[16]) {
                            v13 = __clobbered_xmm4;
                            v14 = __clobbered_ymm4h;
                            break;
                        }
                    }
                }
                v96 = v3->f0x26c_32;
                if (v96 != 0) {
                    v3 = (struct s_1412a0270_32 *)v3->f0x270_64;
                    *(ptr_u *)&local_e8[24] = v3;
                    *(ptr_u *)&local_e8[16] = ((char *)((void *)v3)) + ((uint64_t)v96 << 3);
                    for (;;) {
                        v97 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_e8[48] = v64;
                        *(uint32_u *)&local_e8[36] = v7;
                        v98 = *(ptr_u *)v97;
                        v99 = *(ptr_u *)v98;
                        *(ptr_u *)&local_e8[64] = v98;
                        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v99, 1))(v98, v3)   == 4) {
                            v100 = *(ptr_u *)&local_e8[64];
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v100, 2))(v100)   >= 1) {
                                *(uint32_u *)&local_e8[56] = 0;
                                do {
                                    v101 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 32);
                                    if (v101 < 1) goto continue_b97;
                                    *(uint64_u *)&local_e8[40] = (__clobbered_rcx & 0xffffffffffff0000) | 1;
                                    v102 = v101;
                                    do {
                                        v103 = *(uint64_u *)(*(uint64_u *)&local_e8[64] + 32) + ((int64_t)*(int32_u *)&local_e8[56] << 4);
                                        if (*(uint32_u *)(v103 + 4) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[48] + 136) + ((uint64_t)(uint16_t)((uint32_t)*(uint64_u *)&local_e8[40] - 1) << 2))) {
                                            sub_140e0ec70(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_e8[72])), *(uint32_u *)v103);
                                            v104 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_e8[48]));
                                            *(uint32_u *)&local_e8[56] = *(uint32_u *)&local_e8[56] - 1;
                                            v102 = v104->f0x20_32;
                                        }
                                        v105 = *(uint64_u *)&local_e8[40];
                                        *(uint64_u *)&local_e8[40] = v105 + 1;
                                    } while (v102 > (uint16_t)v105);
                                continue_b97:
                                    v106 = *(ptr_u *)&local_e8[64];
                                    *(uint32_u *)&local_e8[56] = *(uint32_u *)&local_e8[56] + 1;
                                    v107 = VCALL(v106, 2)(v106);
                                } while (*(int32_u *)&local_e8[56] < (int32_t)v107);
                            }
                        }
                        v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
                        v7 = *(uint32_u *)&local_e8[36];
                        v64 = *(uint64_u *)&local_e8[48];
                        v108 = *(uint64_u *)&local_e8[24] + 8;
                        *(uint64_u *)&local_e8[24] = v108;
                        if (v108 == *(uint64_u *)&local_e8[16]) {
                            v13 = __clobbered_xmm4;
                            v14 = __clobbered_ymm4h;
                            break;
                        }
                    }
                }
                v109 = (void *)v3->f0x138_64;
                v110 = v40 + 1;
                v37 = v37 + *(uint32_u *)(*(uint64_u *)(((char *)(v109)) + v63) + 32);
                if (v1 > v110) {
                    v38 = *(uint16_u *)(*(uint64_u *)(v3->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v109)) + ((uint64_t)(uint32_t)v110 << 3)) + 130) << 3) + 2);
                    v40 = v110;
                } else {
                    v38 = v9;
                    v40 = v110;
                }
            }
            v39 = v39 + 1;
        } while (v39 != (uint32_t)v9);
        v36 = v3->f0x114_32;
    }
    v111 = v9 - v1;
    if (__builtin_expect(!!(v36 < v111), 0)) {
        if (v3->f0x110_32 < v111) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v3)) + 272)), v111);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x114_32 = v111;
    v112 = v3->f0x1bc_32;
    v113 = v112 - v37;
    if (__builtin_expect(!!(v112 < v37), 0)) {
        if (v3->f0x1b8_32 < v113) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 440)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1bc_32 = v113;
    if (__builtin_expect(!!(v3->f0x1cc_32 < v113), 0)) {
        if (v3->f0x1c8_32 < v113) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 456)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1cc_32 = v113;
    if (__builtin_expect(!!(v3->f0x1dc_32 < v113), 0)) {
        if (v3->f0x1d8_32 < v113) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 472)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1dc_32 = v113;
    if (__builtin_expect(!!(v3->f0x1ec_32 < v113), 0)) {
        if (v3->f0x1e8_32 < v113) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 488)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1ec_32 = v113;
    if (__builtin_expect(!!(v3->f0x1fc_32 < v113), 0)) {
        if (v3->f0x1f8_32 < v113) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 504)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x1fc_32 = v113;
    if (__builtin_expect(!!(v3->f0x20c_32 < v113), 0)) {
        if (v3->f0x208_32 < v113) {
            sub_145e717c0(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 520)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        }
    }
    v3->f0x20c_32 = v113;
    v114 = v3->f0x21c_32;
    if (__builtin_expect(!!(v114 < v113), 1)) {
        if (__builtin_expect(!!(v3->f0x218_32 < v113), 0)) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)v3)) + 536)), v113);
            v3 = ((struct s_1412a0270_32 *)(*(ptr_u *)&local_e8[72]));
            v115 = v3->f0x21c_32;
            v13 = __clobbered_xmm4;
            v14 = __clobbered_ymm4h;
        } else {
            v115 = v114;
        }
        if (v115 != v113) {
            v116 = concat256_128(v14, v13);
            v117 = v_eq32x8(v116, v116);
            v118 = (uint64_t)v115 << 2;
            v119 = ((uint64_t)v113 << 2) - v118 - 4;
            v120 = ((v119 >> 2) + 8) & 0xfffffffffffffff8;
            v121 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v119), zext256_64(v119), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v122 = v3->f0x220_64 + v118;
            v123 = 0;
            do {
                v124 = v123 + 8;
                v125 = v_shuffle64x4(zext256_64(v123), zext256_64(v123), 0, 0, 0, 0);
                v126 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v122 + 24), (uint128_t)(v122 + 28), 0, 2), v_shuffle64x2((uint128_t)(v122 + 16), (uint128_t)(v122 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v122 + 8), (uint128_t)(v122 + 12), 0, 2), v_shuffle64x2((uint128_t)v122, (uint128_t)(v122 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v127 = xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), v117);
                v128 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)));
                v129 = xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), v117);
                v130 = (((uint128_t)v_truncsats32to16x4(extract128_256(v129, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v129))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v127, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v127)));
                v131 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v130, v130, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v122,   0,   trunc128_256(v131),   0,   extract128_256(v131, 128));
                v122 = v122 + 32;
                v123 = v124;
            } while (v120 != v123);
        }
    }
    v3->f0x21c_32 = v113;
    sub_1412a3100(((struct s_14127e9e0_0 *)(*(uint64_u *)&local_e8[72])));
    v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
    v133 = v132->f0x25c_32;
    if (__builtin_expect(!!(v133 != 0), 0)) {
        v134 = (void *)v132->f0x260_64;
        v135 = (uint64_t)v133 << 3;
        v136 = 0;
        for (;;) {
            v137 = *(ptr_u *)(((char *)(v134)) + v136);
            VCALL(v137, 15)(v137, (uint32_t)v10, *(uint64_u *)&local_e8[8], v113);
            v136 = v136 + 8;
            if (v135 == v136) {
                v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
                break;
            }
        }
    }
    v138 = v132->f0x26c_32;
    if (v138 != 0) {
        v139 = (void *)v132->f0x270_64;
        v140 = (uint64_t)v138 << 3;
        v141 = 0;
        for (;;) {
            v142 = *(ptr_u *)(((char *)(v139)) + v141);
            v143 = *(ptr_u *)v142;
            v144 = *(uint64_u *)&local_e8[8];
            *(uint64_u *)(v12 - 16) = 0;
            VTCALL(v143, 15)(v142, (uint32_t)v10, v144, 0);
            v141 = v141 + 8;
            if (v140 == v141) {
                v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
                break;
            }
        }
    }
    v145 = v132->f0x134_32;
    if (v145 == 0) {
        v132->f0x134_32 = 0;
        return;
    }
    v146 = (void *)v132->f0x138_64;
    v147 = ((char *)(v146)) + ((uint64_t)v145 << 3);
    v148 = (struct s_1412a0270_37 *)(uint64_t)v145;
    do {
        v149 = ((struct class_14667c1a0 *)(*(ptr_u *)v146));
        if ((int32_t)v149->f0x20_32 >= 1) {
            v150 = ((uint64_t)v148 & 0xffffffffffff0000) | 1;
            for (;;) {
                v151 = (struct s_1412a0270_38 *)v132->f0x2f8_64;
                v152 = *(uint16_u *)(v149->f0x88_64 + ((uint64_t)(uint16_t)(v150 - 1) << 2) + 2);
                v153 = v151->f0x8_64 + ((uint64_t)v152 << 3);
                *(uint16_u *)v153 = *(uint16_u *)v153 & 0xfff0;
                if (__builtin_expect(!!(v151->f0x10_16 == 0), 0)) {
                    *(uint16_u *)(v153 + 4) = v152;
                    *(uint16_u *)(v153 + 2) = v152;
                    v154 = ((char *)((void *)v151)) + 18;
                } else {
                    v155 = v151->f0x14_16;
                    *(uint16_u *)(v153 + 4) = v155;
                    v156 = (uint32_t)v155 << 3;
                    v157 = (void *)(v153 + 2);
                    *(uint16_u *)v157 = *(uint16_u *)(v151->f0x8_64 + v156 + 2);
                    *(uint16_u *)(v151->f0x8_64 + v156 + 2) = v152;
                    v154 = (void *)(v151->f0x8_64 + ((uint64_t)*(uint16_u *)v157 << 3) + 4);
                }
                *(uint16_u *)v154 = v152;
                v151->f0x14_16 = v152;
                v151->f0x10_16 = v151->f0x10_16 + 1;
                v149 = ((struct class_14667c1a0 *)(*(ptr_u *)v146));
                if ((int32_t)v149->f0x20_32 > (uint16_t)v150) {
                    v150 = (uint32_t)v150 + 1;
                } else {
                    break;
                }
            }
        }
        v158 = (struct s_1412a0270_38 *)v132->f0x2f8_64;
        v159 = v149->f0x82_16;
        v160 = v158->f0x8_64 + ((uint64_t)v159 << 3);
        *(uint16_u *)v160 = *(uint16_u *)v160 & 0xfff0;
        if (v158->f0x10_16 == 0) {
            *(uint16_u *)(v160 + 4) = v159;
            *(uint16_u *)(v160 + 2) = v159;
            v161 = ((char *)((void *)v158)) + 18;
        } else {
            v162 = v158->f0x14_16;
            *(uint16_u *)(v160 + 4) = v162;
            v163 = (uint32_t)v162 << 3;
            v164 = (void *)(v160 + 2);
            *(uint16_u *)v164 = *(uint16_u *)(v158->f0x8_64 + v163 + 2);
            *(uint16_u *)(v158->f0x8_64 + v163 + 2) = v159;
            v161 = (void *)(v158->f0x8_64 + ((uint64_t)*(uint16_u *)v164 << 3) + 4);
        }
        *(uint16_u *)v161 = v159;
        v158->f0x14_16 = v159;
        v158->f0x10_16 = v158->f0x10_16 + 1;
        v148 = ((struct class_14667c1a0 *)(*(ptr_u *)v146));
        if (v132->f0x140_64 != 0) {
            if (v148 == NULL) {
                v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            } else {
                VCALL(v148, 0)(v148, 1, v161);
                v148 = (struct s_1412a0270_37 *)__clobbered_rcx;
                v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            }
        } else {
            sub_1412a20a0(v148);
            v132 = ((struct s_1412a0270_36 *)(*(ptr_u *)&local_e8[72]));
            v148 = ((struct class_14667c1a0 *)(*(ptr_u *)v146));
            v132->f0x140_64 = (uint64_t)v148;
        }
        v146 = ((char *)(v146)) + 8;
    } while (v146 != v147);
    v132->f0x134_32 = 0;
    return;
}

void sub_1412a0fc0(struct s_1412a0fc0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v10, v11, v67, v70, v74, v75, v76, v77, v79, v94, v95, v96, v97, v99, v103, v104, v111,
        v117, v119, v129, v136, v144, v148, v149, v150, v151, v152, v154, v157, v160, v163, v166, v168,
        v169, v170, v172, v178, v179, v181, v186, v192, v205, v209, v210, v211, v212, v213, v214, v218,
        v219, v223;
    void *v2, *v3, *v15, *v68, *v72, *v93, *v105, *v106, *v112, *v118, *v130, *v132, *v133, *v134, *v135,
        *v145, *v147, *v153, *v156, *v159, *v162, *v165, *v174, *v177, *v184, *v185, *v187, *v190, *v191,
        *v193, *v196, *v200, *v203, *v204, *v206, *v207, *v208, *v215, *v216, *v217, *v220, *v221;
    uint64_t v4, v7, v8, v9, v12, v13, v19, v20, v21, v24, v31, v44, v45, v47, v54, v66, v71, v73, v81,
        v84, v87, v90, v101, v109, v113, v116, v120, v123, v124, v125, v126, v127, v128, v131, v139, v140,
        v141, v142, v143, v146, v155, v158, v161, v164, v167, v171, v173, v175, v176, v180, v182, v183,
        v188, v189, v194, v195, v199, v202;
    struct s_1412a0fc0_32 *v5;
    uint16_t v6, v198, v201;
    struct s_1412a0fc0_34 *v14;
    int32_t v16, v43, v80, v82, v83, v85, v86, v88, v89, v91, v92, v100, v102, v108, v110, v115, v122,
        v138;
    uint128_t v17, v18, v27, v28, v29, v30, v32, v33, v40, v50, v51, v52, v53, v55, v56, v63;
    v256_t v22, v23, v25, v26, v34, v35, v36, v37, v38, v39, v41, v42, v46, v48, v49, v57, v58, v59, v60,
        v61, v62, v64, v65;
    struct s_1412a0fc0_33 *v69, *v197;
    struct s_1412a0fc0_40 *v78;
    struct s_1412a0fc0_41 *v98;
    struct s_1412a0fc0_42 *v107, *v222;
    struct s_1412a0fc0_43 *v114;
    struct s_1412a0fc0_37 *v121;
    struct s_1412a0fc0_38 *v137;
    uint8_t local_118[32];
    uint32_t local_f8;
    uint8_t local_f4[108];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x124_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    sub_1447f3ff0(v2, ((char *)(v2)) + ((uint64_t)v1 << 3), v1, a1);
    v4 = a1->f0x104_32;
    v3 = (void *)a1->f0x128_64;
    *(uint64_u *)&local_f4[20] = v1;
    v5 = ((struct s_1401d04d0_59 *)(*(ptr_u *)v3));
    *(uint64_u *)&local_f4[68] = v4;
    v6 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)v5->f0xfa_16 << 3) + 2);
    v7 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_118 - v7;
    *(uint64_u *)&local_118[16] = v8;
    __chkstk();
    v9 = v8 - v7;
    *(uint64_u *)&local_f4[28] = v9;
    *(uint64_u *)&local_f4[60] = v6;
    if (v6 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v13 = v12 << 3;
            v14 = ((struct s_1404ecec0_1 *)(*(ptr_u *)(a1->f0x108_64 + v13)));
            v10 = v10 + v14->f0x24_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14)   != 0) {
                v15 = (void *)a1->f0x108_64;
                sub_1404610e0(&local_f8, *(uint32_u *)(*(uint64_u *)(((char *)(v15)) + v13) + 248));
                v11 = v11 + *(uint32_u *)(((char *)(sub_140ef85a0(v15, ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), local_f8))) + 272);
            }
            v12 = v12 + 1;
        } while (v6 != v12);
    }
    v16 = a1->f0x14c_32;
    *(uint32_u *)&local_f4[92] = v10;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = __clobbered_xmm5;
        v18 = __clobbered_ymm5h;
        v19 = 0;
        v20 = *(uint64_u *)&local_f4[68];
    } else {
        v21 = (((uint64_t)(uint32_t)v16 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v9 = v9 - v21;
        v20 = *(uint64_u *)&local_f4[68];
        if (v16 < 1) {
            v17 = __clobbered_xmm5;
            v18 = __clobbered_ymm5h;
            v19 = v9;
        } else {
            v22 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v23 = v_eq32x8(v22, v22);
            v24 = (uint64_t)((uint32_t)(v16 + 7) >> 3) << 5;
            v25 = zext256_64((uint64_t)(uint32_t)v16 - 1);
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v27 = u128(0x1, 0x0);
            v28 = u128(0x3, 0x2);
            v29 = u128(0x5, 0x4);
            v30 = u128(0x7, 0x6);
            v31 = 0;
            v32 = u128(0x300000002, 0x100000000);
            v33 = u128(0x700000006, 0x500000004);
            do {
                v34 = concat256_128(v28, v27);
                v35 = concat256_128(v30, v29);
                v36 = v_add64x4(v34, v256(0x8, 0x8, 0x8, 0x8));
                v37 = v_add64x4(v35, v256(0x8, 0x8, 0x8, 0x8));
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v23);
                v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v31,   v9,   v32,   trunc128_256(v41),   v33,   extract128_256(v41, 128));
                v42 = v_add32x8(concat256_128(v33, v32), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v31 = v31 + 32;
                v27 = trunc128_256(v36);
                v28 = extract128_256(v36, 128);
                v29 = trunc128_256(v37);
                v30 = extract128_256(v37, 128);
                v32 = trunc128_256(v42);
                v33 = extract128_256(v42, 128);
            } while (v24 != v31);
            v17 = trunc128_256(v23);
            v18 = extract128_256(v23, 128);
            v19 = v9;
        }
    }
    v43 = a1->f0x19c_32;
    *(uint32_u *)&local_f4[80] = v11;
    *(uint64_u *)&local_f4[52] = 0;
    *(uint64_u *)&local_118[24] = (uint32_t)v43;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v45 = (((uint64_t)(uint32_t)v43 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v44 = v9 - v45;
        if (v43 < 1) {
            v9 = v44;
        } else {
            v46 = concat256_128(v18, v17);
            v47 = (uint64_t)((uint32_t)(v43 + 7) >> 3) << 5;
            v48 = zext256_64((uint64_t)(uint32_t)v43 - 1);
            v49 = xor256(v_shuffle64x4(v48, v48, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v50 = u128(0x1, 0x0);
            v51 = u128(0x3, 0x2);
            v52 = u128(0x5, 0x4);
            v53 = u128(0x7, 0x6);
            v54 = 0;
            v55 = u128(0x300000002, 0x100000000);
            v56 = u128(0x700000006, 0x500000004);
            do {
                v57 = concat256_128(v51, v50);
                v58 = concat256_128(v53, v52);
                v59 = v_add64x4(v57, v256(0x8, 0x8, 0x8, 0x8));
                v60 = v_add64x4(v58, v256(0x8, 0x8, 0x8, 0x8));
                v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(v57, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)));
                v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v_eq32x8(v46, v46));
                v63 = ((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62));
                v64 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v63, v63, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v54,   v44,   v55,   trunc128_256(v64),   v56,   extract128_256(v64, 128));
                v65 = v_add32x8(concat256_128(v56, v55), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v54 = v54 + 32;
                v50 = trunc128_256(v59);
                v51 = extract128_256(v59, 128);
                v52 = trunc128_256(v60);
                v53 = extract128_256(v60, 128);
                v55 = trunc128_256(v65);
                v56 = extract128_256(v65, 128);
            } while (v47 != v54);
            v9 = v44;
        }
    }
    v66 = *(uint64_u *)&local_f4[60];
    *(uint32_u *)&local_f4[104] = 0;
    *(uint64_u *)&local_f4[4] = v19;
    *(uint64_u *)&local_f4[12] = v44;
    if ((int32_t)v20 <= (int32_t)v66) {
        v67 = v16;
    } else {
        v68 = (void *)a1->f0x128_64;
        v69 = (struct s_1412a0fc0_33 *)a1->f0x2f8_64;
        *(uint32_u *)&local_f4[104] = 0;
        *(uint64_u *)&local_f4[52] = 0;
        *(uint64_u *)&local_f4[44] = (uint32_t)v16;
        v70 = *(uint16_u *)(v69->f0x8_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v68 + 250) << 3) + 2);
        v71 = 0;
        do {
            *(uint64_u *)&local_f4[60] = v66;
            *(uint64_u *)&local_f4[36] = v71;
            if (v66 >= v70) {
                v72 = (void *)a1->f0x128_64;
                v73 = (uint32_t)v71;
                v74 = a1->f0x23c_32;
                *(uint32_u *)&local_f4[84] = 0;
                *(uint64_u *)&local_118[8] = v73;
                v75 = *(uint32_u *)(*(uint64_u *)(((char *)(v72)) + (v73 << 3)) + 248);
                if (v74 != 0) {
                    *(uint32_u *)&local_f4[84] = 0;
                    v76 = 0;
                    v77 = 0;
                    do {
                        v78 = ((struct s_1412a0fc0_40 *)(*(ptr_u *)(a1->f0x240_64 + ((uint64_t)(uint16_t)v76 << 3))));
                        v79 = ((uint32_t (*)(FD_ANYARGS))VCALL(v78, 1))(v78);
                        if (v79 > 9) goto continue_b65;
                        switch ((uint64_t)v79) {
                        case 0:
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)   < 1) break;
                            v80 = 0;
                            for (;;) {
                                v81 = v78->f0x20_64 + ((int64_t)v80 << 4);
                                if (*(uint32_u *)(v81 + 4) == v75) {
                                    sub_140e0ec70(a1, *(uint32_u *)v81);
                                    v80 = v80 - 1;
                                }
                                v82 = v80 + 1;
                                if (v82 < ((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)) {
                                    v80 = v82;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 1: case 3: case 4: case 6: case 7:
                            break;
                        case 2:
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)   < 1) break;
                            v83 = 0;
                            for (;;) {
                                v84 = v78->f0x20_64 + ((int64_t)v83 << 4);
                                if (*(uint32_u *)(v84 + 4) == v75 || *(uint32_u *)(v84 + 8) == v75) {
                                    sub_140e0ec70(a1, *(uint32_u *)v84);
                                    v83 = v83 - 1;
                                }
                                v85 = v83 + 1;
                                if (v85 < ((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)) {
                                    v83 = v85;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 5:
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)   < 1) break;
                            v86 = 0;
                            for (;;) {
                                v87 = v78->f0x20_64 + ((int64_t)v86 << 4);
                                if (*(uint32_u *)(v87 + 4) == v75 || *(uint32_u *)(v87 + 8) == v75) {
                                    sub_140e0ec70(a1, *(uint32_u *)v87);
                                    v86 = v86 - 1;
                                }
                                v88 = v86 + 1;
                                if (v88 < ((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)) {
                                    v86 = v88;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 8:
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)   < 1) break;
                            v89 = 0;
                            for (;;) {
                                v90 = v78->f0x20_64 + ((int64_t)v89 << 4);
                                if (*(uint32_u *)(v90 + 4) == v75 || *(uint32_u *)(v90 + 8) == v75) {
                                    sub_140e0ec70(a1, *(uint32_u *)v90);
                                    v89 = v89 - 1;
                                }
                                v91 = v89 + 1;
                                if (v91 < ((int32_t (*)(FD_ANYARGS))VCALL(v78, 2))(v78)) {
                                    v89 = v91;
                                } else {
                                    break;
                                }
                            }
                            break;
                        case 9:
                            if (v78->f0x5c_32 == v75) {
                                sub_140e0ec70(a1, v78->f0x58_32);
                                v92 = *(uint32_u *)&local_f4[84];
                                v93 = *(ptr_u *)&local_118[16];
                                *(uint32_u *)&local_f4[84] = v92 + 1;
                                *(uint32_u *)(((char *)(v93)) + ((int64_t)v92 << 2)) = v77;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    continue_b65:
                        v94 = v76 + 1;
                        v76 = v94;
                        v77 = (uint16_t)v94;
                    } while (a1->f0x23c_32 > (uint16_t)v76);
                }
                if (a1->f0x24c_32 == 0) {
                    v95 = 0;
                } else {
                    v96 = 0;
                    v97 = 0;
                    v95 = 0;
                    do {
                        v98 = ((struct s_1412a0fc0_40 *)(*(ptr_u *)(a1->f0x250_64 + ((uint64_t)(uint16_t)v96 << 3))));
                        v99 = ((uint32_t (*)(FD_ANYARGS))VCALL(v98, 1))(v98);
                        if (v99 == 10) {
                            if (v98->f0x5c_32 == v75) {
                                sub_140e0ec70(a1, v98->f0x58_32);
                                *(uint32_u *)(*(uint64_u *)&local_f4[28] + ((int64_t)(int32_t)v95 << 2)) = v97;
                                v95 = v95 + 1;
                            }
                        } else {
                            if (v99 != 6) goto continue_b79;
                            if (((int32_t (*)(FD_ANYARGS))VCALL(v98, 2))(v98)   < 1) goto continue_b79;
                            v100 = 0;
                            for (;;) {
                                v101 = v98->f0x20_64 + ((int64_t)v100 << 4);
                                if (*(uint32_u *)(v101 + 4) == v75 || *(uint32_u *)(v101 + 8) == v75) {
                                    sub_140e0ec70(a1, *(uint32_u *)v101);
                                    v100 = v100 - 1;
                                }
                                v102 = v100 + 1;
                                if (v102 < ((int32_t (*)(FD_ANYARGS))VCALL(v98, 2))(v98)) {
                                    v100 = v102;
                                } else {
                                    break;
                                }
                            }
                        }
                    continue_b79:
                        v103 = v96 + 1;
                        v96 = v103;
                        v97 = (uint16_t)v103;
                    } while (a1->f0x24c_32 > (uint16_t)v96);
                }
                v104 = a1->f0x26c_32;
                if (v104 != 0) {
                    v105 = (void *)a1->f0x270_64;
                    v106 = ((char *)(v105)) + ((uint64_t)v104 << 3);
                    do {
                        v107 = ((struct s_140295220_33 *)(*(ptr_u *)v105));
                        if (v107 == NULL) goto continue_b89;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v107, 1))(v107)   != 4) goto continue_b89;
                        if (((int32_t (*)(FD_ANYARGS))VCALL(v107, 2))(v107)   < 1) goto continue_b89;
                        v108 = 0;
                        for (;;) {
                            v109 = v107->f0x20_64 + ((int64_t)v108 << 4);
                            if (*(uint32_u *)(v109 + 8) == v75) {
                                sub_140e0ec70(a1, *(uint32_u *)v109);
                                v108 = v108 - 1;
                            }
                            v110 = v108 + 1;
                            if (v110 < ((int32_t (*)(FD_ANYARGS))VCALL(v107, 2))(v107)) {
                                v108 = v110;
                            } else {
                                break;
                            }
                        }
                    continue_b89:
                        v105 = ((char *)(v105)) + 8;
                    } while (v105 != v106);
                }
                v111 = *(uint32_u *)&local_f4[84];
                v112 = *(ptr_u *)&local_118[16];
                *(uint64_u *)(v9 - 16) = *(uint64_u *)&local_f4[28];
                sub_1447f48d0(a1, v111, v112, v95, __unset(stack_28));
                v113 = *(uint64_u *)&local_118[8] << 3;
                v114 = ((struct s_1404ecec0_1 *)(*(ptr_u *)(a1->f0x128_64 + v113)));
                *(uint32_u *)&local_f4[104] = *(uint32_u *)&local_f4[104] + v114->f0x24_32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v114, 0))(v114)   != 0) {
                    *(uint64_u *)&local_f4[52] = (uint32_t)*(uint64_u *)&local_f4[52] + *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + v113) + 272);
                }
                v67 = *(uint64_u *)&local_f4[44];
                v19 = *(uint64_u *)&local_f4[4];
                v44 = *(uint64_u *)&local_f4[12];
                v20 = *(uint64_u *)&local_f4[68];
                v115 = (uint32_t)*(uint64_u *)&local_f4[36] + 1;
                if ((int32_t)*(uint64_u *)&local_f4[20] <= v115) {
                    v70 = v20;
                } else {
                    v70 = *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x128_64 + ((uint64_t)(uint32_t)v115 << 3)) + 250) << 3) + 2);
                }
                v116 = *(uint64_u *)&local_f4[60];
                v117 = *(uint32_u *)&local_f4[92];
                v71 = (uint32_t)v115;
            } else {
                v118 = (void *)a1->f0x108_64;
                v119 = (uint32_t)v66 - (uint32_t)v71;
                v120 = (uint64_t)v119 << 3;
                *(uint64_u *)(((char *)(v118)) + v120) = *(uint64_u *)(((char *)(v118)) + (v66 << 3));
                v121 = ((struct s_1412a0fc0_37 *)(*(ptr_u *)(a1->f0x108_64 + v120)));
                *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)v121->f0xfa_16 << 3) + 2) = v119;
                v122 = v121->f0x24_32;
                if (v122 < 1) {
                    v123 = v119;
                } else {
                    v124 = *(uint32_u *)&local_f4[92];
                    v125 = *(uint32_u *)&local_f4[104] + v124;
                    v126 = 0;
                    do {
                        v127 = (uint32_t)(v125 + v126);
                        v128 = v127 << 4;
                        v123 = v126 + 1;
                        v129 = v124 + v126;
                        *(uint32_u *)(v19 + (((int32_t)v121->f0x38_32 + v126) << 2)) = v129;
                        v130 = (void *)a1->f0x150_64;
                        v131 = (uint64_t)v129 << 4;
                        *(uint128_t *)(((char *)(v130)) + v131) = *(uint128_t *)(((char *)(v130)) + v128);
                        v132 = (void *)a1->f0x160_64;
                        *(uint128_t *)(((char *)(v132)) + v131) = *(uint128_t *)(((char *)(v132)) + v128);
                        v133 = (void *)a1->f0x170_64;
                        *(uint128_t *)(((char *)(v133)) + v131) = *(uint128_t *)(((char *)(v133)) + v128);
                        v134 = (void *)a1->f0x180_64;
                        *(uint128_t *)(((char *)(v134)) + v131) = *(uint128_t *)(((char *)(v134)) + v128);
                        v135 = (void *)a1->f0x190_64;
                        *(uint32_u *)(((char *)(v135)) + ((uint64_t)v129 << 2)) = *(uint32_u *)(((char *)(v135)) + (v127 << 2));
                        v126 = v123;
                    } while ((uint64_t)v122 != v126);
                    v71 = v129;
                }
                v136 = *(uint32_u *)&local_f4[92];
                v121->f0x38_32 = v136;
                v117 = v122 + v136;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v121, 0))(v121, v123, v71)   != 0) {
                    sub_1404610e0(local_f4, v121->f0xf8_32);
                    v137 = (struct s_1412a0fc0_38 *)sub_140ef85a0(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), *(uint32_u *)local_f4);
                    v138 = v137->f0x110_32;
                    if (v138 >= 1) {
                        v139 = *(uint32_u *)&local_f4[80];
                        v140 = *(uint32_u *)&local_f4[52] + v139;
                        v141 = 0;
                        do {
                            v142 = (uint64_t)(uint32_t)(v140 + v141) << 5;
                            v143 = v141 + 1;
                            v144 = v139 + v141;
                            *(uint32_u *)(v44 + (((int32_t)v137->f0x114_32 + v141) << 2)) = v144;
                            v145 = (void *)a1->f0x1a0_64;
                            v146 = (uint64_t)v144 << 5;
                            *(v256_u *)(((char *)(v145)) + v146) = *(v256_u *)(((char *)(v145)) + v142);
                            v147 = (void *)a1->f0x1b0_64;
                            *(v256_u *)(((char *)(v147)) + v146) = *(v256_u *)(((char *)(v147)) + v142);
                            v141 = v143;
                        } while ((uint64_t)v138 != v141);
                    }
                    v148 = *(uint32_u *)&local_f4[80];
                    v137->f0x114_32 = v148;
                    *(uint32_u *)&local_f4[80] = v138 + v148;
                }
                v116 = *(uint64_u *)&local_f4[60];
                v20 = *(uint64_u *)&local_f4[68];
                v71 = *(uint64_u *)&local_f4[36];
                v67 = *(uint64_u *)&local_f4[44];
            }
            v66 = v116 + 1;
            *(uint32_u *)&local_f4[92] = v117;
        } while (v66 != v20);
    }
    v149 = (uint32_t)v20 - *(uint32_u *)&local_f4[20];
    if (a1->f0x104_32 < v149) {
        if (a1->f0x100_32 < v149) {
            sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 256)), v149);
        }
    }
    a1->f0x104_32 = v149;
    v150 = a1->f0x14c_32;
    v151 = *(uint32_u *)&local_f4[104];
    v152 = v150 - v151;
    if (v150 < v151) {
        if (a1->f0x148_32 < v152) {
            v153 = (void *)sub_144d9c140(16, (uint64_t)v152 << 4);
            v154 = a1->f0x14c_32;
            if (v154 != 0) {
                memcpy(v153, ((void *)(a1->f0x150_64)), (uint64_t)v154 << 4);
            }
            v155 = a1->f0x150_64;
            if (v155 != 0) {
                sub_144d9c130(v155);
            }
            a1->f0x150_64 = (uint64_t)v153;
            a1->f0x148_32 = v152;
        }
    }
    a1->f0x14c_32 = v152;
    if (a1->f0x15c_32 < v152) {
        if (a1->f0x158_32 < v152) {
            v156 = (void *)sub_144d9c140(16, (uint64_t)v152 << 4);
            v157 = a1->f0x15c_32;
            if (v157 != 0) {
                memcpy(v156, ((void *)(a1->f0x160_64)), (uint64_t)v157 << 4);
            }
            v158 = a1->f0x160_64;
            if (v158 != 0) {
                sub_144d9c130(v158);
            }
            a1->f0x160_64 = (uint64_t)v156;
            a1->f0x158_32 = v152;
        }
    }
    a1->f0x15c_32 = v152;
    if (a1->f0x16c_32 < v152) {
        if (a1->f0x168_32 < v152) {
            v159 = (void *)sub_144d9c140(16, (uint64_t)v152 << 4);
            v160 = a1->f0x16c_32;
            if (v160 != 0) {
                memcpy(v159, ((void *)(a1->f0x170_64)), (uint64_t)v160 << 4);
            }
            v161 = a1->f0x170_64;
            if (v161 != 0) {
                sub_144d9c130(v161);
            }
            a1->f0x170_64 = (uint64_t)v159;
            a1->f0x168_32 = v152;
        }
    }
    a1->f0x16c_32 = v152;
    if (a1->f0x17c_32 < v152) {
        if (a1->f0x178_32 < v152) {
            v162 = (void *)sub_144d9c140(16, (uint64_t)v152 << 4);
            v163 = a1->f0x17c_32;
            if (v163 != 0) {
                memcpy(v162, ((void *)(a1->f0x180_64)), (uint64_t)v163 << 4);
            }
            v164 = a1->f0x180_64;
            if (v164 != 0) {
                sub_144d9c130(v164);
            }
            a1->f0x180_64 = (uint64_t)v162;
            a1->f0x178_32 = v152;
        }
    }
    a1->f0x17c_32 = v152;
    if (a1->f0x18c_32 < v152) {
        if (a1->f0x188_32 < v152) {
            v165 = (void *)sub_144d9c140(4, (uint64_t)v152 << 2);
            v166 = a1->f0x18c_32;
            if (v166 != 0) {
                memcpy(v165, ((void *)(a1->f0x190_64)), (uint64_t)v166 << 2);
            }
            v167 = a1->f0x190_64;
            if (v167 != 0) {
                sub_144d9c130(v167);
            }
            a1->f0x190_64 = (uint64_t)v165;
            a1->f0x188_32 = v152;
        }
    }
    a1->f0x18c_32 = v152;
    v168 = a1->f0x19c_32;
    v169 = *(uint32_u *)&local_f4[52];
    v170 = v168 - v169;
    if (v168 < v169) {
        if (a1->f0x198_32 < v170) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 408)), v170);
        }
    }
    a1->f0x19c_32 = v170;
    if (a1->f0x1ac_32 < v170) {
        if (a1->f0x1a8_32 < v170) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 424)), v170);
        }
    }
    *(uint32_u *)&local_f4[28] = v170;
    a1->f0x1ac_32 = v170;
    v171 = v9 - 32;
    sub_14127f110(((struct s_14127e9e0_0 *)(a1)));
    v172 = a1->f0x23c_32;
    v173 = *(uint64_u *)&local_f4[4];
    if (v172 != 0) {
        v174 = (void *)a1->f0x240_64;
        v175 = (uint64_t)v172 << 3;
        v176 = 0;
        do {
            v177 = *(ptr_u *)(((char *)(v174)) + v176);
            VCALL(v177, 15)(v177, v67, v173, v152);
            v176 = v176 + 8;
        } while (v175 != v176);
    }
    v178 = a1->f0x24c_32;
    v179 = *(uint64_u *)&local_118[24];
    v180 = *(uint64_u *)&local_f4[12];
    v181 = *(uint32_u *)&local_f4[28];
    *(uint64_u *)&local_f4[84] = v178;
    if (v178 != 0) {
        v182 = a1->f0x250_64;
        *(uint64_u *)&local_f4[84] = *(uint64_u *)&local_f4[84] << 3;
        *(uint64_u *)&local_f4[92] = v182;
        v183 = 0;
        do {
            v184 = *(ptr_u *)(*(uint64_u *)&local_f4[92] + v183);
            *(uint32_u *)v171 = v179;
            v185 = *(ptr_u *)v184;
            *(uint32_u *)(v9 - 16) = v181;
            *(uint64_u *)(v9 - 24) = v180;
            VTCALL(v185, 15)(v184, v67, v173, v152);
            v183 = v183 + 8;
            v179 = *(uint64_u *)&local_118[24];
            v181 = v181;
        } while (*(uint64_u *)&local_f4[84] != v183);
    }
    v186 = a1->f0x26c_32;
    if (v186 != 0) {
        v187 = (void *)a1->f0x270_64;
        v188 = (uint64_t)v186 << 3;
        v189 = 0;
        do {
            v190 = *(ptr_u *)(((char *)(v187)) + v189);
            v191 = *(ptr_u *)v190;
            *(uint64_u *)(v9 - 16) = v173;
            VTCALL(v191, 15)(v190, 0, 0, v67);
            v189 = v189 + 8;
        } while (v188 != v189);
    }
    v192 = a1->f0x124_32;
    if (v192 != 0) {
        v193 = (void *)a1->f0x128_64;
        v194 = (uint64_t)v192 << 3;
        v195 = 0;
        do {
            v196 = ((char *)(v193)) + v195;
            v197 = (struct s_1412a0fc0_33 *)a1->f0x2f8_64;
            v198 = *(uint16_u *)(*(uint64_u *)v196 + 250);
            v199 = v197->f0x8_64 + ((uint64_t)v198 << 3);
            *(uint16_u *)v199 = *(uint16_u *)v199 & 0xfff0;
            if (v197->f0x10_16 == 0) {
                *(uint16_u *)(v199 + 4) = v198;
                *(uint16_u *)(v199 + 2) = v198;
                v200 = ((char *)((void *)v197)) + 18;
            } else {
                v201 = v197->f0x14_16;
                *(uint16_u *)(v199 + 4) = v201;
                v202 = (uint32_t)v201 << 3;
                v203 = (void *)(v199 + 2);
                *(uint16_u *)v203 = *(uint16_u *)(v197->f0x8_64 + v202 + 2);
                *(uint16_u *)(v197->f0x8_64 + v202 + 2) = v198;
                v200 = (void *)(v197->f0x8_64 + ((uint64_t)*(uint16_u *)v203 << 3) + 4);
            }
            *(uint16_u *)v200 = v198;
            v197->f0x14_16 = v198;
            v197->f0x10_16 = v197->f0x10_16 + 1;
            v204 = *(ptr_u *)v196;
            if (v204 != NULL) {
                VCALL(v204, 3)(v204, 1);
            }
            v195 = v195 + 8;
        } while (v194 != v195);
    }
    a1->f0x124_32 = 0;
    v205 = a1->f0x23c_32;
    if (v205 != 0) {
        v206 = (void *)a1->f0x240_64;
        v207 = ((char *)(v206)) + ((uint64_t)v205 << 3);
        do {
            v208 = *(ptr_u *)v206;
            v209 = ((uint32_t (*)(FD_ANYARGS))VCALL(v208, 1))(v208);
            if (v209 > 8) goto continue_b173;
            switch ((uint64_t)v209) {
            case 0:
                v210 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v208, 2))(v208)   > (uint16_t)v210) {
                        v210 = v210 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 1: case 3: case 4: case 6: case 7:
                break;
            case 2:
                v211 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v208, 2))(v208)   > (uint16_t)v211) {
                        v211 = v211 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 5:
                v212 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v208, 2))(v208)   > (uint16_t)v212) {
                        v212 = v212 + 1;
                    } else {
                        break;
                    }
                }
                break;
            case 8:
                v213 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v208, 2))(v208)   > (uint16_t)v213) {
                        v213 = v213 + 1;
                    } else {
                        break;
                    }
                }
                break;
            default:
                __unreachable();
            }
        continue_b173:
            v206 = ((char *)(v206)) + 8;
        } while (v206 != v207);
    }
    v214 = a1->f0x24c_32;
    if (v214 != 0) {
        v215 = (void *)a1->f0x250_64;
        v216 = ((char *)(v215)) + ((uint64_t)v214 << 3);
        do {
            v217 = *(ptr_u *)v215;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v217, 1))(v217)   != 6) goto continue_b179;
            v218 = 0;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v217, 2))(v217)   > (uint16_t)v218) {
                    v218 = v218 + 1;
                } else {
                    break;
                }
            }
        continue_b179:
            v215 = ((char *)(v215)) + 8;
        } while (v215 != v216);
    }
    v219 = a1->f0x26c_32;
    if (v219 == 0) {
        return;
    }
    v220 = (void *)a1->f0x270_64;
    v221 = ((char *)(v220)) + ((uint64_t)v219 << 3);
    do {
        v222 = ((struct s_140295220_33 *)(*(ptr_u *)v220));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v222, 1))(v222)   != 4) goto continue_b185;
        v223 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v222, 2))(v222)   > (uint16_t)v223) {
                v223 = v223 + 1;
            } else {
                break;
            }
        }
    continue_b185:
        v220 = ((char *)(v220)) + 8;
    } while (v220 != v221);
    return;
}

void sub_1412a20a0(struct s_1412a20a0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0;
    return;
}

void sub_1412a20d0(struct s_1412a20d0_0 *a1)
{
    uint32_t v1, v2, v6, v11, v12, v16, v17, v21, v22, v27, v28, v32, v33, v37, v38, v42, v43, v47, v48,
        v52, v53, v57, v58, v62, v63, v67, v68, v72, v73, v77, v78, v82, v83, v87, v88, v92, v93, v97,
        v101, v102, v106, v107, v111, v116, v117, v121, v122, v126, v127, v131, v132, v136, v137, v141,
        v146, v147, v151;
    void *v3, *v7, *v14, *v18, *v24, *v26, *v30, *v35, *v40, *v45, *v49, *v54, *v60, *v65, *v70, *v75,
        *v80, *v85, *v90, *v96, *v100, *v104, *v109, *v112, *v115, *v119, *v124, *v129, *v134, *v139,
        *v142, *v145, *v149, *v152, *v155;
    uint64_t v4, v5, v8, v9, v13, v15, v19, v20, v23, v25, v29, v31, v34, v36, v39, v41, v44, v46, v50,
        v51, v55, v56, v59, v61, v64, v66, v69, v71, v74, v76, v79, v81, v84, v86, v89, v91, v94, v95,
        v98, v99, v103, v105, v108, v110, v113, v114, v118, v120, v123, v125, v128, v130, v133, v135,
        v138, v140, v143, v144, v148, v150, v153, v154;
    struct s_1412a30b0_0 *v10;

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = a1->f0x100_32;
    if (v1 != 0) {
        v2 = a1->f0x104_32;
        if (v1 > v2) {
            if (__builtin_expect(!!(v2 != 0), 0)) {
                v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
                memcpy(v3, ((void *)(a1->f0x108_64)), (uint64_t)a1->f0x104_32 << 3);
                v4 = a1->f0x108_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x108_64 = (uint64_t)v3;
            } else {
                v5 = a1->f0x108_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x108_64 = 0;
            }
            a1->f0x100_32 = v2;
        }
    }
    v6 = a1->f0x104_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x108_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_1412a30b0_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 != NULL) {
                sub_1412a30b0(v10);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = a1->f0x110_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = a1->f0x114_32;
        if (v11 > v12) {
            if (v12 == 0) {
                v13 = a1->f0x118_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0x118_64 = 0;
            } else {
                v14 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                memcpy(v14, ((void *)(a1->f0x118_64)), (uint64_t)a1->f0x114_32 << 3);
                v15 = a1->f0x118_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x118_64 = (uint64_t)v14;
            }
            a1->f0x110_32 = v12;
        }
    }
    v16 = a1->f0x120_32;
    if (v16 != 0) {
        v17 = a1->f0x124_32;
        if (__builtin_expect(!!(v16 > v17), 0)) {
            if (v17 != 0) {
                v18 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                memcpy(v18, ((void *)(a1->f0x128_64)), (uint64_t)a1->f0x124_32 << 3);
                v19 = a1->f0x128_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x128_64 = (uint64_t)v18;
            } else {
                v20 = a1->f0x128_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x128_64 = 0;
            }
            a1->f0x120_32 = v17;
        }
    }
    v21 = a1->f0x130_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = a1->f0x134_32;
        if (v21 > v22) {
            if (v22 == 0) {
                v23 = a1->f0x138_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a1->f0x138_64 = 0;
            } else {
                v24 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                memcpy(v24, ((void *)(a1->f0x138_64)), (uint64_t)a1->f0x134_32 << 3);
                v25 = a1->f0x138_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x138_64 = (uint64_t)v24;
            }
            a1->f0x130_32 = v22;
        }
    }
    v26 = (void *)a1->f0x140_64;
    if (v26 != NULL) {
        VCALL(v26, 0)(v26, 1);
    }
    a1->f0x140_64 = 0;
    v27 = a1->f0x148_32;
    if (v27 != 0) {
        v28 = a1->f0x14c_32;
        if (v27 > v28) {
            if (v28 == 0) {
                v29 = a1->f0x150_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                a1->f0x150_64 = 0;
            } else {
                v30 = (void *)sub_144d9c140(16, (uint64_t)v28 << 4);
                memcpy(v30, ((void *)(a1->f0x150_64)), (uint64_t)a1->f0x14c_32 << 4);
                v31 = a1->f0x150_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                a1->f0x150_64 = (uint64_t)v30;
            }
            a1->f0x148_32 = v28;
        }
    }
    v32 = a1->f0x158_32;
    if (v32 != 0) {
        v33 = a1->f0x15c_32;
        if (v32 > v33) {
            if (v33 == 0) {
                v34 = a1->f0x160_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                a1->f0x160_64 = 0;
            } else {
                v35 = (void *)sub_144d9c140(16, (uint64_t)v33 << 4);
                memcpy(v35, ((void *)(a1->f0x160_64)), (uint64_t)a1->f0x15c_32 << 4);
                v36 = a1->f0x160_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a1->f0x160_64 = (uint64_t)v35;
            }
            a1->f0x158_32 = v33;
        }
    }
    v37 = a1->f0x168_32;
    if (v37 != 0) {
        v38 = a1->f0x16c_32;
        if (v37 > v38) {
            if (v38 == 0) {
                v39 = a1->f0x170_64;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                a1->f0x170_64 = 0;
            } else {
                v40 = (void *)sub_144d9c140(16, (uint64_t)v38 << 4);
                memcpy(v40, ((void *)(a1->f0x170_64)), (uint64_t)a1->f0x16c_32 << 4);
                v41 = a1->f0x170_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x170_64 = (uint64_t)v40;
            }
            a1->f0x168_32 = v38;
        }
    }
    v42 = a1->f0x178_32;
    if (v42 != 0) {
        v43 = a1->f0x17c_32;
        if (v42 > v43) {
            if (v43 == 0) {
                v44 = a1->f0x180_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                a1->f0x180_64 = 0;
            } else {
                v45 = (void *)sub_144d9c140(16, (uint64_t)v43 << 4);
                memcpy(v45, ((void *)(a1->f0x180_64)), (uint64_t)a1->f0x17c_32 << 4);
                v46 = a1->f0x180_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                a1->f0x180_64 = (uint64_t)v45;
            }
            a1->f0x178_32 = v43;
        }
    }
    v47 = a1->f0x188_32;
    if (v47 != 0) {
        v48 = a1->f0x18c_32;
        if (v47 > v48) {
            if (v48 != 0) {
                v49 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                memcpy(v49, ((void *)(a1->f0x190_64)), (uint64_t)a1->f0x18c_32 << 2);
                v50 = a1->f0x190_64;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                a1->f0x190_64 = (uint64_t)v49;
            } else {
                v51 = a1->f0x190_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                a1->f0x190_64 = 0;
            }
            a1->f0x188_32 = v48;
        }
    }
    v52 = a1->f0x2c8_32;
    if (v52 != 0) {
        v53 = a1->f0x2cc_32;
        if (v52 > v53) {
            if (v53 != 0) {
                v54 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                memcpy(v54, ((void *)(a1->f0x2d0_64)), (uint64_t)a1->f0x2cc_32 << 2);
                v55 = a1->f0x2d0_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                a1->f0x2d0_64 = (uint64_t)v54;
            } else {
                v56 = a1->f0x2d0_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x2d0_64 = 0;
            }
            a1->f0x2c8_32 = v53;
        }
    }
    v57 = a1->f0x198_32;
    if (v57 != 0) {
        v58 = a1->f0x19c_32;
        if (v57 > v58) {
            if (__builtin_expect(!!(v58 == 0), 0)) {
                v59 = a1->f0x1a0_64;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                a1->f0x1a0_64 = 0;
            } else {
                v60 = (void *)sub_144d9c140(16, (uint64_t)v58 << 5);
                memcpy(v60, ((void *)(a1->f0x1a0_64)), (uint64_t)a1->f0x19c_32 << 5);
                v61 = a1->f0x1a0_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                a1->f0x1a0_64 = (uint64_t)v60;
            }
            a1->f0x198_32 = v58;
        }
    }
    v62 = a1->f0x1a8_32;
    if (v62 != 0) {
        v63 = a1->f0x1ac_32;
        if (v62 > v63) {
            if (v63 == 0) {
                v64 = a1->f0x1b0_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                a1->f0x1b0_64 = 0;
            } else {
                v65 = (void *)sub_144d9c140(16, (uint64_t)v63 << 5);
                memcpy(v65, ((void *)(a1->f0x1b0_64)), (uint64_t)a1->f0x1ac_32 << 5);
                v66 = a1->f0x1b0_64;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                a1->f0x1b0_64 = (uint64_t)v65;
            }
            a1->f0x1a8_32 = v63;
        }
    }
    sub_14127f110(((struct s_14127e9e0_0 *)(a1)));
    v67 = a1->f0x1b8_32;
    if (v67 != 0) {
        v68 = a1->f0x1bc_32;
        if (v67 > v68) {
            if (v68 == 0) {
                v69 = a1->f0x1c0_64;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                a1->f0x1c0_64 = 0;
            } else {
                v70 = (void *)sub_144d9c140(16, (uint64_t)v68 << 5);
                memcpy(v70, ((void *)(a1->f0x1c0_64)), (uint64_t)a1->f0x1bc_32 << 5);
                v71 = a1->f0x1c0_64;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                a1->f0x1c0_64 = (uint64_t)v70;
            }
            a1->f0x1b8_32 = v68;
        }
    }
    v72 = a1->f0x1c8_32;
    if (v72 != 0) {
        v73 = a1->f0x1cc_32;
        if (v72 > v73) {
            if (v73 == 0) {
                v74 = a1->f0x1d0_64;
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                a1->f0x1d0_64 = 0;
            } else {
                v75 = (void *)sub_144d9c140(16, (uint64_t)v73 << 5);
                memcpy(v75, ((void *)(a1->f0x1d0_64)), (uint64_t)a1->f0x1cc_32 << 5);
                v76 = a1->f0x1d0_64;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                a1->f0x1d0_64 = (uint64_t)v75;
            }
            a1->f0x1c8_32 = v73;
        }
    }
    v77 = a1->f0x1d8_32;
    if (v77 != 0) {
        v78 = a1->f0x1dc_32;
        if (v77 > v78) {
            if (v78 == 0) {
                v79 = a1->f0x1e0_64;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                a1->f0x1e0_64 = 0;
            } else {
                v80 = (void *)sub_144d9c140(16, (uint64_t)v78 << 5);
                memcpy(v80, ((void *)(a1->f0x1e0_64)), (uint64_t)a1->f0x1dc_32 << 5);
                v81 = a1->f0x1e0_64;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                a1->f0x1e0_64 = (uint64_t)v80;
            }
            a1->f0x1d8_32 = v78;
        }
    }
    v82 = a1->f0x1e8_32;
    if (v82 != 0) {
        v83 = a1->f0x1ec_32;
        if (v82 > v83) {
            if (__builtin_expect(!!(v83 == 0), 0)) {
                v84 = a1->f0x1f0_64;
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                a1->f0x1f0_64 = 0;
            } else {
                v85 = (void *)sub_144d9c140(16, (uint64_t)v83 << 5);
                memcpy(v85, ((void *)(a1->f0x1f0_64)), (uint64_t)a1->f0x1ec_32 << 5);
                v86 = a1->f0x1f0_64;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                a1->f0x1f0_64 = (uint64_t)v85;
            }
            a1->f0x1e8_32 = v83;
        }
    }
    v87 = a1->f0x1f8_32;
    if (v87 != 0) {
        v88 = a1->f0x1fc_32;
        if (v87 > v88) {
            if (__builtin_expect(!!(v88 == 0), 0)) {
                v89 = a1->f0x200_64;
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                a1->f0x200_64 = 0;
            } else {
                v90 = (void *)sub_144d9c140(16, (uint64_t)v88 << 5);
                memcpy(v90, ((void *)(a1->f0x200_64)), (uint64_t)a1->f0x1fc_32 << 5);
                v91 = a1->f0x200_64;
                if (v91 != 0) {
                    sub_144d9c130(v91);
                }
                a1->f0x200_64 = (uint64_t)v90;
            }
            a1->f0x1f8_32 = v88;
        }
    }
    v92 = a1->f0x208_32;
    if (__builtin_expect(!!(v92 != 0), 0)) {
        v93 = a1->f0x20c_32;
        if (v92 > v93) {
            if (v93 == 0) {
                v94 = a1->f0x210_64;
                if (v94 != 0) {
                    sub_144d9c130(v94);
                }
                a1->f0x210_64 = 0;
            } else {
                v95 = sub_144d9c140(16, (uint64_t)v93 << 4);
                v96 = (void *)a1->f0x210_64;
                v97 = a1->f0x20c_32;
                if (v97 != 0) {
                    v98 = (uint64_t)v97 << 4;
                    v99 = 0;
                    do {
                        v100 = (void *)(v95 + v99);
                        if (__builtin_expect(!!(v100 != NULL), 0)) {
                            *(uint128_t *)v100 = *(uint128_t *)(((char *)(v96)) + v99);
                        }
                        v99 = v99 + 16;
                    } while (v98 != v99);
                    v96 = (void *)a1->f0x210_64;
                }
                if (v96 != NULL) {
                    sub_144d9c130(((uint64_t)(v96)));
                }
                a1->f0x210_64 = v95;
            }
            a1->f0x208_32 = v93;
        }
    }
    v101 = a1->f0x218_32;
    if (v101 != 0) {
        v102 = a1->f0x21c_32;
        if (v101 > v102) {
            if (__builtin_expect(!!(v102 == 0), 0)) {
                v103 = a1->f0x220_64;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                a1->f0x220_64 = 0;
            } else {
                v104 = (void *)sub_144d9c140(4, (uint64_t)v102 << 2);
                memcpy(v104, ((void *)(a1->f0x220_64)), (uint64_t)a1->f0x21c_32 << 2);
                v105 = a1->f0x220_64;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                a1->f0x220_64 = (uint64_t)v104;
            }
            a1->f0x218_32 = v102;
        }
    }
    sub_1412a3100(((struct s_14127e9e0_0 *)(a1)));
    v106 = a1->f0x228_32;
    if (__builtin_expect(!!(v106 != 0), 0)) {
        v107 = a1->f0x22c_32;
        if (v106 > v107) {
            if (v107 == 0) {
                v108 = a1->f0x230_64;
                if (v108 != 0) {
                    sub_144d9c130(v108);
                }
                a1->f0x230_64 = 0;
            } else {
                v109 = (void *)sub_144d9c140(8, (uint64_t)v107 << 3);
                memcpy(v109, ((void *)(a1->f0x230_64)), (uint64_t)a1->f0x22c_32 << 3);
                v110 = a1->f0x230_64;
                if (__builtin_expect(!!(v110 != 0), 0)) {
                    sub_144d9c130(v110);
                }
                a1->f0x230_64 = (uint64_t)v109;
            }
            a1->f0x228_32 = v107;
        }
    }
    v111 = a1->f0x22c_32;
    if (v111 != 0) {
        v112 = (void *)a1->f0x230_64;
        v113 = (uint64_t)v111 << 3;
        v114 = 0;
        do {
            v115 = *(ptr_u *)(((char *)(v112)) + v114);
            if (v115 != NULL) {
                VCALL(v115, 3)(v115);
            }
            v114 = v114 + 8;
        } while (v113 != v114);
    }
    v116 = a1->f0x238_32;
    if (__builtin_expect(!!(v116 != 0), 0)) {
        v117 = a1->f0x23c_32;
        if (v116 > v117) {
            if (v117 == 0) {
                v118 = a1->f0x240_64;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                a1->f0x240_64 = 0;
            } else {
                v119 = (void *)sub_144d9c140(8, (uint64_t)v117 << 3);
                memcpy(v119, ((void *)(a1->f0x240_64)), (uint64_t)a1->f0x23c_32 << 3);
                v120 = a1->f0x240_64;
                if (v120 != 0) {
                    sub_144d9c130(v120);
                }
                a1->f0x240_64 = (uint64_t)v119;
            }
            a1->f0x238_32 = v117;
        }
    }
    v121 = a1->f0x248_32;
    if (__builtin_expect(!!(v121 != 0), 0)) {
        v122 = a1->f0x24c_32;
        if (v121 > v122) {
            if (v122 == 0) {
                v123 = a1->f0x250_64;
                if (v123 != 0) {
                    sub_144d9c130(v123);
                }
                a1->f0x250_64 = 0;
            } else {
                v124 = (void *)sub_144d9c140(8, (uint64_t)v122 << 3);
                memcpy(v124, ((void *)(a1->f0x250_64)), (uint64_t)a1->f0x24c_32 << 3);
                v125 = a1->f0x250_64;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                a1->f0x250_64 = (uint64_t)v124;
            }
            a1->f0x248_32 = v122;
        }
    }
    v126 = a1->f0x258_32;
    if (v126 != 0) {
        v127 = a1->f0x25c_32;
        if (v126 > v127) {
            if (__builtin_expect(!!(v127 == 0), 0)) {
                v128 = a1->f0x260_64;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                a1->f0x260_64 = 0;
            } else {
                v129 = (void *)sub_144d9c140(8, (uint64_t)v127 << 3);
                memcpy(v129, ((void *)(a1->f0x260_64)), (uint64_t)a1->f0x25c_32 << 3);
                v130 = a1->f0x260_64;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                a1->f0x260_64 = (uint64_t)v129;
            }
            a1->f0x258_32 = v127;
        }
    }
    v131 = a1->f0x268_32;
    if (v131 != 0) {
        v132 = a1->f0x26c_32;
        if (v131 > v132) {
            if (__builtin_expect(!!(v132 == 0), 0)) {
                v133 = a1->f0x270_64;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                a1->f0x270_64 = 0;
            } else {
                v134 = (void *)sub_144d9c140(8, (uint64_t)v132 << 3);
                memcpy(v134, ((void *)(a1->f0x270_64)), (uint64_t)a1->f0x26c_32 << 3);
                v135 = a1->f0x270_64;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
                a1->f0x270_64 = (uint64_t)v134;
            }
            a1->f0x268_32 = v132;
        }
    }
    v136 = a1->f0x278_32;
    if (v136 != 0) {
        v137 = a1->f0x27c_32;
        if (__builtin_expect(!!(v136 > v137), 0)) {
            if (v137 == 0) {
                v138 = a1->f0x280_64;
                if (v138 != 0) {
                    sub_144d9c130(v138);
                }
                a1->f0x280_64 = 0;
            } else {
                v139 = (void *)sub_144d9c140(8, (uint64_t)v137 << 3);
                memcpy(v139, ((void *)(a1->f0x280_64)), (uint64_t)a1->f0x27c_32 << 3);
                v140 = a1->f0x280_64;
                if (v140 != 0) {
                    sub_144d9c130(v140);
                }
                a1->f0x280_64 = (uint64_t)v139;
            }
            a1->f0x278_32 = v137;
        }
    }
    v141 = a1->f0x27c_32;
    if (v141 != 0) {
        v142 = (void *)a1->f0x280_64;
        v143 = (uint64_t)v141 << 3;
        v144 = 0;
        do {
            v145 = *(ptr_u *)(((char *)(v142)) + v144);
            VCALL(v145, 3)(v145);
            v144 = v144 + 8;
        } while (v143 != v144);
    }
    v146 = a1->f0x2b8_32;
    if (v146 != 0) {
        v147 = a1->f0x2bc_32;
        if (v146 > v147) {
            if (v147 == 0) {
                v148 = a1->f0x2c0_64;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                a1->f0x2c0_64 = 0;
            } else {
                v149 = (void *)sub_144d9c140(8, (uint64_t)v147 << 3);
                memcpy(v149, ((void *)(a1->f0x2c0_64)), (uint64_t)a1->f0x2bc_32 << 3);
                v150 = a1->f0x2c0_64;
                if (v150 != 0) {
                    sub_144d9c130(v150);
                }
                a1->f0x2c0_64 = (uint64_t)v149;
            }
            a1->f0x2b8_32 = v147;
        }
    }
    v151 = a1->f0x2bc_32;
    if (v151 != 0) {
        v152 = (void *)a1->f0x2c0_64;
        v153 = (uint64_t)v151 << 3;
        v154 = 0;
        do {
            v155 = *(ptr_u *)(((char *)(v152)) + v154);
            VCALL(v155, 3)(v155);
            v154 = v154 + 8;
        } while (v153 != v154);
    }
    return;
}

void sub_1412a30b0(struct s_1412a30b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1->f0x104_32 != 0), 1)) {
        return;
    }
    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 112);
            VCALL(v4, 1)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_1412a3100(struct s_1412a3100_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    struct s_1412a3100_32 *v12;

    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x118_64;
        v3 = a1->f0x1c0_64;
        v4 = a1->f0x1d0_64;
        v5 = a1->f0x1e0_64;
        v6 = a1->f0x1f0_64;
        v7 = a1->f0x200_64;
        v8 = a1->f0x210_64;
        v9 = a1->f0x220_64;
        v10 = (uint64_t)v1 << 3;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_1412a3100_32 *)(*(ptr_u *)(((char *)(v2)) + v11)));
            v11 = v11 + 8;
            v13 = v12->f0x24_32;
            v14 = v13 << 5;
            v12->f0x28_64 = v3 + v14;
            v12->f0x30_64 = v4 + v14;
            v12->f0x38_64 = v5 + v14;
            v12->f0x40_64 = v6 + v14;
            v12->f0x48_64 = v14 + v7;
            v12->f0x50_64 = (v13 << 4) + v8;
            v12->f0x88_64 = v9 + (v13 << 2);
            if (v10 == v11) break;
        }
    }
    return;
}

void class_14667dae0::vf3()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v10, v12, v15, v17;
    uint32_t v3, v4, v8, v9, v13, v14;
    void *v6, *v11, *v16;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(this->f0x12_16 > v1), 0)) {
        if (v1 == 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            sub_144805760(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        }
    }
    v3 = this->f0x20_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = this->f0x24_32;
        if (v3 > v4) {
            if (v4 == 0) {
                v5 = this->f0x28_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                this->f0x28_64 = 0;
            } else {
                v6 = (void *)sub_144d9c140(16, (uint64_t)v4 << 6);
                memcpy(v6, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 6);
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = (uint64_t)v6;
            }
            this->f0x20_32 = v4;
        }
    }
    v8 = this->f0x30_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = this->f0x34_32;
        if (v8 > v9) {
            if (v9 == 0) {
                v10 = this->f0x38_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x38_64 = 0;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v9 << 6);
                memcpy(v11, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 6);
                v12 = this->f0x38_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x38_64 = (uint64_t)v11;
            }
            this->f0x30_32 = v9;
        }
    }
    v13 = this->f0x40_32;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = this->f0x44_32;
    if (v13 <= v14) {
        return;
    }
    if (v14 == 0) {
        v15 = this->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x48_64 = 0;
    } else {
        v16 = (void *)sub_144d9c140(16, (uint64_t)v14 << 6);
        memcpy(v16, ((void *)(this->f0x48_64)), (uint64_t)this->f0x44_32 << 6);
        v17 = this->f0x48_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x48_64 = (uint64_t)v16;
    }
    this->f0x40_32 = v14;
    return;
}

void class_14667de20::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v7, v9;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(this->f0x12_16 > v1), 0)) {
        v2 = (void *)this->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 2) * 9;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = this->f0x24_32;
    if (v5 <= v6) {
        return;
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x28_64 = 0;
    } else {
        v8 = (void *)sub_144d9c140(16, (uint64_t)v6 << 5);
        memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 5);
        v9 = this->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x28_64 = (uint64_t)v8;
    }
    this->f0x20_32 = v6;
    return;
}

void class_14667dd30::vf3()
{
    uint32_t v1, v2, v6, v10, v11, v15, v16, v20, v21;
    uint64_t v3, v4, v7, v8, v12, v14, v17, v19, v22, v24;
    void *v5, *v9, *v13, *v18, *v23;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = this->f0xc_32;
        if (v1 > v2) {
            if (__builtin_expect(!!(v2 == 0), 0)) {
                v3 = this->f0x10_64;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                this->f0x10_64 = 0;
            } else {
                v4 = sub_144d9c140(16, (uint64_t)v2 << 4);
                v5 = (void *)this->f0x10_64;
                v6 = this->f0xc_32;
                if (v6 != 0) {
                    v7 = (uint64_t)v6 << 4;
                    v8 = 0;
                    do {
                        v9 = (void *)(v4 + v8);
                        if (v9 != NULL) {
                            *(uint128_t *)v9 = *(uint128_t *)(((char *)(v5)) + v8);
                        }
                        v8 = v8 + 16;
                    } while (v7 != v8);
                    v5 = (void *)this->f0x10_64;
                }
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                this->f0x10_64 = v4;
            }
            this->f0x8_32 = v2;
        }
    }
    v10 = this->f0x18_32;
    if (v10 != 0) {
        v11 = this->f0x1c_32;
        if (v10 > v11) {
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v12 = this->f0x20_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x20_64 = 0;
            } else {
                v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
                memcpy(v13, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 5);
                v14 = this->f0x20_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                this->f0x20_64 = (uint64_t)v13;
            }
            this->f0x18_32 = v11;
        }
    }
    v15 = this->f0x28_32;
    if (v15 != 0) {
        v16 = this->f0x2c_32;
        if (v15 > v16) {
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v17 = this->f0x30_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x30_64 = 0;
            } else {
                v18 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
                memcpy(v18, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
                v19 = this->f0x30_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                this->f0x30_64 = (uint64_t)v18;
            }
            this->f0x28_32 = v16;
        }
    }
    v20 = this->f0x38_32;
    if (v20 == 0) {
        return;
    }
    v21 = this->f0x3c_32;
    if (v20 <= v21) {
        return;
    }
    if (__builtin_expect(!!(v21 == 0), 0)) {
        v22 = this->f0x40_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x40_64 = 0;
    } else {
        v23 = (void *)sub_144d9c140(16, (uint64_t)v21 << 5);
        memcpy(v23, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 5);
        v24 = this->f0x40_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        this->f0x40_64 = (uint64_t)v23;
    }
    this->f0x38_32 = v21;
    return;
}

void class_14667d1e0::vf3()
{
    uint16_t v1;
    uint64_t v2, v6, v7, v11, v12, v16, v17, v21, v22, v26, v27;
    uint32_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    void *v5, *v10, *v15, *v20, *v25;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_142119b60(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        } else {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        }
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x1c_32;
        if (v3 > v4) {
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v6 = this->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x20_64 = (uint64_t)v5;
            } else {
                v7 = this->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v4;
        }
    }
    v8 = this->f0x28_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = this->f0x2c_32;
        if (__builtin_expect(!!(v8 > v9), 0)) {
            if (v9 != 0) {
                v10 = (void *)sub_144d9c140(16, (uint64_t)v9 << 4);
                memcpy(v10, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 4);
                v11 = this->f0x30_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                this->f0x30_64 = (uint64_t)v10;
            } else {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            }
            this->f0x28_32 = v9;
        }
    }
    v13 = this->f0x38_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = this->f0x3c_32;
        if (v13 > v14) {
            if (v14 != 0) {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v14 << 4);
                memcpy(v15, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 4);
                v16 = this->f0x40_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x40_64 = (uint64_t)v15;
            } else {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            }
            this->f0x38_32 = v14;
        }
    }
    v18 = this->f0x48_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = this->f0x4c_32;
        if (v18 > v19) {
            if (v19 != 0) {
                v20 = (void *)sub_144d9c140(16, (uint64_t)v19 << 4);
                memcpy(v20, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 4);
                v21 = this->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                this->f0x50_64 = (uint64_t)v20;
            } else {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            }
            this->f0x48_32 = v19;
        }
    }
    v23 = this->f0x58_32;
    if (v23 == 0) {
        return;
    }
    v24 = this->f0x5c_32;
    if (v23 <= v24) {
        return;
    }
    if (v24 != 0) {
        v25 = (void *)sub_144d9c140(16, (uint64_t)v24 << 5);
        memcpy(v25, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 5);
        v26 = this->f0x60_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        this->f0x60_64 = (uint64_t)v25;
    } else {
        v27 = this->f0x60_64;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    }
    this->f0x58_32 = v24;
    return;
}

void class_14667dc90::vf3()
{
    uint32_t v1, v2, v6, v7, v11, v12;
    uint64_t v3, v5, v8, v10, v13, v15;
    void *v4, *v9, *v14;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = this->f0xc_32;
        if (__builtin_expect(!!(v1 > v2), 1)) {
            if (v2 == 0) {
                v3 = this->f0x10_64;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                this->f0x10_64 = 0;
            } else {
                v4 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
                memcpy(v4, ((void *)(this->f0x10_64)), (uint64_t)this->f0xc_32 << 5);
                v5 = this->f0x10_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                this->f0x10_64 = (uint64_t)v4;
            }
            this->f0x8_32 = v2;
        }
    }
    v6 = this->f0x18_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = this->f0x1c_32;
        if (__builtin_expect(!!(v6 > v7), 1)) {
            if (v7 == 0) {
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = 0;
            } else {
                v9 = (void *)sub_144d9c140(16, (uint64_t)v7 << 5);
                memcpy(v9, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 5);
                v10 = this->f0x20_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x20_64 = (uint64_t)v9;
            }
            this->f0x18_32 = v7;
        }
    }
    v11 = this->f0x28_32;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        return;
    }
    v12 = this->f0x2c_32;
    if (v11 <= v12) {
        return;
    }
    if (v12 == 0) {
        v13 = this->f0x30_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x30_64 = 0;
    } else {
        v14 = (void *)sub_144d9c140(16, (uint64_t)v12 << 5);
        memcpy(v14, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
        v15 = this->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x30_64 = (uint64_t)v14;
    }
    this->f0x28_32 = v12;
    return;
}

void class_14667d9c0::vf3()
{
    uint16_t v1;
    uint64_t v2, v6, v7, v11, v12, v16, v17, v21, v22, v26, v27, v28;
    uint32_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24;
    void *v5, *v10, *v15, *v20, *v25;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_145f29cd0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        } else {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        }
    }
    v3 = this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x1c_32;
        if (__builtin_expect(!!(v3 > v4), 0)) {
            if (v4 != 0) {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 4);
                memcpy(v5, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v6 = this->f0x20_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x20_64 = (uint64_t)v5;
            } else {
                v7 = this->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v4;
        }
    }
    v8 = this->f0x28_32;
    if (v8 != 0) {
        v9 = this->f0x2c_32;
        if (__builtin_expect(!!(v8 > v9), 0)) {
            if (v9 != 0) {
                v10 = (void *)sub_144d9c140(1, v9);
                memcpy(v10, ((void *)(this->f0x30_64)), this->f0x2c_32);
                v11 = this->f0x30_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                this->f0x30_64 = (uint64_t)v10;
            } else {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            }
            this->f0x28_32 = v9;
        }
    }
    v13 = this->f0x38_32;
    if (v13 != 0) {
        v14 = this->f0x3c_32;
        if (__builtin_expect(!!(v13 > v14), 0)) {
            if (v14 != 0) {
                v15 = (void *)sub_144d9c140(1, v14);
                memcpy(v15, ((void *)(this->f0x40_64)), this->f0x3c_32);
                v16 = this->f0x40_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                this->f0x40_64 = (uint64_t)v15;
            } else {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            }
            this->f0x38_32 = v14;
        }
    }
    v18 = this->f0x48_32;
    if (v18 != 0) {
        v19 = this->f0x4c_32;
        if (__builtin_expect(!!(v18 > v19), 0)) {
            if (v19 != 0) {
                v20 = (void *)sub_144d9c140(1, v19);
                memcpy(v20, ((void *)(this->f0x50_64)), this->f0x4c_32);
                v21 = this->f0x50_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                this->f0x50_64 = (uint64_t)v20;
            } else {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            }
            this->f0x48_32 = v19;
        }
    }
    v23 = this->f0x58_32;
    if (v23 == 0) {
        return;
    }
    v24 = this->f0x5c_32;
    if (__builtin_expect(!!(v23 <= v24), 1)) {
        return;
    }
    if (v24 != 0) {
        v25 = (void *)sub_144d9c140(4, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
        v26 = this->f0x5c_32;
        memcpy(v25, ((void *)(this->f0x60_64)), (v26 << 2) + (v26 << 3));
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = (uint64_t)v25;
    } else {
        v28 = this->f0x60_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        this->f0x60_64 = 0;
    }
    this->f0x58_32 = v24;
    return;
}

void sub_1412a3d00(void *a1, void *a2, uint64_t a3, struct s_1412a3d00_3 *a4)
{
    uint64_t v1, v4, v6, v17, v24, v40, v42, v45, v50, v51, v56, v66, v90, v97, v98, v100, v101, v102;
    void *v2, *v10, *v11, *v14, *v22, *v23, *v27, *v28, *v29, *v32, *v37, *v38, *v43, *v46, *v52, *v60,
        *v62, *v64, *v71, *v78, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v91, *v93, *v96, *v99, *v103,
        *v104, *v106, *v109, *v110, *v111;
    int64_t v3, v5, v8, v9, v12, v16, v18, v19, v20, v21, v25, v30;
    struct s_1412a3d00_44 *v7;
    struct s_1412a3d00_47 *v13;
    struct s_1412a3d00_33 *v15, *v31, *v34, *v36, *v39, *v44, *v47, *v53, *v54, *v65, *v70, *v88, *v92,
        *v105, *v108;
    struct s_1412a3d00_50 *v26;
    uint16_t v33, v35, v48, v49, v58, v59, v68, v69, v75, v76, v87, v89, v94, v95, v107;
    struct s_1412a3d00_32 *v41;
    struct s_1412a3d00_34 *v55, *v61;
    struct s_1412a3d00_35 *v57;
    struct s_1412a3d00_36 *v63;
    struct s_1412a3d00_37 *v67;
    struct s_1412a3d00_38 *v72;
    struct s_1412a3d00_39 *v73;
    struct s_1412a3d00_40 *v74;
    struct s_1412a3d00_41 *v77;
    struct s_1412a3d00_42 *v79;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            v11 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 130) << 3) + 2) < *(uint16_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 130) << 3) + 2)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0 && v8 == v5), 0)) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            v14 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v14)) + ((uint64_t)v13->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v14)) + ((uint64_t)v7->f0x82_16 << 3) + 2)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v15 = ((struct s_1412a0270_34 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v16 = (uint64_t)a2 - (uint64_t)a1;
                    v17 = v16 >> 3;
                    v18 = v17 - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = ((char *)(a1)) + (v21 << 4);
                            v23 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                            if (*(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 16) + 130) << 3) + 2) < *(uint16_u *)(((char *)(v23)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v22)) + 8) + 130) << 3) + 2)) {
                                v20 = (v21 << 1) + 1;
                            } else {
                                v20 = (v21 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                        *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b107;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(a1)) + (v25 << 3))));
                        v27 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        if (*(uint16_u *)(((char *)(v27)) + ((uint64_t)v26->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v27)) + ((uint64_t)v15->f0x82_16 << 3) + 2)) break;
                        *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b107:
                    *(ptr_u *)(((char *)(a1)) + (v20 << 3)) = v15;
                    if (v16 <= 8) {
                        return;
                    }
                }
            }
            v28 = ((char *)(a2)) - 8;
            v29 = ((char *)(a1)) + (v3 << 3);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 3;
            if (v30 < 41) {
                v31 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                v33 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0x82_16 << 3) + 2);
                v34 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                if (__builtin_expect(!!(v33 >= *(uint16_u *)(((char *)(v32)) + ((uint64_t)v34->f0x82_16 << 3) + 2)), 1)) {
                    v35 = v33;
                } else {
                    *(ptr_u *)v29 = v34;
                    *(ptr_u *)a1 = v31;
                    v31 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v32 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v35 = *(uint16_u *)(((char *)(v32)) + ((uint64_t)v31->f0x82_16 << 3) + 2);
                }
                v36 = ((struct s_1412a0270_34 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v32)) + ((uint64_t)v36->f0x82_16 << 3) + 2) >= v35) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v28 = v31;
                    *(ptr_u *)v29 = v36;
                    v38 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v39 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v38)) + ((uint64_t)v36->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v38)) + ((uint64_t)v39->f0x82_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v39;
                        *(ptr_u *)a1 = v36;
                        v37 = v29;
                    }
                }
            } else {
                v40 = v30 + 1;
                v41 = (struct s_1412a3d00_32 *)a4->f0x2f8_64;
                local_48 = (uint64_t)v2;
                v42 = v40 & 0xfffffffffffffff8;
                v43 = ((char *)(a1)) + v42;
                v44 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                v45 = v40 >> 3;
                v46 = (void *)v41->f0x8_64;
                v47 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                v48 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0x82_16 << 3) + 2);
                if (v48 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v47->f0x82_16 << 3) + 2)) {
                    v49 = v48;
                } else {
                    *(ptr_u *)a1 = v44;
                    *(ptr_u *)v43 = v47;
                    v44 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v49 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v44->f0x82_16 << 3) + 2);
                }
                v50 = v45 << 1;
                v51 = v45 << 4;
                v52 = ((char *)(a1)) + v51;
                v53 = ((struct s_1412a0270_34 *)(*(ptr_u *)v52));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v53->f0x82_16 << 3) + 2) < v49) {
                    *(ptr_u *)v52 = v44;
                    *(ptr_u *)v43 = v53;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v54 = ((struct s_1412a0270_34 *)(*(ptr_u *)a1));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v53->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v54->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v43 = v54;
                        *(ptr_u *)a1 = v53;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v55 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v56 = -v45;
                v57 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v29)) - v42)));
                v58 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v55->f0x82_16 << 3) + 2);
                if (v58 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v57->f0x82_16 << 3) + 2)) {
                    v59 = v58;
                } else {
                    *(ptr_u *)v29 = v57;
                    *(ptr_u *)(((char *)(v29)) + (v56 << 3)) = v55;
                    v55 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v59 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v55->f0x82_16 << 3) + 2);
                }
                v60 = ((char *)(v29)) + v42;
                v61 = ((struct s_1412a0270_34 *)(*(ptr_u *)v60));
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v46)) + ((uint64_t)v61->f0x82_16 << 3) + 2) < v59), 1)) {
                    *(ptr_u *)v60 = v55;
                    *(ptr_u *)v29 = v61;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v62 = ((char *)(v29)) + (v56 << 3);
                    v63 = ((struct s_1412a0270_34 *)(*(ptr_u *)v62));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v61->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v63->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v29 = v63;
                        *(ptr_u *)v62 = v61;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v64 = ((char *)(v28)) + (v56 << 3);
                v65 = ((struct s_1412a0270_34 *)(*(ptr_u *)v64));
                v66 = -v50;
                v67 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v28)) - v51)));
                v68 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v65->f0x82_16 << 3) + 2);
                if (v68 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v67->f0x82_16 << 3) + 2)) {
                    v69 = v68;
                } else {
                    *(ptr_u *)v64 = v67;
                    *(ptr_u *)(((char *)(v28)) + (v66 << 3)) = v65;
                    v65 = ((struct s_1412a0270_34 *)(*(ptr_u *)v64));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v69 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v65->f0x82_16 << 3) + 2);
                }
                v70 = ((struct s_1412a0270_34 *)(*(ptr_u *)v28));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v70->f0x82_16 << 3) + 2) < v69) {
                    *(ptr_u *)v28 = v65;
                    *(ptr_u *)v64 = v70;
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v71 = ((char *)(v28)) + (v66 << 3);
                    v72 = ((struct s_1412a0270_34 *)(*(ptr_u *)v71));
                    if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v70->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v46)) + ((uint64_t)v72->f0x82_16 << 3) + 2)) {
                        *(ptr_u *)v64 = v72;
                        *(ptr_u *)v71 = v70;
                        v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    }
                }
                v73 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                v74 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                v75 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v73->f0x82_16 << 3) + 2);
                if (v75 >= *(uint16_u *)(((char *)(v46)) + ((uint64_t)v74->f0x82_16 << 3) + 2)) {
                    v76 = v75;
                } else {
                    *(ptr_u *)v43 = v73;
                    *(ptr_u *)v29 = v74;
                    v73 = ((struct s_1412a0270_34 *)(*(ptr_u *)v29));
                    v46 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v76 = *(uint16_u *)(((char *)(v46)) + ((uint64_t)v73->f0x82_16 << 3) + 2);
                }
                v77 = ((struct s_1412a0270_34 *)(*(ptr_u *)v64));
                if (*(uint16_u *)(((char *)(v46)) + ((uint64_t)v77->f0x82_16 << 3) + 2) >= v76) {
                    v37 = v29;
                } else {
                    *(ptr_u *)v64 = v73;
                    *(ptr_u *)v29 = v77;
                    v78 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v79 = ((struct s_1412a0270_34 *)(*(ptr_u *)v43));
                    if (*(uint16_u *)(((char *)(v78)) + ((uint64_t)v77->f0x82_16 << 3) + 2) >= *(uint16_u *)(((char *)(v78)) + ((uint64_t)v79->f0x82_16 << 3) + 2)) {
                        v37 = v29;
                    } else {
                        *(ptr_u *)v29 = v79;
                        *(ptr_u *)v43 = v77;
                        v37 = v29;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                v80 = ((char *)(v37)) - 8;
                v81 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v81)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2) != *(uint16_u *)(((char *)(v81)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v80 + 130) << 3) + 2)) break;
                v37 = v80;
            }
            v82 = ((char *)(v29)) + 8;
            while ((uint64_t)v82 < (uint64_t)a2) {
                v83 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                if (*(uint16_u *)(((char *)(v83)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2) != *(uint16_u *)(((char *)(v83)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v82 + 130) << 3) + 2)) break;
                v82 = ((char *)(v82)) + 8;
            }
            v84 = v82;
            v85 = v37;
            for (;;) {
                if ((uint64_t)v82 < (uint64_t)a2) {
                    v86 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v87 = *(uint16_u *)(((char *)(v86)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2);
                    v88 = ((struct s_1412a0270_34 *)(*(ptr_u *)v82));
                    v89 = *(uint16_u *)(((char *)(v86)) + ((uint64_t)v88->f0x82_16 << 3) + 2);
                    if (v87 >= v89) {
                        if (v87 > v89) goto L_1412a41aa;
                        if (v82 != v84) {
                            v90 = *(uint64_u *)v84;
                            *(ptr_u *)v84 = v88;
                            *(uint64_u *)v82 = v90;
                        }
                        v84 = ((char *)(v84)) + 8;
                    }
                    v82 = ((char *)(v82)) + 8;
                    continue;
                }
            L_1412a41aa:
                if ((uint64_t)v85 <= (uint64_t)a1) {
                    v91 = v85;
                } else {
                    do {
                        v91 = ((char *)(v85)) - 8;
                        v92 = ((struct s_1412a0270_34 *)(*(ptr_u *)v91));
                        v93 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                        v94 = *(uint16_u *)(((char *)(v93)) + ((uint64_t)v92->f0x82_16 << 3) + 2);
                        v95 = *(uint16_u *)(((char *)(v93)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)v37 + 130) << 3) + 2);
                        if (v94 >= v95) {
                            if (v94 > v95) {
                                v91 = v85;
                                goto L_b52;
                            }
                            v96 = ((char *)(v37)) - 8;
                            if (v85 == v37) {
                                v37 = v96;
                            } else {
                                v97 = *(uint64_u *)v96;
                                *(ptr_u *)v96 = v92;
                                *(uint64_u *)v91 = v97;
                                v37 = v96;
                            }
                        }
                        v85 = v91;
                    } while ((uint64_t)v85 > (uint64_t)a1);
                }
            L_b52:
                if (v82 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v98 = *(uint64_u *)v37;
                    if (v84 != v82) {
                        *(uint64_u *)v37 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = v98;
                        v98 = *(uint64_u *)v37;
                    }
                    *(uint64_u *)v37 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = v98;
                    v82 = ((char *)(v82)) + 8;
                    v37 = ((char *)(v37)) + 8;
                    v84 = ((char *)(v84)) + 8;
                    v85 = v91;
                } else {
                    v85 = ((char *)(v91)) - 8;
                    if (v82 == a2) {
                        v99 = ((char *)(v37)) - 8;
                        v100 = *(uint64_u *)v99;
                        if (v91 != v37) {
                            v101 = *(uint64_u *)v85;
                            *(uint64_u *)v85 = v100;
                            *(uint64_u *)v99 = v101;
                            v100 = v101;
                        }
                        v84 = ((char *)(v84)) - 8;
                        *(uint64_u *)v99 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = v100;
                        v37 = v99;
                    } else {
                        v102 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = v102;
                        v82 = ((char *)(v82)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v84))) {
                sub_1412a3d00(a1, v37, a3, a4);
                v2 = a2;
                a1 = v84;
            } else {
                sub_1412a3d00(v84, a2, a3, a4);
                v2 = v37;
                a2 = v37;
                v84 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v84;
    }
    if (a1 == a2) {
        return;
    }
    v103 = ((char *)(a1)) + 8;
    if (v103 == a2) {
        return;
    }
    v104 = a1;
    do {
        v105 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v104)) + 8)));
        v106 = *(ptr_u *)(a4->f0x2f8_64 + 8);
        v107 = *(uint16_u *)(((char *)(v106)) + ((uint64_t)v105->f0x82_16 << 3) + 2);
        if (v107 >= *(uint16_u *)(((char *)(v106)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1 + 130) << 3) + 2)) {
            v108 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v103)) - 8)));
            if (v107 >= *(uint16_u *)(((char *)(v106)) + ((uint64_t)v108->f0x82_16 << 3) + 2)) {
                v109 = v103;
            } else {
                v109 = v103;
                do {
                    *(ptr_u *)v109 = v108;
                    v110 = *(ptr_u *)(a4->f0x2f8_64 + 8);
                    v108 = ((struct s_1412a0270_34 *)(*(ptr_u *)(((char *)(v109)) - 16)));
                    v109 = ((char *)(v109)) - 8;
                } while (*(uint16_u *)(((char *)(v110)) + ((uint64_t)v105->f0x82_16 << 3) + 2) < *(uint16_u *)(((char *)(v110)) + ((uint64_t)v108->f0x82_16 << 3) + 2));
            }
        } else {
            sub_140301860(a1, v103, ((char *)(v104)) + 16);
            v109 = a1;
        }
        *(ptr_u *)v109 = v105;
        v111 = ((char *)(v103)) + 8;
        v104 = v103;
        v103 = v111;
    } while (v103 != a2);
    return;
}
