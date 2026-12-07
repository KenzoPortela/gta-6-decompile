#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144116c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30760.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_144116c40(struct class_1465a8b10 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v19, v71, v73, v74, v76, v78, v80, v81, v84, v85, v86, v87, v91, v94, v98, v100,
        v102;
    bool v3, v93, v96, v99, v104, v108;
    uint64_t v5, v6, v9, v11, v20, v23, v25, v34, v38, v39, v40, v42, v50, v51, v54, v55, v57, v65, v66,
        v67, v69, v70, v77, v82, v92, v95, v97;
    void *v7, *v21, *v33, *v35, *v52, *v88, *v89;
    v256_t v8, v10, v12, v13, v14, v16, v22, v24, v26, v27, v28, v30, v36, v37, v41, v43, v44, v45, v47,
        v53, v56, v58, v59, v60, v62;
    uint128_t v15, v17, v18, v29, v31, v32, v46, v48, v49, v61, v63, v64;
    struct s_144116c40_32 *v68;
    struct s_144116c40_33 *v72;
    struct s_144116c40_34 *v75;
    struct s_144116c40_35 *v79;
    struct s_144116c40_36 *v83;
    uint8_t v90;
    int64_t v101, v103, v105, v106, v107;
    uint64_t local_60;

    if (a1->f0xe4_32 == 0) {
        sub_1402b5780(*(uint64_u *)&g_1499aad40, a1->f0xf2c_32, 0); return;
    }
    v1 = a1->f0xf08_32;
    for (;;) {
    continue_b2:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xf08_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xe4_32;
            v5 = (uint64_t)v4 << 2;
            if (a1->f0x688_32 < v4) {
                v6 = v5 - 4;
                v7 = (void *)a1 + 1680;
                v8 = concat256_128(ymm4h, xmm4);
                a1->f0x68c_32 = 0;
                v9 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
                v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v11 = 0;
                do {
                    v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                    v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                    v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                    v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v7,   v11,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
                    __unknown("unlifted vpmaskmovd mem=rw",   v7,   v11,   trunc128_256(v16),   v18,   extract128_256(v16, 128),   v17);
                    v11 = v11 + 8;
                } while (v9 != v11);
            } else {
                v19 = a1->f0x68c_32;
                if (v19 >= v4) {
                    if (v4 != 0) {
                        v20 = v5 - 4;
                        v21 = (void *)a1 + 1680;
                        v22 = concat256_128(ymm4h, xmm4);
                        v23 = ((v20 >> 2) + 8) & 0xfffffffffffffff8;
                        v24 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v25 = 0;
                        do {
                            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(v22, v22));
                            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v21,   v25,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                            __unknown("unlifted vpmaskmovd mem=rw",   v21,   v25,   trunc128_256(v30),   v32,   extract128_256(v30, 128),   v31);
                            v25 = v25 + 8;
                        } while (v23 != v25);
                    }
                } else {
                    v33 = (void *)a1 + 232;
                    v34 = (uint64_t)a1 + v5 + 232;
                    v35 = (void *)a1 + 1680;
                    if (v19 != 0) {
                        v36 = concat256_128(ymm4h, xmm4);
                        v37 = v_eq32x8(v36, v36);
                        v38 = (uint64_t)v19 + 0x3fffffffffffffff;
                        v39 = v38 & 0x3fffffffffffffff;
                        v40 = v39 - ((uint32_t)v38 & 7) + 8;
                        v41 = or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v42 = 0;
                        do {
                            v43 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
                            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v37);
                            v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
                            v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v35,   v42,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
                            __unknown("unlifted vpmaskmovd mem=rw",   v35,   v42,   trunc128_256(v47),   v49,   extract128_256(v47, 128),   v48);
                            v42 = v42 + 8;
                        } while (v40 != v42);
                        v50 = a1->f0x68c_32;
                        xmm4 = trunc128_256(v37);
                        ymm4h = extract128_256(v37, 128);
                    } else {
                        v50 = 0;
                    }
                    v51 = v50 << 2;
                    if ((uint64_t)v33 + v51 != v34) {
                        v52 = v35 + v51;
                        v53 = concat256_128(ymm4h, xmm4);
                        v54 = v5 - v51 - 4;
                        v55 = ((v54 >> 2) + 8) & 0xfffffffffffffff8;
                        v56 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v57 = 0;
                        do {
                            v58 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                            v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                            v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v_eq32x8(v53, v53));
                            v61 = ((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60));
                            v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v52,   v57,   trunc128_256(v62),   extract128_256(v62, 128),   &v63,   &v64);
                            __unknown("unlifted vpmaskmovd mem=rw",   v52,   v57,   trunc128_256(v62),   v64,   extract128_256(v62, 128),   v63);
                            v57 = v57 + 8;
                        } while (v55 != v57);
                    }
                }
            }
            a1->f0x68c_32 = v4;
            a1->f0xe4_32 = 0;
            if (a1->f0x48_16 != 0) {
                v65 = 40;
                v66 = 0;
                do {
                    v67 = a1->f0x40_64 + v65;
                    memset(*(uint64_u *)v67, 0, (uint64_t)*(uint32_u *)(v67 - 4) << 1);
                    v66 = v66 + 1;
                    v65 = v65 + 72;
                } while (v66 < a1->f0x48_16);
            }
            sub_140465670((void *)a1 + 3848);
            if (a1->f0x68c_32 == 0) {
                return;
            }
            v68 = *(ptr_u *)&g_14ab5cff8;
            v69 = 0;
            do {
                v70 = (uint64_t)a1 + (v69 << 2) + 1680;
                v71 = *(uint32_u *)v70;
                if (v71 != 0x1ffff) {
                    v72 = *(ptr_u *)&g_14ab5cff8;
                    v73 = v71 & 0x1ffff;
                    v74 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2));
                    if ((v71 ^ v74) > 0x1ffff) {
                        v75 = NULL;
                    } else {
                        v76 = v72->f0x30_32;
                        if ((v74 & v76) != v76) {
                            v75 = NULL;
                        } else {
                            v75 = (struct s_144116c40_34 *)(v73 * v72->f0x8_32 + v72->f0x0_64);
                        }
                    }
                } else {
                    v75 = NULL;
                }
                v77 = v68->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v75 - v68->f0x0_64) / v68->f0x8_32) & 0x1ffff) << 2);
                *(uint32_u *)v77 = *(uint32_u *)v77 + 0x20000;
                if (v75 == NULL) {
                    v78 = 0x1ffff;
                } else {
                    v79 = *(ptr_u *)&g_14ab5cff8;
                    v80 = (uint32_t)(((uint64_t)v75 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
                    v78 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
                }
                *(uint32_u *)v70 = v78;
                if (v75->f0x9_8 == 0) goto continue_b51;
                v75->f0x9_8 = 2;
                v81 = v75->f0x0_32;
                v82 = (uint64_t)v81 & 0x1ffff;
                if (v82 == 0x1ffff) goto continue_b51;
                v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3));
                if (v83 == NULL) goto continue_b51;
                v84 = *(uint32_u *)(v83->f0x28_64 + (v82 << 2));
                v85 = (v84 >> 17) & 0x3ff;
                if (v85 != v81 >> 22) goto continue_b51;
                v86 = v83->f0x30_32;
                v87 = v84 & v86;
                if (v87 != v86) goto continue_b51;
                v88 = (void *)v83->f0x0_64;
                if (v88 == NULL) goto continue_b51;
                v89 = v88 + (uint32_t)v82 * v83->f0x8_32;
                if ((uint8_t)sub_145044930(*(uint8_t *)(v89 + 48), *(uint32_u *)(v89 + 156)) != 0) goto continue_b51;
                v90 = v75->f0x8_8;
                if (v90 <= 3) {
                    switch ((uint64_t)v90) {
                    case 0: case 2:
                        v91 = v75->f0x4_32;
                        v92 = (uint64_t)(uint32_t)(int16_t)v91 * 336;
                        v93 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v91 >> 16) * 72 + 16) + v92 + 88)))(v89, v92, v87, v85)   == 0;
                        if (!v93) goto continue_b51;
                        break;
                    case 1: case 3:
                        v94 = v75->f0x4_32;
                        v95 = (uint64_t)(uint32_t)(int16_t)v94 * 336;
                        v96 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v94 >> 16) * 72 + 16) + v95 + 88)))(v89, v95, v87, v85)   == 0;
                        if (v96) goto continue_b51;
                        break;
                    default:
                        __unreachable();
                    }
                }
                sub_143f30760(*(uint64_u *)&g_1499aad30, v89, v75);
            continue_b51:
                v69 = v69 + 1;
            } while (v69 < a1->f0x68c_32);
            return;
        }
        v97 = v1;
        v98 = atomic_cas32((uint64_t)&a1->f0xf08_32, v1, v1 + 0x10000);
        v99 = v1 == v98;
        if (v1 != v98) {
            v1 = v99 ? v97 : (uint64_t)v98;
            continue;
        }
        v100 = ((uint32_t)a1->f0xf18_64 >> 7) & 0xffffff;
        v101 = a1->f0xf18_64;
        v102 = v100;
        while (v102 != 0) {
            if (v101 < 4294967296) {
                pause();
                v101 = a1->f0xf18_64;
            } else {
                v103 = atomic_cas64((uint64_t)&a1->f0xf18_64, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                v104 = v101 == v103;
                v105 = v104 ? v101 : v103;
                if (v101 == v105) {
                    v1 = v97;
                    goto continue_b2;
                }
                v101 = v105;
            }
            v102 = v102 - 1;
        }
        v106 = a1->f0xf18_64;
        do {
            local_60 = v106;
            for (; v106 <= 4294967295; v106 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180((void *)a1 + 3864, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    v1 = v97;
                    goto continue_b2;
                }
            }
            v107 = atomic_cas64((uint64_t)&a1->f0xf18_64, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
            v108 = v106 == v107;
            v106 = v108 ? v106 : v107;
        } while (local_60 != (uint64_t)v106);
        v1 = v97;
    }
}
