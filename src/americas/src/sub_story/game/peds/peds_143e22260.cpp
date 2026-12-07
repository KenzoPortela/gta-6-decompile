#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140a03e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/animation/animation_141bc6450.h"
#include "americas/src/sub_story/game/animation/animation_141bc6500.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/animation/animation_141bc7f80.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/peds/peds_141faa620.h"
#include "americas/src/sub_story/game/audio/audio_14209e620.h"
#include "americas/src/sub_story/game/stats/stats_14209e9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/audio/audio_14259c150.h"
#include "americas/src/sub_story/game/audio/audio_14259c2b0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/peds/peds_14544a0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_1458ae0a0.h"
#include "americas/src/sub_story/game/text/text_1458ae150.h"

void sub_143e22260(void)
{
    ((struct class_14655a238 *)((struct class_14655a238 *)&g_14ab566b0))->dtor(); return;
}

uint64_t sub_143e22270(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1498d49e0 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_1498d4aa8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1498d4aa8 = 0;
    return ((struct class_14655b860 *)((struct class_14655b860 *)&g_1498d49e0))->dtor();
}

struct class_14659e650 *sub_143e222b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57500));
}

struct class_14655bc60 *sub_143e222c0(void)
{
    struct class_14655bc60 *v1;

    v1 = (struct class_14655bc60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x28_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14655bc60_vtbl *)((void *)&g_14655bc60));
    }
    return v1;
}

struct class_14659e650 *class_14655bc60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57408));
}

void sub_143e22310(struct s_143e22310_0 *a1, struct s_143e22310_1 *a2, uint64_t a3)
{
    uint128_t xmm9;
    struct s_143e22310_0 *v1;
    uint32_t v2, v4, v12, v23, v33, v41, v46, v51, v67, v68, v69, v73, v103, v113;
    int8_t v3;
    uint64_t v5, v8, v10, v16, v17, v19, v21, v24, v29, v31, v37, v39, v44, v47, v63, v65, v70, v71, v72,
        v74, v79, v80, v81, v85, v88, v99, v101, v105, v109, v111, v115;
    int16_t v6, v14, v27, v35, v97, v107, v117;
    struct s_143e22310_33 *v7, *v9, *v25, *v118;
    void *v11, *v22, *v26, *v32, *v34, *v40, *v42, *v43, *v45, *v48, *v64, *v66, *v84, *v86, *v102, *v104,
        *v106, *v112, *v114, *v116;
    struct s_143e22310_34 *v13;
    struct s_143e22310_32 *v15, *v18, *v20, *v28, *v30, *v36, *v38, *v98, *v100, *v108, *v110;
    v256_t v49, v50, v61, v62, v75, v76, v77, v78, v82, v83, v87, v89, v90, v91, v92, v93, v94, v96;
    uint128_t v52, v53, v54, v55, v56, v57, v58, v59, v60, v95;
    int32_t v119, v121;
    bool v120;
    uint8_t local_c9;
    uint64_t local_c8;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    v3 = a3;
    do {
        v4 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 24);
        v5 = sub_14006a9c0(v4);
        if ((uint32_t)v5 != 2) {
            v6 = a2->f0x10_16;
            if (v6 != 0) {
                v7 = (struct s_143e22310_33 *)a2->f0x8_64;
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v4 ? v10 : ~v10 + v8;
                    v9 = (struct s_143e22310_33 *)(v12 < v4 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == v4) {
                    v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 8));
                    goto L_b29;
                }
            }
            v14 = a1->f0x10_16;
            if (a1->f0x0_8 == 0) {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v15 = (struct s_143e22310_32 *)a1->f0x8_64;
                v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
                v17 = 0;
                while (*(uint32_u *)(((char *)((void *)v15)) + v17) != v4) {
                    v17 = v17 + 24;
                    if (v16 == v17) {
                        v13 = NULL;
                        goto L_b29;
                    }
                }
            } else {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v18 = (struct s_143e22310_32 *)a1->f0x8_64;
                v19 = v14;
                v20 = v18;
                do {
                    v21 = v19 >> 1;
                    v22 = ((char *)((void *)v20)) + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
                    v23 = *(uint32_u *)v22;
                    v19 = v23 >= v4 ? v21 : ~v21 + v19;
                    v20 = (struct s_143e22310_32 *)(v23 < v4 ? (uint64_t)v22 + 24 : (uint64_t)v20);
                } while ((int64_t)v19 > 0);
                if ((uint64_t)v20 == (uint64_t)v18 + (uint64_t)v14 * 24) {
                    v13 = NULL;
                    goto L_b29;
                }
                if (v20->f0x0_32 != v4) {
                    v13 = NULL;
                    goto L_b29;
                }
            }
            a2->f0x0_8 = 0;
            if (v6 != a2->f0x12_16) {
                v24 = v6;
            } else {
                sub_14259c150(((struct s_140145b90_0 *)(((char *)((void *)a2)) + 8)), (uint64_t)v6 + 16, v6);
                v24 = a2->f0x10_16;
                v5 = (uint32_t)v5;
            }
            v25 = (struct s_143e22310_33 *)a2->f0x8_64;
            a2->f0x10_16 = v24 + 1;
            v26 = ((char *)((void *)v25)) + (uint64_t)(uint16_t)v24 * 24;
            *(uint32_u *)v26 = v4;
            *(uint32_u *)(((char *)(v26)) + 12) = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)(v26)) + 8));
        L_b29:
            if (__builtin_expect(!!(((v13->f0x4_32 != 0) | v3) == 0), 1)) {
                v27 = a1->f0x10_16;
                if (v27 != 0) {
                    v28 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v29 = v27;
                    v30 = v28;
                    do {
                        v31 = v29 >> 1;
                        v32 = ((char *)((void *)v30)) + ((v31 + (v29 & 0xfffffffffffffffe)) << 3);
                        v33 = *(uint32_u *)v32;
                        v29 = v33 >= v4 ? v31 : ~v31 + v29;
                        v30 = (struct s_143e22310_32 *)(v33 < v4 ? (uint64_t)v32 + 24 : (uint64_t)v30);
                    } while ((int64_t)v29 > 0);
                    if ((uint64_t)v30 != (uint64_t)v28 + (uint64_t)v27 * 24 && v30->f0x0_32 == v4) {
                        v34 = (void *)v30->f0x10_64;
                        sub_14259c2b0(v13, ((void *)(v13->f0x8_64)), v34, ((char *)(v34)) + ((uint64_t)v30->f0xc_32 << 2));
                        v5 = (uint32_t)v5;
                    }
                }
            }
            if (__builtin_expect(!!((uint32_t)v5 == 3), 0)) {
                v35 = a1->f0x10_16;
                if (v35 != 0) {
                    v36 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v37 = v35;
                    v38 = v36;
                    do {
                        v39 = v37 >> 1;
                        v40 = ((char *)((void *)v38)) + ((v39 + (v37 & 0xfffffffffffffffe)) << 3);
                        v41 = *(uint32_u *)v40;
                        v37 = v41 >= v4 ? v39 : ~v39 + v37;
                        v38 = (struct s_143e22310_32 *)(v41 < v4 ? (uint64_t)v40 + 24 : (uint64_t)v38);
                    } while ((int64_t)v37 > 0);
                    if ((uint64_t)v38 != (uint64_t)v36 + (uint64_t)v35 * 24 && v38->f0x0_32 == v4) {
                        v42 = (void *)v38->f0x10_64;
                        sub_14259c2b0(v13, ((void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64)), v42, ((char *)(v42)) + ((uint64_t)v38->f0xc_32 << 2));
                        v43 = (void *)v13->f0x8_64;
                        v44 = v13->f0x4_32;
                        sub_1417465d0(v43, ((char *)(v43)) + (v44 << 2), v44);
                        v45 = (void *)v13->f0x8_64;
                        v46 = v13->f0x4_32;
                        local_c9 = v3;
                        v47 = (uint64_t)v46 << 2;
                        v48 = ((char *)(v45)) + v47;
                        if (v46 == 0) {
                            v49 = concat256_128(__clobbered_ymm9h, xmm9);
                            v50 = v_eq32x8(v49, v49);
                            v51 = 0;
                            xmm9 = trunc128_256(v50);
                            v52 = 0;
                            v53 = u128(0x8000000000000000, 0x8000000000000000);
                            v54 = u128(0x8000000000000000, 0x8000000000000000);
                            v55 = 0;
                            v56 = extract128_256(v50, 128);
                            v57 = u128(0x1, 0x0);
                            v58 = u128(0x3, 0x2);
                            v59 = u128(0x5, 0x4);
                            v60 = u128(0x7, 0x6);
                        } else {
                            v61 = concat256_128(__clobbered_ymm9h, xmm9);
                            v62 = v_eq32x8(v61, v61);
                            v63 = v47 - 4;
                            v64 = ((char *)(v45)) - 4;
                            v65 = 8;
                            for (;;) {
                                if (v63 == 0) {
                                    v51 = v46;
                                    xmm9 = trunc128_256(v62);
                                    v52 = 0;
                                    v53 = u128(0x8000000000000000, 0x8000000000000000);
                                    v54 = u128(0x8000000000000000, 0x8000000000000000);
                                    v55 = 0;
                                    v56 = extract128_256(v62, 128);
                                    v57 = u128(0x1, 0x0);
                                    v58 = u128(0x3, 0x2);
                                    v59 = u128(0x5, 0x4);
                                    v60 = u128(0x7, 0x6);
                                    goto L_b72;
                                }
                                v66 = ((char *)(v64)) + 4;
                                v67 = *(uint32_u *)v66;
                                if (v67 != *(uint32_u *)(((char *)(v64)) + 8)) {
                                    v63 = v63 - 4;
                                    v64 = v66;
                                    v65 = v65 + 4;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v64 + 12 == (uint64_t)v48) {
                                v51 = v46;
                                v48 = ((char *)(v66)) + 4;
                                xmm9 = trunc128_256(v62);
                                v52 = 0;
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v54 = u128(0x8000000000000000, 0x8000000000000000);
                                v55 = 0;
                                v56 = extract128_256(v62, 128);
                                v57 = u128(0x1, 0x0);
                                v58 = u128(0x3, 0x2);
                                v59 = u128(0x5, 0x4);
                                v60 = u128(0x7, 0x6);
                            } else {
                                v68 = v67;
                                do {
                                    v69 = *(uint32_u *)(((char *)(v45)) + v65);
                                    if (v68 != v69) {
                                        v66 = ((char *)(v66)) + 4;
                                        *(uint32_u *)v66 = v69;
                                    }
                                    v65 = v65 + 4;
                                    v68 = v69;
                                } while (v47 != v65);
                                v45 = (void *)v13->f0x8_64;
                                v51 = v13->f0x4_32;
                                v48 = ((char *)(v66)) + 4;
                                xmm9 = trunc128_256(v62);
                                v52 = 0;
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v54 = u128(0x8000000000000000, 0x8000000000000000);
                                v55 = 0;
                                v56 = extract128_256(v62, 128);
                                v57 = u128(0x1, 0x0);
                                v58 = u128(0x3, 0x2);
                                v59 = u128(0x5, 0x4);
                                v60 = u128(0x7, 0x6);
                            }
                        }
                    L_b72:
                        v70 = (uint64_t)v48 - (uint64_t)v45;
                        v71 = v70 >> 2;
                        local_c8 = v71;
                        if (v51 >= (uint32_t)(v70 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v70 >> 2);
                            v3 = v3;
                        } else {
                            v72 = (uint32_t)(v70 >> 2);
                            if (v13->f0x0_32 < (uint32_t)(v70 >> 2)) {
                                v45 = (void *)sub_144d9c140(4, v72 << 2);
                                v73 = v13->f0x4_32;
                                if (__builtin_expect(!!(v73 != 0), 0)) {
                                    memcpy(v45, ((void *)(v13->f0x8_64)), (uint64_t)v73 << 2);
                                }
                                v74 = v13->f0x8_64;
                                v75 = concat256_128(__clobbered_ymm9h, xmm9);
                                v76 = v_eq32x8(v75, v75);
                                if (v74 != 0) {
                                    sub_144d9c130(v74);
                                    v77 = concat256_128(__clobbered_ymm9h, trunc128_256(v76));
                                    v78 = v_eq32x8(v77, v77);
                                    xmm9 = trunc128_256(v78);
                                    v56 = extract128_256(v78, 128);
                                } else {
                                    xmm9 = trunc128_256(v76);
                                    v56 = extract128_256(v76, 128);
                                }
                                v13->f0x8_64 = (uint64_t)v45;
                                v13->f0x0_32 = (uint32_t)(v70 >> 2);
                                v51 = v13->f0x4_32;
                                v53 = u128(0x8000000000000000, 0x8000000000000000);
                                v54 = u128(0x8000000000000000, 0x8000000000000000);
                                v52 = 0;
                                v55 = 0;
                                v57 = u128(0x1, 0x0);
                                v58 = u128(0x3, 0x2);
                                v59 = u128(0x5, 0x4);
                                v60 = u128(0x7, 0x6);
                            }
                            if (v51 == (uint32_t)(v70 >> 2)) {
                                v13->f0x4_32 = (uint32_t)(v70 >> 2);
                                v3 = v3;
                            } else {
                                v79 = (uint64_t)v51 << 2;
                                v80 = (v72 << 2) - v79 - 4;
                                v81 = ((v80 >> 2) + 8) & 0xfffffffffffffff8;
                                v82 = concat256_128(v54, v53);
                                v83 = or256(v82, v_lshr64x4(v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0), 2));
                                v84 = ((char *)(v45)) + v79;
                                v85 = 0;
                                do {
                                    v86 = ((char *)(v84)) + 28;
                                    v87 = concat256_128(v55, v52);
                                    v88 = v85 + 8;
                                    v89 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                                    v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v84 + 24), (uint128_t)(uint64_t)v86, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v84 + 16), (uint128_t)((uint64_t)v84 + 20), 0, 2)), v87)), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v84 + 8), (uint128_t)((uint64_t)v84 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v84, (uint128_t)((uint64_t)v84 + 4), 0, 2)), v87)));
                                    v91 = concat256_128(v56, xmm9);
                                    v92 = xor256(v91, v_shuffle64x4(v90, v90, 0, 2, 1, 3));
                                    v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v82, or256(v89, concat256_128(v60, v59))), v83)), v_truncsats32to16x8(v_sgt64x4(xor256(v82, or256(v89, concat256_128(v58, v57))), v83)));
                                    v94 = xor256(v91, v_shuffle64x4(v93, v93, 0, 2, 1, 3));
                                    v95 = (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                                    v96 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v95, v95, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v84,   trunc128_256(v96),   v52,   extract128_256(v96, 128),   v55);
                                    v84 = ((char *)(v84)) + 32;
                                    v85 = v88;
                                } while (v81 != v85);
                                v13->f0x4_32 = (uint32_t)(v70 >> 2);
                                v3 = v3;
                            }
                        }
                    }
                }
            } else if ((uint32_t)v5 == 1) {
                if (v3 != 0) {
                    v97 = a1->f0x10_16;
                    if (v97 != 0) {
                        v98 = (struct s_143e22310_32 *)a1->f0x8_64;
                        v99 = v97;
                        v100 = v98;
                        do {
                            v101 = v99 >> 1;
                            v102 = ((char *)((void *)v100)) + ((v101 + (v99 & 0xfffffffffffffffe)) << 3);
                            v103 = *(uint32_u *)v102;
                            v99 = v103 >= v4 ? v101 : ~v101 + v99;
                            v100 = (struct s_143e22310_32 *)(v103 < v4 ? (uint64_t)v102 + 24 : (uint64_t)v100);
                        } while ((int64_t)v99 > 0);
                        if ((uint64_t)v100 != (uint64_t)v98 + (uint64_t)v97 * 24 && v100->f0x0_32 == v4) {
                            v13->f0x4_32 = 0;
                            v104 = (void *)v100->f0x10_64;
                            v105 = v100->f0xc_32;
                            v106 = (void *)v13->f0x8_64;
                            sub_14259c2b0(v13, v106, v104, ((char *)(v104)) + (v105 << 2));
                        }
                    }
                }
            } else if ((uint32_t)v5 == 0 && v3 != 0) {
                v107 = a1->f0x10_16;
                if (v107 != 0) {
                    v108 = (struct s_143e22310_32 *)a1->f0x8_64;
                    v109 = v107;
                    v110 = v108;
                    do {
                        v111 = v109 >> 1;
                        v112 = ((char *)((void *)v110)) + ((v111 + (v109 & 0xfffffffffffffffe)) << 3);
                        v113 = *(uint32_u *)v112;
                        v109 = v113 >= v4 ? v111 : ~v111 + v109;
                        v110 = (struct s_143e22310_32 *)(v113 < v4 ? (uint64_t)v112 + 24 : (uint64_t)v110);
                    } while ((int64_t)v109 > 0);
                    if ((uint64_t)v110 != (uint64_t)v108 + (uint64_t)v107 * 24 && v110->f0x0_32 == v4) {
                        v114 = (void *)v110->f0x10_64;
                        v115 = v110->f0xc_32;
                        v116 = (void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64);
                        sub_14259c2b0(v13, v116, v114, ((char *)(v114)) + (v115 << 2));
                    }
                }
            }
        }
        if (a2->f0x0_8 != 0) goto continue_b7;
        v117 = a2->f0x10_16;
        if (v117 != 0) {
            v118 = (struct s_143e22310_33 *)a2->f0x8_64;
            sub_141c34b00(v118, ((struct s_1409cd730_0 *)(((char *)((void *)v118)) + (uint64_t)v117 * 24)), v117);
        }
        a2->f0x0_8 = 1;
    continue_b7:
        v119 = v2 + 1;
        v120 = v119 >= v1->f0x10_16;
        v121 = v120 ? 0 : v119;
        v1 = v120 ? NULL : v1;
        v2 = v121;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_143e22a80(struct s_143e22a80_0 *a1, struct s_143e22a80_1 *a2, uint64_t a3)
{
    struct s_143e22a80_0 *v1;
    uint32_t v2, v4, v12, v23, v33, v41, v46, v49, v54, v56, v57, v60, v69, v79;
    uint8_t v3;
    uint64_t v5, v8, v10, v16, v17, v19, v21, v24, v29, v31, v37, v39, v44, v45, v47, v50, v52, v55, v58,
        v62, v65, v67, v71, v75, v77, v81;
    uint16_t v6, v14, v27, v35, v63, v73, v83;
    struct s_143e22a80_33 *v7, *v9, *v25, *v84;
    void *v11, *v22, *v26, *v32, *v34, *v40, *v42, *v43, *v48, *v51, *v53, *v59, *v61, *v68, *v70, *v72,
        *v78, *v80, *v82;
    struct s_143e22a80_34 *v13;
    struct s_143e22a80_32 *v15, *v18, *v20, *v28, *v30, *v36, *v38, *v64, *v66, *v74, *v76;
    int32_t v85, v87;
    bool v86;
    uint8_t local_49;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    v3 = a3;
    do {
        v4 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 24);
        v5 = sub_14006a9c0(v4);
        if ((uint32_t)v5 != 2) {
            v6 = a2->f0x10_16;
            if (v6 != 0) {
                v7 = (struct s_143e22a80_33 *)a2->f0x8_64;
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v4 ? v10 : ~v10 + v8;
                    v9 = (struct s_143e22a80_33 *)(v12 < v4 ? (uint64_t)v11 + 24 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == v4) {
                    v13 = ((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 8));
                    goto L_b29;
                }
            }
            v14 = a1->f0x10_16;
            if (a1->f0x0_8 == 0) {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v15 = (struct s_143e22a80_32 *)a1->f0x8_64;
                v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
                v17 = 0;
                while (*(uint32_u *)(((char *)((void *)v15)) + v17) != v4) {
                    v17 = v17 + 24;
                    if (v16 == v17) {
                        v13 = NULL;
                        goto L_b29;
                    }
                }
            } else {
                if (v14 == 0) {
                    v13 = NULL;
                    goto L_b29;
                }
                v18 = (struct s_143e22a80_32 *)a1->f0x8_64;
                v19 = v14;
                v20 = v18;
                do {
                    v21 = v19 >> 1;
                    v22 = ((char *)((void *)v20)) + ((v21 + (v19 & 0xfffffffffffffffe)) << 3);
                    v23 = *(uint32_u *)v22;
                    v19 = v23 >= v4 ? v21 : ~v21 + v19;
                    v20 = (struct s_143e22a80_32 *)(v23 < v4 ? (uint64_t)v22 + 24 : (uint64_t)v20);
                } while ((int64_t)v19 > 0);
                if ((uint64_t)v20 == (uint64_t)v18 + (uint64_t)v14 * 24) {
                    v13 = NULL;
                    goto L_b29;
                }
                if (v20->f0x0_32 != v4) {
                    v13 = NULL;
                    goto L_b29;
                }
            }
            a2->f0x0_8 = 0;
            if (v6 != a2->f0x12_16) {
                v24 = v6;
            } else {
                sub_142774ea0(((struct s_142774ea0_0 *)(((char *)((void *)a2)) + 8)), (uint64_t)v6 + 16, v6);
                v24 = a2->f0x10_16;
                v5 = (uint32_t)v5;
            }
            v25 = (struct s_143e22a80_33 *)a2->f0x8_64;
            a2->f0x10_16 = v24 + 1;
            v26 = ((char *)((void *)v25)) + (uint64_t)(uint16_t)v24 * 24;
            *(uint32_u *)v26 = v4;
            *(uint32_u *)(((char *)(v26)) + 12) = 0;
            v13 = ((struct s_140003fc0_0 *)(((char *)(v26)) + 8));
        L_b29:
            if (((v13->f0x4_32 != 0) | v3) == 0) {
                v27 = a1->f0x10_16;
                if (v27 != 0) {
                    v28 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v29 = v27;
                    v30 = v28;
                    do {
                        v31 = v29 >> 1;
                        v32 = ((char *)((void *)v30)) + ((v31 + (v29 & 0xfffffffffffffffe)) << 3);
                        v33 = *(uint32_u *)v32;
                        v29 = v33 >= v4 ? v31 : ~v31 + v29;
                        v30 = (struct s_143e22a80_32 *)(v33 < v4 ? (uint64_t)v32 + 24 : (uint64_t)v30);
                    } while ((int64_t)v29 > 0);
                    if ((uint64_t)v30 != (uint64_t)v28 + (uint64_t)v27 * 24 && v30->f0x0_32 == v4) {
                        v34 = (void *)v30->f0x10_64;
                        sub_143e230f0(v13, ((void *)(v13->f0x8_64)), v34, ((char *)(v34)) + ((uint64_t)v30->f0xc_32 << 2));
                        v5 = (uint32_t)v5;
                    }
                }
            }
            if ((uint32_t)v5 == 3) {
                v35 = a1->f0x10_16;
                if (v35 != 0) {
                    v36 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v37 = v35;
                    v38 = v36;
                    do {
                        v39 = v37 >> 1;
                        v40 = ((char *)((void *)v38)) + ((v39 + (v37 & 0xfffffffffffffffe)) << 3);
                        v41 = *(uint32_u *)v40;
                        v37 = v41 >= v4 ? v39 : ~v39 + v37;
                        v38 = (struct s_143e22a80_32 *)(v41 < v4 ? (uint64_t)v40 + 24 : (uint64_t)v38);
                    } while ((int64_t)v37 > 0);
                    if (__builtin_expect(!!((uint64_t)v38 != (uint64_t)v36 + (uint64_t)v35 * 24 && v38->f0x0_32 == v4), 0)) {
                        v42 = (void *)v38->f0x10_64;
                        sub_143e230f0(v13, ((void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64)), v42, ((char *)(v42)) + ((uint64_t)v38->f0xc_32 << 2));
                        v43 = (void *)v13->f0x8_64;
                        v44 = v13->f0x4_32;
                        sub_14352db80(v43, ((char *)(v43)) + (v44 << 2), v44);
                        v45 = v13->f0x8_64;
                        v46 = v13->f0x4_32;
                        v47 = (uint64_t)v46 << 2;
                        v48 = (void *)(v45 + v47);
                        if (v46 == 0) {
                            v49 = 0;
                        } else {
                            local_49 = v3;
                            v50 = v47 - 4;
                            v51 = (void *)(v45 - 4);
                            v52 = 8;
                            for (;;) {
                                if (v50 == 0) {
                                    v49 = v46;
                                    v3 = v3;
                                    goto L_b74;
                                }
                                v53 = ((char *)(v51)) + 4;
                                v54 = *(uint32_u *)v53;
                                v55 = v52 + 4;
                                if (v54 != *(uint32_u *)(((char *)(v51)) + 8)) {
                                    v50 = v50 - 4;
                                    v51 = v53;
                                    v52 = v55;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v51 + 12 == (uint64_t)v48) {
                                v49 = v46;
                                v3 = v3;
                                v48 = ((char *)(v53)) + 4;
                            } else {
                                v3 = v3;
                                v56 = v54;
                                do {
                                    v57 = *(uint32_u *)(v45 + v52);
                                    if (v56 != v57) {
                                        v53 = ((char *)(v53)) + 4;
                                        *(uint32_u *)v53 = v57;
                                    }
                                    v52 = v52 + 4;
                                    v56 = v57;
                                } while (v47 != v52);
                                v49 = v13->f0x4_32;
                                v48 = ((char *)(v53)) + 4;
                            }
                        }
                    L_b74:
                        v58 = (uint64_t)v48 - v45;
                        if (v49 >= (uint32_t)(v58 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v58 >> 2);
                        } else if (v13->f0x0_32 >= (uint32_t)(v58 >> 2)) {
                            v13->f0x4_32 = (uint32_t)(v58 >> 2);
                        } else {
                            v59 = (void *)sub_144d9c140(4, v58 & 0x3fffffffc);
                            v60 = v13->f0x4_32;
                            if (__builtin_expect(!!(v60 != 0), 0)) {
                                v61 = (void *)v13->f0x8_64;
                                if (v60 != 1) {
                                    memcpy(v59, v61, (uint64_t)v60 << 2);
                                } else {
                                    *(uint32_u *)v59 = *(uint32_u *)v61;
                                }
                            }
                            v62 = v13->f0x8_64;
                            if (__builtin_expect(!!(v62 != 0), 0)) {
                                sub_144d9c130(v62);
                            }
                            v13->f0x8_64 = (uint64_t)v59;
                            v13->f0x0_32 = (uint32_t)(v58 >> 2);
                            v13->f0x4_32 = (uint32_t)(v58 >> 2);
                        }
                    }
                }
            } else if ((uint32_t)v5 == 1) {
                if (v3 != 0) {
                    v63 = a1->f0x10_16;
                    if (v63 != 0) {
                        v64 = (struct s_143e22a80_32 *)a1->f0x8_64;
                        v65 = v63;
                        v66 = v64;
                        do {
                            v67 = v65 >> 1;
                            v68 = ((char *)((void *)v66)) + ((v67 + (v65 & 0xfffffffffffffffe)) << 3);
                            v69 = *(uint32_u *)v68;
                            v65 = v69 >= v4 ? v67 : ~v67 + v65;
                            v66 = (struct s_143e22a80_32 *)(v69 < v4 ? (uint64_t)v68 + 24 : (uint64_t)v66);
                        } while ((int64_t)v65 > 0);
                        if ((uint64_t)v66 != (uint64_t)v64 + (uint64_t)v63 * 24 && v66->f0x0_32 == v4) {
                            v13->f0x4_32 = 0;
                            v70 = (void *)v66->f0x10_64;
                            v71 = v66->f0xc_32;
                            v72 = (void *)v13->f0x8_64;
                            sub_143e230f0(v13, v72, v70, ((char *)(v70)) + (v71 << 2));
                        }
                    }
                }
            } else if ((uint32_t)v5 == 0 && v3 != 0) {
                v73 = a1->f0x10_16;
                if (v73 != 0) {
                    v74 = (struct s_143e22a80_32 *)a1->f0x8_64;
                    v75 = v73;
                    v76 = v74;
                    do {
                        v77 = v75 >> 1;
                        v78 = ((char *)((void *)v76)) + ((v77 + (v75 & 0xfffffffffffffffe)) << 3);
                        v79 = *(uint32_u *)v78;
                        v75 = v79 >= v4 ? v77 : ~v77 + v75;
                        v76 = (struct s_143e22a80_32 *)(v79 < v4 ? (uint64_t)v78 + 24 : (uint64_t)v76);
                    } while ((int64_t)v75 > 0);
                    if ((uint64_t)v76 != (uint64_t)v74 + (uint64_t)v73 * 24 && v76->f0x0_32 == v4) {
                        v80 = (void *)v76->f0x10_64;
                        v81 = v76->f0xc_32;
                        v82 = (void *)(((uint64_t)v13->f0x4_32 << 2) + v13->f0x8_64);
                        sub_143e230f0(v13, v82, v80, ((char *)(v80)) + (v81 << 2));
                    }
                }
            }
        }
        if (a2->f0x0_8 != 0) goto continue_b7;
        v83 = a2->f0x10_16;
        if (v83 != 0) {
            v84 = (struct s_143e22a80_33 *)a2->f0x8_64;
            sub_141de9210(v84, ((char *)((void *)v84)) + (uint64_t)v83 * 24, v83);
        }
        a2->f0x0_8 = 1;
    continue_b7:
        v85 = v2 + 1;
        v86 = v85 >= v1->f0x10_16;
        v87 = v86 ? 0 : v85;
        v1 = v86 ? NULL : v1;
        v2 = v87;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void *sub_143e22fc0(struct s_143e22fc0_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v16, v17, v18;
    void *v2, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    if (a1->f0x28_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v2 = (void *)a1->f0x20_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) != a2) goto continue_143e2302b;
                    v14 = v13 | (v7 << 4);
                    if (__builtin_expect(!!(v14 == -1), 1)) {
                        v3 = v1 << 4;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v16 = v1 << 4;
                    if (__builtin_expect(!!(v14 == v16), 0)) {
                        v3 = v14;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v3 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf)))) goto continue_143e230d7;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 80 + a1->f0x10_64);
                        }
                        return NULL;
                    continue_143e230d7:
                        v17 = v3 + 1;
                        v3 = v17;
                    } while (v16 != v3);
                    v3 = v16;
                    v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                    if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 80 + a1->f0x10_64);
                    }
                    return NULL;
                continue_143e2302b:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
    if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 80 + a1->f0x10_64);
    }
    return NULL;
}

void sub_143e230f0(struct s_143e230f0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v11, v14, v15, v16, v18, v20, v21, v23, v24;
    void *v3, *v6, *v7, *v10, *v12, *v13, *v17, *v22;
    uint32_t v5, v8, v9, v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v2;
    v6 = ((char *)(v3)) + (v4 << 2);
    if (__builtin_expect(!!(v5 <= a1->f0x0_32), 0)) {
        v7 = v3;
        v8 = v4;
    } else {
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)v6;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v9 = a1->f0x4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (void *)a1->f0x8_64;
            if (v9 != 1) {
                memcpy(v7, v10, (uint64_t)v9 << 2);
            } else {
                *(uint32_u *)v7 = *(uint32_u *)v10;
            }
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v4 = a1->f0x4_32;
        v8 = v4;
    }
    if (v6 == a2) {
        v12 = ((char *)(v7)) + (v4 << 2);
        v13 = a3;
        v14 = v1;
    } else {
        v15 = (uint64_t)a2 - (uint64_t)v3;
        v16 = v4 << 2;
        v17 = ((char *)(v7)) + v16;
        v18 = v15 & 0x3fffffffc;
        v12 = ((char *)(v7)) + v18;
        v19 = v8 - (uint32_t)(v15 >> 2);
        v20 = (uint32_t)(v1 >> 2);
        if (v19 >= (uint32_t)(v1 >> 2)) {
            v21 = v20 << 2;
            v22 = ((char *)(v17)) - v21;
            memcpy(v17, v22, v21);
            v23 = (uint64_t)v22 - (uint64_t)v12;
            memmove(((char *)(v17)) - v23, v12, v23);
            v13 = a3;
            v14 = v1;
        } else {
            v24 = (uint64_t)v19 << 2;
            memcpy(((char *)(v17)) + (v20 << 2) - v24, v12, v16 - v18);
            v13 = ((char *)(a3)) + v24;
            memcpy(v12, a3, v24);
            v12 = ((char *)(v12)) + v24;
            v14 = (uint64_t)a4 - (uint64_t)v13;
        }
    }
    memcpy(v12, v13, v14);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}

struct class_14655bc40 *sub_143e23280(void)
{
    struct class_14655bc40 *v1;

    v1 = (struct class_14655bc40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x28_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14655bc40_vtbl *)((void *)&g_14655bc40));
    }
    return v1;
}

void class_14655bc40::vf0(struct s_143e232c0_1 *a2, struct s_143e232c0_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v7, v8, v9, v10, v11, v16, v19, v24;
    bool v2, v12;
    uint64_t v3, v15, v17, v18, v20, v22, v25, v28, v29, v32, v33, v36, v37, v39, v40, v41, v42, v43,
        v46, v47, v50, v53, v54, v57, v60, v61, v64, v67, v68, v71, v72, v75, v76, v79, v80, v83, v84,
        v86, v87, v88, v89;
    uint16_t v5, v6, v26, v34, v44, v51, v58, v65, v73, v81;
    int64_t v13;
    void *v14, *v27, *v30, *v31, *v35, *v38, *v45, *v48, *v49, *v52, *v55, *v56, *v59, *v62, *v63, *v66,
        *v69, *v70, *v74, *v77, *v78, *v82, *v85;
    struct s_14544a0e0_0 *v21;
    struct s_143e232c0_32 *v23;
    uint8_t local_5ca8[23568];
    uint8_t local_98;
    uint8_t local_90[12];
    uint8_t local_80;
    uint8_t local_78[32];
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
    local_58 = xmm6;
    v1 = a2->f0x0_32;
    *(ptr_u *)&local_78[16] = a2;
    a3->f0x0_32 = v1;
    a3->f0x4_32 = a2->f0x4_32;
    a3->f0x23_8 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[8] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    local_98 = 1;
    local_80 = 1;
    v2 = a4 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        __chkstk();
        v5 = a2->f0x38_16;
        if (v5 != 0) {
            sub_14259c150(((struct s_140145b90_0 *)(local_90)), v5, 0);
        }
        v6 = a2->f0x50_16;
        if (v6 != 0) {
            sub_142774ea0(((struct s_142774ea0_0 *)(local_78)), v6, 0);
        }
        a2 = ((struct s_143e232c0_1 *)(*(ptr_u *)&local_78[16]));
        v3 = (uint64_t)local_5ca8;
        v4 = 128;
    }
    *(ptr_u *)&local_78[24] = a3;
    v7 = 0;
    do {
        if (a3->f0x4_32 == 0) {
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                a3->f0x4_32 = v8;
            }
        }
        if (a3->f0x18_32 == 0) {
            v9 = a2->f0x18_32;
            if (v9 != 0) {
                a3->f0x18_32 = v9;
            }
        }
        if (a3->f0x24_32 == 0) {
            v10 = a2->f0x24_32;
            if (v10 != 0) {
                a3->f0x24_32 = v10;
            }
        }
        if (a3->f0x1c_32 == 0) {
            v11 = a2->f0x1c_32;
            if (v11 != 0) {
                a3->f0x1c_32 = v11;
                a3->f0x20_8 = a2->f0x20_8;
                a3->f0x21_8 = a2->f0x21_8;
                a3->f0x22_8 = a2->f0x22_8;
            }
        }
        if (a3->f0x23_8 == 0) {
            a3->f0x23_8 = a2->f0x23_8;
        }
        if (!v2) {
            v12 = (uint64_t)a2 == *(uint64_u *)&local_78[16];
            sub_143e22310(((struct s_143e22310_0 *)(((char *)((void *)a2)) + 40)), ((struct s_143e22310_1 *)(&local_98)), v12);
            sub_143e22a80(((struct s_143e22a80_0 *)(((char *)((void *)a2)) + 64)), ((struct s_143e22a80_1 *)(&local_80)), v12);
            if ((int32_t)a2->f0xc_32 >= 1) {
                v13 = 0;
                do {
                    v14 = (void *)(v13 * 184 + a2->f0x10_64);
                    v15 = (uint64_t)v7 * 184;
                    if (v7 != 0) {
                        v16 = *(uint32_u *)v14;
                        v17 = v3;
                        v18 = v15;
                        do {
                            if (*(uint32_u *)v17 == v16) {
                                sub_143e23ab0(((struct s_143e23ab0_0 *)(v17)), ((struct s_143e23ab0_1 *)(v14)));
                                goto L_b32;
                            }
                            v17 = v17 + 184;
                            v18 = v18 - 184;
                        } while (v18 != 0);
                    }
                    if (v7 >= v4) goto continue_b33;
                    v7 = v7 + 1;
                    if (v3 == 0) goto continue_b33;
                    sub_14544a0e0(((struct s_1427ca870_33 *)(v15 + v3)), ((struct s_1427ca870_33 *)(v14)));
                L_b32:
                continue_b33:
                    v13 = v13 + 1;
                } while (v13 < (int32_t)a2->f0xc_32);
            }
        }
        v19 = a2->f0x4_32;
        a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
        if (v19 == 0) break;
        a2 = (struct s_143e232c0_1 *)sub_143e24460(this, v19);
    } while (a2 != NULL);
    *(uint64_u *)&local_5ca8[23560] = v7;
    if (!v2) {
        if (v7 != 0) {
            v20 = *(uint64_u *)&local_5ca8[23560] * 184;
            v21 = (struct s_14544a0e0_0 *)sub_144d9c140(8, v20);
            *(ptr_u *)&local_5ca8[23552] = v21;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = v3;
            do {
                if (v21 != NULL) {
                    sub_14544a0e0(v21, ((struct s_1427ca870_33 *)(v22)));
                }
                v21 = ((struct s_1427ca870_33 *)(((char *)((void *)v21)) + 184));
                v22 = v22 + 184;
                v20 = v20 - 184;
            } while (v20 != 0);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            v23 = (struct s_143e232c0_32 *)a3->f0x10_64;
            v24 = a3->f0xc_32;
            if (v24 != 0) {
                v25 = (uint64_t)v24 * 184 + (uint64_t)v23;
                do {
                    v26 = v23->f0xb2_16;
                    if (v26 != 0) {
                        v27 = (void *)v23->f0xa8_64;
                        v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
                        v29 = 0;
                        do {
                            v30 = ((char *)(v27)) + v29;
                            *(uint32_u *)(((char *)(v30)) + 12) = 0;
                            v31 = ((char *)(v30)) + 16;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint32_u *)(((char *)(v30)) + 8) = 0;
                            *(uint64_u *)v31 = 0;
                            v29 = v29 + 24;
                        } while (v28 != v29);
                        if (v27 != NULL) {
                            sub_144d9c130(((uint64_t)(v27)));
                        }
                    }
                    if (v23->f0x9a_16 != 0) {
                        v33 = v23->f0x90_64;
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    }
                    v34 = v23->f0x82_16;
                    if (v34 != 0) {
                        v35 = (void *)v23->f0x78_64;
                        v36 = (uint32_t)v34 << 5;
                        v37 = 0;
                        do {
                            v38 = ((char *)(v35)) + v37;
                            if (*(uint16_u *)(((char *)(v38)) + 26) == 0) goto continue_b60;
                            v39 = *(uint64_u *)(((char *)(v38)) + 16);
                            if (v39 != 0) {
                                sub_144d9c130(v39);
                            }
                        continue_b60:
                            v37 = v37 + 32;
                        } while (v36 != v37);
                        if (v35 != NULL) {
                            sub_144d9c130(((uint64_t)(v35)));
                        }
                    }
                    a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
                    if (v23->f0x6a_16 != 0) {
                        v40 = v23->f0x60_64;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                    }
                    v23->f0x4c_32 = 0;
                    v41 = v23->f0x50_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    v23->f0x48_32 = 0;
                    v23->f0x50_64 = 0;
                    sub_14512ad40(((struct s_140a02000_0 *)(((char *)((void *)v23)) + 8)));
                    v23 = ((struct s_143e232c0_32 *)(((char *)((void *)v23)) + 184));
                } while ((uint64_t)v23 != v25);
                v23 = (struct s_143e232c0_32 *)a3->f0x10_64;
            }
            v42 = ((uint64_t)v7 << 32) | v7;
            a3->f0xc_32 = 0;
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            v43 = *(uint64_u *)&local_5ca8[23552];
            a3->f0x8_64 = v42;
            a3->f0x10_64 = v43;
        }
        a3->f0x28_8 = local_98;
        v44 = a3->f0x3a_16;
        if (v44 != 0) {
            v45 = (void *)a3->f0x30_64;
            v46 = (uint64_t)((uint32_t)v44 << 3) * 3;
            v47 = 0;
            do {
                v48 = ((char *)(v45)) + v47;
                *(uint32_u *)(((char *)(v48)) + 12) = 0;
                v49 = ((char *)(v48)) + 16;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v48)) + 8) = 0;
                *(uint64_u *)v49 = 0;
                v47 = v47 + 24;
            } while (v46 != v47);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            if (v45 != NULL) {
                sub_144d9c130(((uint64_t)(v45)));
            }
        }
        a3->f0x30_64 = *(uint64_u *)local_90;
        a3->f0x38_32 = *(uint32_u *)&local_90[8];
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        local_98 = 1;
        a3->f0x40_8 = local_80;
        v51 = a3->f0x52_16;
        if (v51 != 0) {
            v52 = (void *)a3->f0x48_64;
            v53 = (uint64_t)((uint32_t)v51 << 3) * 3;
            v54 = 0;
            do {
                v55 = ((char *)(v52)) + v54;
                *(uint32_u *)(((char *)(v55)) + 12) = 0;
                v56 = ((char *)(v55)) + 16;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)(((char *)(v55)) + 8) = 0;
                *(uint64_u *)v56 = 0;
                v54 = v54 + 24;
            } while (v53 != v54);
            a3 = ((struct s_143e232c0_2 *)(*(ptr_u *)&local_78[24]));
            if (v52 != NULL) {
                sub_144d9c130(((uint64_t)(v52)));
            }
        }
        a3->f0x48_64 = *(uint64_u *)local_78;
        a3->f0x50_32 = *(uint32_u *)&local_78[8];
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 0;
        local_80 = 1;
    }
    if (*(uint32_u *)(*(uint64_u *)&local_78[16] + 28) == 0xfcef23e3) {
        a3->f0x1c_32 = 0;
    }
    v58 = *(uint16_u *)&local_78[10];
    if (v58 != 0) {
        v59 = *(ptr_u *)local_78;
        v60 = (uint64_t)((uint32_t)v58 << 3) * 3;
        v61 = 0;
        do {
            v62 = ((char *)(v59)) + v61;
            *(uint32_u *)(((char *)(v62)) + 12) = 0;
            v63 = ((char *)(v62)) + 16;
            v64 = *(uint64_u *)v63;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            *(uint32_u *)(((char *)(v62)) + 8) = 0;
            *(uint64_u *)v63 = 0;
            v61 = v61 + 24;
        } while (v60 != v61);
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
    }
    v65 = *(uint16_u *)&local_90[10];
    if (v65 != 0) {
        v66 = *(ptr_u *)local_90;
        v67 = (uint64_t)((uint32_t)v65 << 3) * 3;
        v68 = 0;
        do {
            v69 = ((char *)(v66)) + v68;
            *(uint32_u *)(((char *)(v69)) + 12) = 0;
            v70 = ((char *)(v69)) + 16;
            v71 = *(uint64_u *)v70;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            *(uint32_u *)(((char *)(v69)) + 8) = 0;
            *(uint64_u *)v70 = 0;
            v68 = v68 + 24;
        } while (v67 != v68);
        if (v66 != NULL) {
            sub_144d9c130(((uint64_t)(v66)));
        }
    }
    if (v7 == 0) {
        return;
    }
    v72 = *(uint64_u *)&local_5ca8[23560] * 184 + v3;
    do {
        v73 = *(uint16_u *)(v3 + 178);
        if (v73 != 0) {
            v74 = *(ptr_u *)(v3 + 168);
            v75 = (uint64_t)((uint32_t)v73 << 3) * 3;
            v76 = 0;
            do {
                v77 = ((char *)(v74)) + v76;
                *(uint32_u *)(((char *)(v77)) + 12) = 0;
                v78 = ((char *)(v77)) + 16;
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)(((char *)(v77)) + 8) = 0;
                *(uint64_u *)v78 = 0;
                v76 = v76 + 24;
            } while (v75 != v76);
            if (v74 != NULL) {
                sub_144d9c130(((uint64_t)(v74)));
            }
        }
        if (*(uint16_u *)(v3 + 154) != 0) {
            v80 = *(uint64_u *)(v3 + 144);
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
        }
        v81 = *(uint16_u *)(v3 + 130);
        if (v81 != 0) {
            v82 = *(ptr_u *)(v3 + 120);
            v83 = (uint32_t)v81 << 5;
            v84 = 0;
            do {
                v85 = ((char *)(v82)) + v84;
                if (*(uint16_u *)(((char *)(v85)) + 26) == 0) goto continue_b121;
                v86 = *(uint64_u *)(((char *)(v85)) + 16);
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
            continue_b121:
                v84 = v84 + 32;
            } while (v83 != v84);
            if (v82 != NULL) {
                sub_144d9c130(((uint64_t)(v82)));
            }
        }
        if (*(uint16_u *)(v3 + 106) != 0) {
            v87 = *(uint64_u *)(v3 + 96);
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
        }
        *(uint32_u *)(v3 + 76) = 0;
        v88 = v3 + 80;
        v89 = *(uint64_u *)v88;
        if (v89 != 0) {
            sub_144d9c130(v89);
        }
        *(uint32_u *)(v3 + 72) = 0;
        *(uint64_u *)v88 = 0;
        sub_14512ad40(((struct s_140a02000_0 *)(v3 + 8)));
        v3 = v3 + 184;
    } while (v3 != v72);
    return;
}

struct class_14659e650 *class_14655bc40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57348));
}

struct class_14659e650 *class_14655b820__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56400));
}

void sub_143e23ab0(struct s_143e23ab0_0 *a1, struct s_143e23ab0_1 *a2)
{
    uint128_t xmm7;
    int16_t v1, v15, v20, v26, v76, v83;
    uint128_t v2, v34, v39, v46, v50, v54, v59, v66, v70;
    struct s_143e23ab0_32 *v3;
    uint32_t v4, v11, v29, v78;
    uint64_t v5, v9, v16, v17, v18, v22, v23, v24, v25, v28, v31, v35, v36, v41, v47, v48, v55, v56, v61,
        v67, v68, v80, v81, v82, v86, v87, v89;
    struct s_143e23ab0_33 *v6;
    struct s_143e23ab0_35 *v7;
    struct s_143e23ab0_34 *v8;
    struct s_143e23ab0_36 *v10;
    struct s_143e23ab0_37 *v12;
    struct s_143e23ab0_38 *v13;
    struct s_143e23ab0_39 *v14;
    void *v19, *v21, *v32, *v33, *v37, *v38, *v42, *v43, *v44, *v45, *v52, *v53, *v57, *v58, *v62, *v63,
        *v64, *v65, *v72, *v79, *v84, *v85, *v88;
    struct s_140a03670_0 *v27, *v30, *v77;
    v256_t v40, v49, v51, v60, v69, v71;
    int32_t v73, v75;
    bool v74;
    uint32_t local_74;
    uint64_t local_70;

    if (a1->f0x4_32 != 0) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = a2->f0x8_64;
    }
    if (a1->f0x10_64 == 0) {
        a1->f0x10_64 = a2->f0x10_64;
    }
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = a2->f0x18_64;
    }
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = a2->f0x20_64;
    }
    if (__builtin_expect(!!(a1->f0x38_16 == 0), 0)) {
        v1 = a2->f0x38_16;
        local_70 = (uint64_t)a2;
        if (v1 != 0) {
            v2 = v_eq32x4(xmm7, xmm7);
            v3 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 40));
            v4 = 0;
            do {
                v5 = (uint64_t)v4 << 4;
                v6 = (struct s_143e23ab0_33 *)sub_140a033c0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = (struct s_143e23ab0_35 *)sub_140a03420(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                    if (__builtin_expect(!!(v7 != NULL), 0)) {
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v8->f0x0_64 = (uint64_t)&g_14655b760;
                        v8->f0x8_32 = v7->f0x8_32;
                        goto L_b20;
                    }
                    v6 = (struct s_143e23ab0_33 *)sub_140a03470(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                    if (v6 == NULL) {
                        v9 = ((uint64_t)(sub_140a034d0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))))));
                        if (v9 != 0) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(40);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7a0;
                            *(v256_u *)&v8->f0x8_8 = *(v256_u *)(v9 + 8);
                            goto L_b20;
                        }
                        v10 = (struct s_143e23ab0_36 *)sub_140a03520(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v10 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(88);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7c0;
                            *(uint128_u *)&v8->f0x8_8 = *(uint128_u *)(((char *)((void *)v10)) + 8);
                            v8->f0x18_64 = 7;
                            v11 = v10->f0x1c_32;
                            if (v11 == 0) goto L_b20;
                            if (v11 >= 8) {
                                v8->f0x18_32 = v11;
                            }
                            memcpy(((char *)((void *)v8)) + 32, ((char *)((void *)v10)) + 32, (uint64_t)v11 << 3);
                            v8->f0x1c_32 = v11;
                            goto L_b20;
                        }
                        v12 = (struct s_143e23ab0_37 *)sub_140a03570(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v12 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(48);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b7e0;
                            *(v256_u *)&v8->f0x8_8 = *(v256_u *)(((char *)((void *)v12)) + 8);
                            v8->f0x28_64 = v12->f0x28_64;
                            goto L_b20;
                        }
                        v13 = (struct s_143e23ab0_38 *)sub_140a035c0(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v13 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(32);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b800;
                            *(uint128_u *)&v8->f0x8_8 = *(uint128_u *)(((char *)((void *)v13)) + 8);
                            v8->f0x18_64 = v13->f0x18_64;
                            goto L_b20;
                        }
                        v14 = (struct s_143e23ab0_39 *)sub_140a03610(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v14 != NULL) {
                            v8 = (struct s_143e23ab0_34 *)sub_144f97130(32);
                            if (v8 == NULL) goto L_b20;
                            v8->f0x0_64 = (uint64_t)&g_14655b820;
                            v8->f0x8_8 = v14->f0x8_8;
                            v8->f0x10_64 = 0;
                            v8->f0x18_32 = 0;
                            v15 = v14->f0x18_16;
                            if (v15 == 0) goto L_b20;
                            v8->f0x18_16 = v15;
                            v8->f0x1a_16 = v15;
                            v16 = (uint32_t)v15 << 3;
                            v17 = sub_144d9c140(4, v16);
                            v18 = 0;
                            do {
                                v19 = (void *)(v17 + v18);
                                if (v19 != NULL) {
                                    *(uint64_u *)v19 = 0;
                                }
                                v18 = v18 + 8;
                            } while (v16 != v18);
                            v8->f0x10_64 = v17;
                            v20 = v8->f0x18_16;
                            if (v20 == 0) goto L_b20;
                            v21 = (void *)v14->f0x10_64;
                            v22 = (uint32_t)v20 << 3;
                            v23 = 0;
                            do {
                                *(uint64_u *)(v17 + v23) = *(uint64_u *)(((char *)(v21)) + v23);
                                v23 = v23 + 8;
                            } while (v22 != v23);
                            goto L_b20;
                        }
                        v6 = (struct s_143e23ab0_33 *)sub_140a03e40(((void *)(*(uint64_u *)(v3->f0x8_64 + v5 + 8))));
                        if (v6 == NULL) goto continue_b57;
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v24 = (uint64_t)&g_14655b840;
                    } else {
                        v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                        if (v8 == NULL) goto L_b20;
                        v24 = (uint64_t)&g_14655b780;
                    }
                } else {
                    v8 = (struct s_143e23ab0_34 *)sub_144f97130(16);
                    if (v8 == NULL) goto L_b20;
                    v24 = (uint64_t)&g_14655b740;
                }
                v8->f0x0_64 = v24;
                v8->f0x8_64 = v6->f0x8_64;
            L_b20:
                v25 = v5 + v3->f0x8_64;
                a1->f0x28_8 = 0;
                v26 = a1->f0x38_16;
                v27 = (struct s_140a03670_0 *)a1->f0x30_64;
                if (v26 != a1->f0x3a_16) {
                    v28 = v26;
                } else {
                    v29 = (uint32_t)v26 + 16;
                    local_74 = v29;
                    v30 = (struct s_140a03670_0 *)sub_144d9c140(8, v29 << 4);
                    v31 = (uint32_t)v26 << 4;
                    memcpy(v30, v27, v31);
                    v32 = ((char *)((void *)v30)) + v31;
                    v33 = ((char *)(v32)) + 16;
                    v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                    v35 = v_truncsats32to16x4(v_eq64x2(v34, 0));
                    v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v2);
                    if (((uint8_t)v36 & 1) != 0) {
                        *(uint32_u *)v32 = 0;
                    }
                    v37 = ((char *)(v32)) + 32;
                    v38 = ((char *)(v32)) + 48;
                    if (((uint8_t)(v36 >> 16) & 1) != 0) {
                        *(uint32_u *)v33 = 0;
                    }
                    v39 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v34), *(v256_u *)&g_145f437e0));
                    v40 = concat256_128(v39, v39);
                    v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v41 & 1) != 0) {
                        *(uint32_u *)v37 = 0;
                    }
                    if (((uint8_t)(v41 >> 16) & 1) != 0) {
                        *(uint32_u *)v38 = 0;
                    }
                    v42 = ((char *)(v32)) + 96;
                    v43 = ((char *)(v32)) + 112;
                    v44 = ((char *)(v32)) + 64;
                    v45 = ((char *)(v32)) + 80;
                    v46 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
                    v47 = v_truncsats32to16x4(v_eq64x2(v46, 0));
                    v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v2);
                    if (((uint8_t)(v48 >> 32) & 1) != 0) {
                        *(uint32_u *)v44 = 0;
                    }
                    if (((uint8_t)(v48 >> 48) & 1) != 0) {
                        *(uint32_u *)v45 = 0;
                    }
                    v49 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v46), *(v256_u *)&g_145f437e0);
                    v50 = v_truncsats32to16x8(v49);
                    v51 = concat256_128(v50, v50);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)v42 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v43 = 0;
                    }
                    v52 = ((char *)(v32)) + 128;
                    v53 = ((char *)(v32)) + 144;
                    v54 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2);
                    v55 = v_truncsats32to16x4(v_eq64x2(v54, 0));
                    v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v2);
                    if (((uint8_t)v56 & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    v57 = ((char *)(v32)) + 160;
                    v58 = ((char *)(v32)) + 176;
                    if (((uint8_t)(v56 >> 16) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v59 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v54), *(v256_u *)&g_145f437e0));
                    v60 = concat256_128(v59, v59);
                    v61 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v61 & 1) != 0) {
                        *(uint32_u *)v57 = 0;
                    }
                    if (((uint8_t)(v61 >> 16) & 1) != 0) {
                        *(uint32_u *)v58 = 0;
                    }
                    v62 = ((char *)(v32)) + 192;
                    v63 = ((char *)(v32)) + 224;
                    v64 = ((char *)(v32)) + 208;
                    v65 = ((char *)(v32)) + 240;
                    v66 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v64, 0, 2);
                    v67 = v_truncsats32to16x4(v_eq64x2(v66, 0));
                    v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v2);
                    if (((uint8_t)(v68 >> 32) & 1) != 0) {
                        *(uint32_u *)v62 = 0;
                    }
                    if (((uint8_t)(v68 >> 48) & 1) != 0) {
                        *(uint32_u *)v64 = 0;
                    }
                    v69 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v65, 0, 2), v66), *(v256_u *)&g_145f437e0);
                    v70 = v_truncsats32to16x8(v69);
                    v71 = concat256_128(v70, v70);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)v63 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v65 = 0;
                    }
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                    a1->f0x3a_16 = v29;
                    a1->f0x30_64 = (uint64_t)v30;
                    v28 = a1->f0x38_16;
                    v27 = v30;
                }
                a1->f0x38_16 = v28 + 1;
                v72 = ((char *)((void *)v27)) + ((uint32_t)(uint16_t)v28 << 4);
                *(uint32_u *)v72 = *(uint32_u *)v25;
                *(ptr_u *)(((char *)(v72)) + 8) = v8;
            continue_b57:
                v73 = v4 + 1;
                v74 = v73 >= v3->f0x10_16;
                v75 = v74 ? 0 : v73;
                v3 = v74 ? NULL : v3;
                v4 = v75;
            } while (((v3 != NULL) | (v4 != 0)) != 0);
        }
        if (a1->f0x28_8 == 0) {
            v76 = a1->f0x38_16;
            if (v76 != 0) {
                v77 = (struct s_140a03670_0 *)a1->f0x30_64;
                sub_140a03670(v77, ((struct s_140a03670_0 *)(((char *)((void *)v77)) + ((uint32_t)v76 << 4))), v76);
            }
            a1->f0x28_8 = 1;
        }
    }
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = a2->f0x40_32;
    }
    if (a1->f0x4c_32 == 0 && (void *)a2 != a1) {
        if (__builtin_expect(!!(a2->f0x4c_32 != 0), 0)) {
            v78 = a2->f0x4c_32;
            a1->f0x4c_32 = 0;
            if (v78 != 0) {
                v80 = (uint64_t)v78 << 2;
                v79 = (void *)a2->f0x50_64;
                if (a1->f0x48_32 < v78) {
                    v81 = a1->f0x50_64;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    a1->f0x50_64 = 0;
                    a1->f0x48_32 = 0;
                    v82 = sub_144d9c140(4, v80);
                    a1->f0x50_64 = v82;
                    if (v82 == 0) {
                        __trap("bp");
                    }
                    a1->f0x48_32 = v78;
                }
                memcpy(((void *)(a1->f0x50_64)), v79, v80);
                a1->f0x4c_32 = v78;
            }
        }
    }
    if (a1->f0x68_16 == 0 && a2->f0x68_16 != 0) {
        a1->f0x58_8 = a2->f0x58_8;
        sub_143e24580(((struct s_140123730_33 *)(((char *)((void *)a1)) + 96)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 96)));
    }
    if (__builtin_expect(!!(a1->f0x80_16 == 0 && a2->f0x80_16 != 0), 1)) {
        a1->f0x70_8 = a2->f0x70_8;
        if (__builtin_expect(!!((void *)a1 != a2), 0)) {
            v83 = a1->f0x82_16;
            v84 = ((char *)((void *)a2)) + 120;
            if (v83 != 0) {
                v85 = (void *)a1->f0x78_64;
                v86 = (uint32_t)v83 << 5;
                v87 = 0;
                do {
                    v88 = ((char *)(v85)) + v87;
                    if (*(uint16_u *)(((char *)(v88)) + 26) == 0) goto continue_b109;
                    v89 = *(uint64_u *)(((char *)(v88)) + 16);
                    if (v89 != 0) {
                        sub_144d9c130(v89);
                    }
                continue_b109:
                    v87 = v87 + 32;
                } while (v86 != v87);
                if (v85 != NULL) {
                    sub_144d9c130(((uint64_t)(v85)));
                }
            }
            sub_140a02170(((struct s_140a02170_0 *)(((char *)((void *)a1)) + 120)), ((struct s_140a02170_1 *)(v84)));
        }
    }
    if (a1->f0x98_16 == 0 && a2->f0x98_16 != 0) {
        a1->f0x88_8 = a2->f0x88_8;
        sub_143e24580(((struct s_140123730_33 *)(((char *)((void *)a1)) + 144)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 144)));
    }
    sub_143e22310(((struct s_143e22310_0 *)(((char *)((void *)a2)) + 160)), ((struct s_143e22310_1 *)(((char *)((void *)a1)) + 160)), 1); return;
}

void *sub_143e24460(struct s_143e24460_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v16, v17, v18;
    void *v2, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    if (a1->f0x28_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a1->f0x20_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) != a2) goto continue_143e244cb;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v16 = v1 << 4;
                    if (v14 == v16) {
                        v3 = v14;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (__builtin_expect(!!(v15 != (uint64_t)(v1 & 0xfffffff) * 208), 1)) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    }
                    v3 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf)))) goto continue_143e2456f;
                        v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                            return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 88 + a1->f0x10_64);
                        }
                        return NULL;
                    continue_143e2456f:
                        v17 = v3 + 1;
                        v3 = v17;
                    } while (v16 != v3);
                    v3 = v16;
                    v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
                    if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
                        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 88 + a1->f0x10_64);
                    }
                    return NULL;
                continue_143e244cb:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v15 = (uint64_t)(v3 >> 4) * 208 + (v3 & 0xf) * 12;
    if (v15 != (uint64_t)(v1 & 0xfffffff) * 208) {
        return (void *)((uint64_t)*(uint32_u *)(((char *)(v2)) + (v15 + 16) + 4) * 88 + a1->f0x10_64);
    }
    return NULL;
}

struct s_143e24580_0 *sub_143e24580(struct s_143e24580_0 *a1, struct s_143e24580_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v13;
    void *v10, *v11, *v12, *v14, *v15;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 2) * 9;
        v7 = sub_144d9c140(4, v6);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 == NULL) goto continue_b14;
            *(uint32_u *)v10 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(v256_u *)(((char *)(v10)) + 4) = v256(0, 0, 0, 0);
            }
        continue_b14:
            v9 = v9 + 36;
        } while (v6 != v9);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = ((char *)(v11)) + (uint64_t)v4 * 36;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            v15 = (void *)(v7 + v13);
            *(uint32_u *)v15 = *(uint32_u *)v14;
            *(v256_u *)(((char *)(v15)) + 4) = *(v256_u *)(((char *)(v14)) + 4);
            v13 = v13 + 36;
        } while ((uint64_t)v14 + 36 != (uint64_t)v12);
    }
    return a1;
}

struct class_14659e650 *class_14655b840__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56450));
}

uint64_t class_14655b800__vf1(void)
{
    return (uint64_t)&g_146c57560;
}

struct class_14659e650 *class_14655b800__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56338));
}

uint64_t class_14655b7e0__vf1(void)
{
    return (uint64_t)&g_146c57558;
}

struct class_14659e650 *class_14655b7e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56260));
}

struct class_14659e650 *class_14655b780__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55f90));
}

uint64_t class_14655b760__vf1(void)
{
    return (uint64_t)&g_146c57530;
}

struct class_14659e650 *class_14655b760__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55ef0));
}

struct class_14659e650 *class_14655b740__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c55f40));
}

struct class_14659e650 *sub_143e24750(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c57278));
}

struct s_143e24760_16 *sub_143e24760(void)
{
    struct s_143e24760_16 *v1;

    v1 = (struct s_143e24760_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}

void sub_143e247b0(uint64_t a1, struct s_143e247b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
        a2->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 56) = 0;
    }
    return;
}

void sub_143e247f0(uint64_t a1, struct s_143e247f0_1 *a2)
{
    uint64_t v1, v4, v5, v8, v11, v12, v15;
    uint16_t v2, v9;
    void *v3, *v6, *v7, *v10, *v13, *v14;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
        v4 = (uint64_t)v2 * 24;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v9 = a2->f0x1a_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a2->f0x10_64;
    v11 = (uint64_t)v9 * 24;
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        *(uint32_u *)(((char *)(v13)) + 12) = 0;
        v14 = ((char *)(v13)) + 16;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(uint64_u *)v14 = 0;
        v12 = v12 + 24;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

struct class_14659e650 *sub_143e248c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56fa8));
}

struct class_14659e650 *sub_143e248d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56f08));
}

struct s_143e248e0_16 *sub_143e248e0(void)
{
    struct s_143e248e0_16 *v1;

    v1 = (struct s_143e248e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_64 = 0xfffffff;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x40_8 = 1;
    }
    return v1;
}

void sub_143e24930(uint64_t a1, struct s_143e24930_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xfffffff;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
        a2->f0x48_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x40_8 = 1;
    }
    return;
}

void sub_143e24970(uint64_t a1, struct s_143e24970_1 *a2)
{
    uint16_t v1, v8;
    void *v2, *v5, *v6, *v9, *v12, *v13;
    uint64_t v3, v4, v7, v10, v11, v14;

    v1 = a2->f0x52_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x48_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v8 = a2->f0x3a_16;
    if (v8 == 0) {
        sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)a2)) + 8))); return;
    }
    v9 = (void *)a2->f0x30_64;
    v10 = (uint64_t)v8 * 24;
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        *(uint32_u *)(((char *)(v12)) + 12) = 0;
        v13 = ((char *)(v12)) + 16;
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint32_u *)(((char *)(v12)) + 8) = 0;
        *(uint64_u *)v13 = 0;
        v11 = v11 + 24;
    } while (v10 != v11);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)a2)) + 8))); return;
}

struct class_14659e650 *sub_143e24a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56b50));
}

struct class_14659e650 *sub_143e24a40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c56a98));
}

struct s_143e24ba0_0 *sub_143e24a50(void)
{
    struct s_143e24ba0_0 *v1;

    v1 = (struct s_143e24ba0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        sub_143e24ba0(v1);
    }
    return v1;
}

void sub_143e24a80(uint64_t a1, struct s_143e24ba0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e24ba0(a2); return;
}

void sub_143e24a90(uint64_t a1, struct s_143e24a90_1 *a2)
{
    uint16_t v1, v9;
    void *v2, *v5, *v6, *v10, *v13;
    uint64_t v3, v4, v7, v8, v11, v12, v14, v15, v16;

    v1 = a2->f0xb2_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xa8_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2->f0x9a_16 != 0) {
        v8 = a2->f0x90_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a2->f0x82_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x78_64;
        v11 = (uint32_t)v9 << 5;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            if (*(uint16_u *)(((char *)(v13)) + 26) == 0) goto continue_b15;
            v14 = *(uint64_u *)(((char *)(v13)) + 16);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b15:
            v12 = v12 + 32;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    if (a2->f0x6a_16 != 0) {
        v15 = a2->f0x60_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    a2->f0x4c_32 = 0;
    v16 = a2->f0x50_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    sub_14512ad40(((struct s_140a02000_0 *)(((char *)((void *)a2)) + 8))); return;
}

struct s_143e24ba0_0 *sub_143e24ba0(struct s_143e24ba0_0 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_8 = 1;
    a1->f0x40_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x88_8 = 1;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_8 = 1;
    return a1;
}

struct class_14659e650 *sub_143e24c10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c565e8));
}

void sub_143e24c20(uint64_t a1, struct s_14512ad40_0 *a2)
{
    sub_14512ad40(a2); return;
}

struct class_14655b840 *sub_143e24c30(void)
{
    struct class_14655b840 *v1;

    v1 = (struct class_14655b840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b840_vtbl *)((void *)&g_14655b840));
    }
    return v1;
}

struct class_14655b820 *sub_143e24c60(void)
{
    struct class_14655b820 *v1;

    v1 = (struct class_14655b820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b820_vtbl *)((void *)&g_14655b820));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

struct class_14655b800 *sub_143e24ca0(void)
{
    struct class_14655b800 *v1;

    v1 = (struct class_14655b800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b800_vtbl *)((void *)&g_14655b800));
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

struct class_14655b7e0 *sub_143e24ce0(void)
{
    struct class_14655b7e0 *v1;

    v1 = (struct class_14655b7e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7e0_vtbl *)((void *)&g_14655b7e0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

struct class_14655b7c0 *sub_143e24d10(void)
{
    struct class_14655b7c0 *v1;

    v1 = (struct class_14655b7c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7c0_vtbl *)((void *)&g_14655b7c0));
        v1->f0x18_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v1->f0x18_32 = 7;
    }
    return v1;
}

struct class_14655b7a0 *sub_143e24d50(void)
{
    struct class_14655b7a0 *v1;

    v1 = (struct class_14655b7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b7a0_vtbl *)((void *)&g_14655b7a0));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

struct class_14655b780 *sub_143e24d90(void)
{
    struct class_14655b780 *v1;

    v1 = (struct class_14655b780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b780_vtbl *)((void *)&g_14655b780));
        v1->f0x8_64 = 0;
    }
    return v1;
}

struct class_14655b740 *sub_143e24dc0(void)
{
    struct class_14655b740 *v1;

    v1 = (struct class_14655b740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b740_vtbl *)((void *)&g_14655b740));
        v1->f0x8_64 = 0;
    }
    return v1;
}

struct class_14655b760 *sub_143e24df0(void)
{
    struct class_14655b760 *v1;

    v1 = (struct class_14655b760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655b760_vtbl *)((void *)&g_14655b760));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_143e24e20(uint64_t a1, struct class_14655b760 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655b760_vtbl *)((void *)&g_14655b760));
        a2->f0x8_32 = 0;
    }
    return;
}

void class_14655a238::dtor()
{
    void *v1, *v4, *v6, *v7, *v9, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v40, *v43, *v46, *v49, *v52, *v55, *v59, *v65, *v68, *v70, *v74,
        *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v93,
        *v96, *v97, *v104, *v107, *v110, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v134, *v135, *v137, *v138, *v140, *v141,
        *v143, *v144, *v146, *v147, *v149, *v150, *v152, *v153, *v155, *v156, *v158, *v159, *v161, *v162,
        *v164, *v165, *v167, *v168, *v170, *v171, *v173, *v174, *v176, *v177, *v179, *v180, *v182, *v186,
        *v187, *v189, *v192;
    uint32_t v2, v15, v71, v111, v131, v183, v190, v193;
    uint64_t v3, v5, v8, v10, v11, v12, v13, v16, v17, v36, v38, v41, v42, v44, v47, v48, v50, v53, v54,
        v56, v61, v66, v67, v69, v72, v73, v90, v91, v94, v95, v98, v101, v105, v106, v109, v112, v113,
        v132, v133, v136, v139, v142, v145, v148, v151, v154, v157, v160, v163, v166, v169, v172, v175,
        v178, v181, v184, v185, v188, v191, v194;
    uint16_t v34, v39, v45, v51, v57, v58, v63, v64, v92, v99, v103, v108;
    struct s_143e24e40_32 *v35, *v37;
    struct s_143e24e40_33 *v60, *v62;
    struct s_143e24e40_34 *v100, *v102;

    this->vt = ((struct class_14655a238_vtbl *)((void *)&g_14655a238));
    v1 = (void *)this->f0x6a8_64;
    v2 = this->f0x6a0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 48;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 20) = 0;
                v9 = ((char *)(v6)) - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v6)) - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 48;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 784;
            v4 = ((char *)(v4)) + 784;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x6a8_64;
    }
    this->f0x6a4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x6a0_32 = 0;
    this->f0x6a8_64 = 0;
    this->f0x694_32 = 0;
    v11 = this->f0x698_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x690_32 = 0;
    this->f0x698_64 = 0;
    this->f0x684_32 = 0;
    v12 = this->f0x688_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x680_32 = 0;
    this->f0x688_64 = 0;
    this->f0x378_64 = 192;
    this->f0x36c_32 = 0;
    v13 = this->f0x370_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    v14 = (void *)this->f0x360_64;
    v15 = this->f0x358_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 272;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
        v14 = (void *)this->f0x360_64;
    }
    this->f0x35c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    v34 = this->f0x352_16;
    if (v34 != 0) {
        v35 = (struct s_143e24e40_32 *)this->f0x348_64;
        v36 = ((uint32_t)((uint64_t)v34 * 3) << 4) + (uint64_t)v35;
        v37 = v35;
        do {
            v37->f0x24_32 = 0;
            v38 = v37->f0x28_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v37->f0x20_32 = 0;
            v37->f0x28_64 = 0;
            v39 = v37->f0x1a_16;
            if (v39 == 0) goto continue_b70;
            v40 = (void *)v37->f0x10_64;
            v41 = (uint32_t)v39 << 5;
            v42 = 0;
            do {
                v43 = ((char *)(v40)) + v42;
                if (*(uint16_u *)(((char *)(v43)) + 26) == 0) goto continue_b67;
                v44 = *(uint64_u *)(((char *)(v43)) + 16);
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            continue_b67:
                v42 = v42 + 32;
            } while (v41 != v42);
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
        continue_b70:
            v37 = ((struct s_141bc6500_0 *)(((char *)((void *)v37)) + 48));
        } while ((uint64_t)v37 != v36);
        if (v35 != NULL) {
            sub_144d9c130(((uint64_t)(v35)));
        }
    }
    v45 = this->f0x33a_16;
    if (v45 != 0) {
        v46 = (void *)this->f0x330_64;
        v47 = (uint64_t)((uint32_t)v45 << 4) * 3;
        v48 = 0;
        do {
            v49 = ((char *)(v46)) + v48;
            if (*(uint16_u *)(((char *)(v49)) + 26) == 0) goto continue_b78;
            v50 = *(uint64_u *)(((char *)(v49)) + 16);
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
        continue_b78:
            v48 = v48 + 48;
        } while (v47 != v48);
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
    }
    v51 = this->f0x322_16;
    if (v51 != 0) {
        v52 = (void *)this->f0x318_64;
        v53 = (uint64_t)v51 * 56;
        v54 = 0;
        do {
            v55 = ((char *)(v52)) + v54;
            if (*(uint16_u *)(((char *)(v55)) + 50) != 0) {
                v56 = *(uint64_u *)(((char *)(v55)) + 40);
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
            }
            v57 = *(uint16_u *)(((char *)(v55)) + 26);
            if (v57 != 0) {
                sub_143e25c40(((struct s_141bc7930_34 *)(*(uint64_u *)(((char *)(v55)) + 16))), v57);
            }
            v54 = v54 + 56;
        } while (v53 != v54);
        if (v52 != NULL) {
            sub_144d9c130(((uint64_t)(v52)));
        }
    }
    sub_1458ae150(((struct s_1458ae150_0 *)(((char *)((void *)this)) + 472)));
    v58 = this->f0x1d2_16;
    v59 = ((char *)((void *)this)) + 424;
    if (v58 != 0) {
        v60 = (struct s_143e24e40_33 *)this->f0x1c8_64;
        v61 = (uint64_t)v58 * 56 + (uint64_t)v60;
        v62 = v60;
        do {
            v63 = v62->f0x32_16;
            if (v63 != 0) {
                sub_143e25d10(((struct s_141bc7f80_37 *)(v62->f0x28_64)), v63);
            }
            v64 = v62->f0x1a_16;
            if (v64 == 0) goto continue_b103;
            v65 = (void *)v62->f0x10_64;
            v66 = (uint32_t)v64 << 5;
            v67 = 0;
            do {
                v68 = ((char *)(v65)) + v67;
                if (*(uint16_u *)(((char *)(v68)) + 26) == 0) goto continue_b100;
                v69 = *(uint64_u *)(((char *)(v68)) + 16);
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
            continue_b100:
                v67 = v67 + 32;
            } while (v66 != v67);
            if (v65 != NULL) {
                sub_144d9c130(((uint64_t)(v65)));
            }
        continue_b103:
            v62 = ((struct s_141bc6450_0 *)(((char *)((void *)v62)) + 56));
        } while ((uint64_t)v62 != v61);
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(v59)));
    sub_1458ae0a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
    v70 = (void *)this->f0x190_64;
    v71 = this->f0x188_32;
    if (v71 != 0) {
        v72 = (uint64_t)v71 * 656;
        v73 = 0;
        do {
            v74 = ((char *)(v70)) + v73;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v74)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v74)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v74)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v74)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v74)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v74)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v74)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v74)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v74)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v74)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v74)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v74)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v74)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v74)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v74)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v73 = v73 + 656;
        } while (v72 != v73);
        v70 = (void *)this->f0x190_64;
    }
    this->f0x18c_32 = 0;
    if (v70 != NULL) {
        sub_144d9c130(((uint64_t)(v70)));
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 376)));
    v90 = this->f0x180_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    this->f0x180_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 368);
    if (this->f0x16a_16 != 0) {
        v91 = this->f0x160_64;
        if (v91 != 0) {
            sub_144d9c130(v91);
        }
    }
    v92 = this->f0x152_16;
    if (v92 != 0) {
        v93 = (void *)this->f0x148_64;
        v94 = (uint64_t)((uint32_t)v92 << 3) * 5;
        v95 = 0;
        do {
            v96 = ((char *)(v93)) + v95;
            *(uint32_u *)(((char *)(v96)) + 20) = 0;
            v97 = ((char *)(v96)) + 24;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)(((char *)(v96)) + 16) = 0;
            *(uint64_u *)v97 = 0;
            v95 = v95 + 40;
        } while (v94 != v95);
        if (v93 != NULL) {
            sub_144d9c130(((uint64_t)(v93)));
        }
    }
    v99 = this->f0x13a_16;
    if (v99 != 0) {
        v100 = (struct s_143e24e40_34 *)this->f0x130_64;
        v101 = ((uint32_t)v99 << 5) + (uint64_t)v100;
        v102 = v100;
        do {
            v103 = v102->f0x1a_16;
            if (v103 == 0) goto continue_b165;
            v104 = (void *)v102->f0x10_64;
            v105 = (uint32_t)v103 << 5;
            v106 = 0;
            do {
                v107 = ((char *)(v104)) + v106;
                v108 = *(uint16_u *)(((char *)(v107)) + 26);
                if (v108 != 0) {
                    sub_14209e9b0(((struct s_141cc2c30_32 *)(*(uint64_u *)(((char *)(v107)) + 16))), v108);
                }
                v106 = v106 + 32;
            } while (v105 != v106);
            if (v104 != NULL) {
                sub_144d9c130(((uint64_t)(v104)));
            }
        continue_b165:
            v102 = ((struct s_141956d60_34 *)(((char *)((void *)v102)) + 32));
        } while ((uint64_t)v102 != v101);
        if (v100 != NULL) {
            sub_144d9c130(((uint64_t)(v100)));
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 280)));
    v109 = this->f0x120_64;
    if (v109 != 0) {
        sub_144d9c130(v109);
    }
    this->f0x120_64 = 0;
    v110 = (void *)this->f0x110_64;
    v111 = this->f0x108_32;
    if (v111 != 0) {
        v112 = (uint64_t)v111 * 528;
        v113 = 0;
        do {
            v114 = ((char *)(v110)) + v113;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v114)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v114)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v114)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v114)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v114)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v114)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v114)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v114)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v114)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v114)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v114)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v114)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v114)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v114)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v114)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v113 = v113 + 528;
        } while (v112 != v113);
        v110 = (void *)this->f0x110_64;
    }
    this->f0x10c_32 = 0;
    if (v110 != NULL) {
        sub_144d9c130(((uint64_t)(v110)));
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    v130 = (void *)this->f0x100_64;
    v131 = this->f0xf8_32;
    if (v131 != 0) {
        v132 = (uint64_t)v131 * 400;
        v133 = 0;
        do {
            v134 = ((char *)(v130)) + v133;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                *(uint32_u *)(((char *)(v134)) + 28) = 0;
                v135 = ((char *)(v134)) + 32;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint32_u *)(((char *)(v134)) + 24) = 0;
                *(uint64_u *)v135 = 0;
            }
            v137 = ((char *)(v134)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                *(uint32_u *)(((char *)(v134)) + 52) = 0;
                v138 = ((char *)(v134)) + 56;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                *(uint32_u *)(((char *)(v134)) + 48) = 0;
                *(uint64_u *)v138 = 0;
            }
            v140 = ((char *)(v134)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                *(uint32_u *)(((char *)(v134)) + 76) = 0;
                v141 = ((char *)(v134)) + 80;
                v142 = *(uint64_u *)v141;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint32_u *)(((char *)(v134)) + 72) = 0;
                *(uint64_u *)v141 = 0;
            }
            v143 = ((char *)(v134)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                *(uint32_u *)(((char *)(v134)) + 100) = 0;
                v144 = ((char *)(v134)) + 104;
                v145 = *(uint64_u *)v144;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                *(uint32_u *)(((char *)(v134)) + 96) = 0;
                *(uint64_u *)v144 = 0;
            }
            v146 = ((char *)(v134)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                *(uint32_u *)(((char *)(v134)) + 124) = 0;
                v147 = ((char *)(v134)) + 128;
                v148 = *(uint64_u *)v147;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                *(uint32_u *)(((char *)(v134)) + 120) = 0;
                *(uint64_u *)v147 = 0;
            }
            v149 = ((char *)(v134)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                *(uint32_u *)(((char *)(v134)) + 148) = 0;
                v150 = ((char *)(v134)) + 152;
                v151 = *(uint64_u *)v150;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                *(uint32_u *)(((char *)(v134)) + 144) = 0;
                *(uint64_u *)v150 = 0;
            }
            v152 = ((char *)(v134)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                *(uint32_u *)(((char *)(v134)) + 172) = 0;
                v153 = ((char *)(v134)) + 176;
                v154 = *(uint64_u *)v153;
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                *(uint32_u *)(((char *)(v134)) + 168) = 0;
                *(uint64_u *)v153 = 0;
            }
            v155 = ((char *)(v134)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
                *(uint32_u *)(((char *)(v134)) + 196) = 0;
                v156 = ((char *)(v134)) + 200;
                v157 = *(uint64_u *)v156;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                *(uint32_u *)(((char *)(v134)) + 192) = 0;
                *(uint64_u *)v156 = 0;
            }
            v158 = ((char *)(v134)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
                *(uint32_u *)(((char *)(v134)) + 220) = 0;
                v159 = ((char *)(v134)) + 224;
                v160 = *(uint64_u *)v159;
                if (v160 != 0) {
                    sub_144d9c130(v160);
                }
                *(uint32_u *)(((char *)(v134)) + 216) = 0;
                *(uint64_u *)v159 = 0;
            }
            v161 = ((char *)(v134)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                *(uint32_u *)(((char *)(v134)) + 244) = 0;
                v162 = ((char *)(v134)) + 248;
                v163 = *(uint64_u *)v162;
                if (v163 != 0) {
                    sub_144d9c130(v163);
                }
                *(uint32_u *)(((char *)(v134)) + 240) = 0;
                *(uint64_u *)v162 = 0;
            }
            v164 = ((char *)(v134)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                *(uint32_u *)(((char *)(v134)) + 268) = 0;
                v165 = ((char *)(v134)) + 272;
                v166 = *(uint64_u *)v165;
                if (v166 != 0) {
                    sub_144d9c130(v166);
                }
                *(uint32_u *)(((char *)(v134)) + 264) = 0;
                *(uint64_u *)v165 = 0;
            }
            v167 = ((char *)(v134)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
                *(uint32_u *)(((char *)(v134)) + 292) = 0;
                v168 = ((char *)(v134)) + 296;
                v169 = *(uint64_u *)v168;
                if (v169 != 0) {
                    sub_144d9c130(v169);
                }
                *(uint32_u *)(((char *)(v134)) + 288) = 0;
                *(uint64_u *)v168 = 0;
            }
            v170 = ((char *)(v134)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                *(uint32_u *)(((char *)(v134)) + 316) = 0;
                v171 = ((char *)(v134)) + 320;
                v172 = *(uint64_u *)v171;
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
                *(uint32_u *)(((char *)(v134)) + 312) = 0;
                *(uint64_u *)v171 = 0;
            }
            v173 = ((char *)(v134)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                *(uint32_u *)(((char *)(v134)) + 340) = 0;
                v174 = ((char *)(v134)) + 344;
                v175 = *(uint64_u *)v174;
                if (v175 != 0) {
                    sub_144d9c130(v175);
                }
                *(uint32_u *)(((char *)(v134)) + 336) = 0;
                *(uint64_u *)v174 = 0;
            }
            v176 = ((char *)(v134)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
                *(uint32_u *)(((char *)(v134)) + 364) = 0;
                v177 = ((char *)(v134)) + 368;
                v178 = *(uint64_u *)v177;
                if (v178 != 0) {
                    sub_144d9c130(v178);
                }
                *(uint32_u *)(((char *)(v134)) + 360) = 0;
                *(uint64_u *)v177 = 0;
            }
            v179 = ((char *)(v134)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v179)) goto continue_b274;
            *(uint8_t *)v179 = 128;
            *(uint32_u *)(((char *)(v134)) + 388) = 0;
            v180 = ((char *)(v134)) + 392;
            v181 = *(uint64_u *)v180;
            if (v181 != 0) {
                sub_144d9c130(v181);
            }
            *(uint32_u *)(((char *)(v134)) + 384) = 0;
            *(uint64_u *)v180 = 0;
        continue_b274:
            v133 = v133 + 400;
        } while (v132 != v133);
        v130 = (void *)this->f0x100_64;
    }
    this->f0xfc_32 = 0;
    if (v130 != NULL) {
        sub_144d9c130(((uint64_t)(v130)));
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v182 = (void *)this->f0xf0_64;
    v183 = this->f0xec_32;
    if (v183 != 0) {
        v184 = (uint64_t)v183 << 5;
        v185 = 0;
        do {
            v186 = ((char *)(v182)) + v185;
            *(uint32_u *)(((char *)(v186)) + 12) = 0;
            v187 = ((char *)(v186)) + 16;
            v188 = *(uint64_u *)v187;
            if (v188 != 0) {
                sub_144d9c130(v188);
            }
            *(uint32_u *)(((char *)(v186)) + 8) = 0;
            *(uint64_u *)v187 = 0;
            v185 = v185 + 32;
        } while (v184 != v185);
        v182 = (void *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (v182 != NULL) {
        sub_144d9c130(((uint64_t)(v182)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    v189 = (void *)this->f0x80_64;
    v190 = this->f0x7c_32;
    if (v190 != 0) {
        v191 = ((uint64_t)v190 << 4) + ((uint64_t)v190 << 5);
        do {
            VCALL(v189, 1)(v189, 0);
            v189 = ((char *)(v189)) + 48;
            v191 = v191 - 48;
        } while (v191 != 0);
        v189 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (((v189 == NULL) | ((uint64_t)this + 136 == (uint64_t)v189)) == 0) {
        sub_144d9c130(((uint64_t)(v189)));
    }
    this->f0x78_32 = 2;
    this->f0x80_64 = 0;
    v192 = (void *)this->f0x10_64;
    v193 = this->f0xc_32;
    if (v193 != 0) {
        v194 = ((uint64_t)v193 << 4) + ((uint64_t)v193 << 5);
        do {
            VCALL(v192, 1)(v192, 0);
            v192 = ((char *)(v192)) + 48;
            v194 = v194 - 48;
        } while (v194 != 0);
        v192 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (((v192 == NULL) | ((uint64_t)this + 24 == (uint64_t)v192)) == 0) {
        sub_144d9c130(((uint64_t)(v192)));
    }
    this->f0x8_32 = 2;
    this->f0x10_64 = 0;
    return;
}

void sub_143e25c40(struct s_143e25c40_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v10, v12;
    struct s_143e25c40_0 *v2;
    uint16_t v3, v7;
    struct s_143e25c40_32 *v4, *v6;
    void *v8, *v11;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b14;
        v4 = (struct s_143e25c40_32 *)v2->f0x10_64;
        v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
        v6 = v4;
        do {
            v7 = v6->f0x1a_16;
            if (v7 == 0) goto continue_b11;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                if (*(uint16_u *)(((char *)(v11)) + 26) == 0) goto continue_b8;
                v12 = *(uint64_u *)(((char *)(v11)) + 16);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b8:
                v10 = v10 + 40;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        continue_b11:
            v6 = ((struct s_141bc7930_36 *)(((char *)((void *)v6)) + 32));
        } while ((uint64_t)v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    continue_b14:
        v2 = ((struct s_141bc7930_34 *)(((char *)((void *)v2)) + 32));
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143e25d10(struct s_143e25d10_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7;
    struct s_143e25d10_0 *v2;
    uint32_t v4;
    uint64_t v5, v6, v8, v9;

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 72;
    v2 = a1;
    do {
        v3 = (void *)v2->f0x40_64;
        v4 = v2->f0x3c_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 5;
            v6 = 0;
            do {
                v7 = ((char *)(v3)) + v6;
                if (*(uint16_u *)(((char *)(v7)) + 26) == 0) goto continue_b4;
                v8 = *(uint64_u *)(((char *)(v7)) + 16);
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    sub_144d9c130(v8);
                }
            continue_b4:
                v6 = v6 + 32;
            } while (v5 != v6);
            v3 = (void *)v2->f0x40_64;
        }
        v2->f0x3c_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v2->f0x38_32 = 0;
        v2->f0x40_64 = 0;
        if (v2->f0x2a_16 == 0) goto continue_b13;
        v9 = v2->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b13:
        v2 = ((struct s_141bc7f80_37 *)(((char *)((void *)v2)) + 72));
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14655a238 *class_14655a238::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
