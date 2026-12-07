#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_14088c0b0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4efb0.h"
#include "americas/src/sub_story/game/network/network_140d5ce40.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/stats/stats_14376f600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef3280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/audio/audio_144ef6960.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14062c2a0(struct s_14062c2a0_0 *a1, struct s_14062c2a0_1 *a2)
{
    uint32_t v1, v2, v3, v7;
    struct s_14062c2a0_33 *v4;
    uint64_t v5;
    void *v6;
    struct s_14062c2a0_32 *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[24];

    v1 = a1->f0x324_32;
    v3 = a1->f0x378_32;
    v2 = *(uint32_u *)&g_1477b1084;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return (v2 & v3) != 0;
        }
    }
    v4 = (struct s_14062c2a0_33 *)sub_14526e4b0();
    if (__builtin_expect(!!(v4->f0x44_32 == 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40 + 250;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        v5 = sub_14526e410(&local_78, (void *)v4 + 64);
    }
    a1->f0x324_32 = v5;
    sub_140c4f120((void *)a1 + 496);
    v6 = (void *)a2 + 112;
    local_88 = *(uint128_t *)v6;
    v7 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint32_t)sub_140c4f190(&local_88, v7) != 0 || (*(uint32_u *)&g_1477b1084 & a1->f0x378_32) == 0), 0)) {
        sub_140996650(a1);
    } else {
        sub_14062c410(a1, a2);
        v8 = (struct s_14062c2a0_32 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = VCALL(&v8->f0x380_64, 1)((void *)v8 + 896);
            *(uint64_u *)&local_50[16] = VCALL(&v8->f0x380_64, 2)((void *)v8 + 896);
            sub_14062c680(a1, a2, local_50);
        }
    }
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, &local_68);
    *(uint128_t *)((void *)a1 + 752) = local_68;
    return (v2 & v3) != 0;
}

void sub_14062c410(void *a1, struct s_14062e730_0 *a2)
{
    void *v1, *v3, *v5, *v8;
    uint64_t v2, v13, v16, v18;
    struct s_14062c410_32 *v4;
    struct s_14062eaa0_1 *v6;
    struct s_14062c590_0 *v7;
    struct s_14048ab40_0 *v9;
    struct s_14062c410_33 *v10;
    uint32_t v11, v12, v14, v15, v17;
    bool v19;

    v1 = a1 + 496;
    v2 = 0;
    do {
        v3 = a1 + v2 * 24;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b2;
        v5 = (void *)sub_144ed0b20(v4->f0xc_32);
        if (v5 == NULL) goto continue_b2;
        v6 = (struct s_14062eaa0_1 *)VCALL(v5, 2)(v5);
        if (v6 == NULL) goto continue_b2;
        v7 = *(ptr_u *)v3;
        v8 = v3 + 16;
        if ((uint8_t)sub_14062c590(v7, *(uint32_u *)v8) == 0) goto continue_b2;
        if ((uint8_t)sub_14062e730(a2, v7) == 0) goto continue_b2;
        sub_14062eaa0(v1, v6);
        v9 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_14048aae0(v9);
            v10 = *(ptr_u *)&g_14a02df88;
            v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v9);
            }
        }
        *(uint128_u *)v3 = 0;
        *(uint64_u *)v8 = 0;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}

int32_t sub_14062c590(struct s_14062c590_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    int32_t v1, v4, v5, v6, v7;
    struct s_14062c590_32 *v2;
    uint8_t v3;
    float v8, v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_14062c590_32 *)sub_144ed0b20(a1->f0xc_32);
    if (v2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v2->f0x204_8 == 1), 1)) {
        return 0;
    }
    v3 = v2->f0x215_8;
    if ((v3 & 0xc) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = (uint32_t)sub_144dc06d0(a2, v4);
    v6 = *(uint32_u *)&g_1477af080;
    v8 = *(float_u *)&g_1477af060;
    v7 = *(uint32_u *)&g_1477af084;
    if (((v5 < v7) | (v5 < v6) | (v8 > (float)(int64_t)(uint64_t)v5 * 0.001f)) != 0) {
        return 0;
    }
    if ((v3 & 2) == 0) {
        v9 = (float)(int64_t)(uint64_t)(v4 - v2->f0x1a8_32) * 0.001f;
    } else {
        v9 = 0.0f;
    }
    if (!(v8 > v9)) {
        if ((uint32_t)sub_144dc06d0(v2->f0xb4_32, v4) >= v6) {
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06d0(v2->f0xb8_32, v4) >= v7);
            return v1;
        }
    }
    return 0;
}

void sub_14062c680(struct s_14062c680_0 *a1, void *a2, struct s_14062c680_2 *a3)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6;
    void *v7, *v8, *v21, *v36, *v37, *v50, *v59;
    uint32_t v9, v10, v11, v14, v15, v16, v19, v20, v24, v33, v38, v39, v42, v43, v45, v48, v49, v51,
        v53, v58, v65, v66, v68, v69, v71, v74, v75, v79, v84, v85, v87, v88, v90, v94, v95, v98, v103,
        v108, v113, v118, v123, v128, v133;
    uint64_t v12, v17, v22, v29, v30, v32, v35, v40, v44, v46, v54, v61, v67, v70, v72, v77, v86, v89,
        v91, v99, v100, v104, v105, v109, v110, v114, v115, v119, v120, v124, v125, v129, v130, v134,
        v135;
    struct s_14062c680_32 *v13;
    struct s_14062c680_33 *v18;
    struct s_14534bdb0_1 *v23;
    struct s_14534bf70_1 *v25;
    struct s_14062c680_34 *v26;
    uint32_t v27, v28, v34, v52, v55, v56, v76;
    struct s_14534be60_0 *v31;
    struct s_14062c680_35 *v41;
    struct s_14062c680_36 *v47;
    bool v57, v73, v92;
    struct s_1401ee370_0 *v60;
    struct s_14062c680_37 *v62;
    struct s_14048ab40_0 *v63;
    struct s_14062c680_38 *v64;
    struct s_1408b0940_1 *v78;
    struct s_14534be60_0 *v80;
    uint8_t v81;
    struct s_14048ab40_0 *v82;
    struct s_14062c680_39 *v83;
    struct s_14062e820_0 *v93;
    struct s_14534beb0_0 *v96;
    struct s_14534c3d0_1 *v97;
    struct s_14534beb0_0 *v101;
    struct s_14534c3d0_1 *v102;
    struct s_14534beb0_0 *v106;
    struct s_14534c3d0_1 *v107;
    struct s_14534beb0_0 *v111;
    struct s_14534c3d0_1 *v112;
    struct s_14534beb0_0 *v116;
    struct s_14534c3d0_1 *v117;
    struct s_14534beb0_0 *v121;
    struct s_14534c3d0_1 *v122;
    struct s_14534beb0_0 *v126;
    struct s_14534c3d0_1 *v127;
    struct s_14534beb0_0 *v131;
    struct s_14534c3d0_1 *v132;
    uint8_t local_1a8[55];
    uint8_t local_171[57];
    uint8_t local_f8[140];
    uint128_t local_68;

    v1 = *(float_u *)&g_1477af078;
    v2 = *(uint128_t *)(a2 + 112);
    *(ptr_u *)&local_171[1] = a2;
    v3 = v1 * v1;
    local_68 = v2;
    sub_144dc3790(&local_68, local_f8);
    v4 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)((void *)a1 + 752));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v3) {
        sub_140996650(a1);
    }
    *(uint32_u *)&local_f8[136] = 0;
    *(uint64_u *)&local_171[49] = 8;
    *(uint64_u *)&local_171[33] = 0x800000008;
    *(uint64_u *)&local_f8[128] = 0;
    *(uint64_u *)&local_171[41] = 0;
    v7 = (void *)a3->f0x8_64;
    v8 = (void *)a3->f0x10_64;
    if (v7 == v8) {
        a3->f0x0_64 = (uint64_t)v7;
        v9 = 0;
        v10 = 0;
    } else {
        *(ptr_u *)&local_171[25] = a1;
        for (;;) {
            v11 = *(uint32_u *)v7;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_14062cad6;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) goto continue_14062cad6;
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_14062cad6;
            v15 = v13->f0x30_32;
            if ((v14 & v15) != v15 || v13->f0x0_64 == 0) goto continue_14062cad6;
            a3->f0x0_64 = (uint64_t)v7;
            a1 = *(ptr_u *)&local_171[25];
            v16 = *(uint32_u *)v7;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) break;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                v9 = 0;
                v10 = 0;
                goto L_b50;
            }
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                v9 = 0;
                v10 = 0;
                goto L_b50;
            }
            v20 = v18->f0x30_32;
            *(ptr_u *)&local_171[17] = a3;
            if ((v19 & v20) != v20) {
                v9 = 0;
                v10 = 0;
                goto L_b50;
            }
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) {
                v9 = 0;
                v10 = 0;
                goto L_b50;
            }
            v22 = (uint32_t)v17 * v18->f0x8_32;
            *(uint32_u *)&local_171[13] = 0;
            v23 = v21 + v22;
            v10 = 0;
            v9 = 0;
            v24 = 0;
            for (;;) {
                v25 = *(ptr_u *)&local_171[1];
                *(uint8_t *)local_171 = 0;
                if ((uint8_t)sub_14534bf70(a1, v25, v23, local_171) == 0) {
                    if (*(uint8_t *)local_171 == 1) break;
                    v26 = *(ptr_u *)&local_171[17];
                } else {
                    v27 = (uint32_t)sub_14062d380(a1, v23);
                    if (v27 > -1) {
                        if ((uint8_t)sub_14534bdb0(*(uint64_u *)&local_171[1], v23, *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v27 * 24 + 8)) == 0) {
                            a1 = *(ptr_u *)&local_171[25];
                            v28 = v24;
                            v26 = *(ptr_u *)&local_171[17];
                        } else {
                            v29 = (uint64_t)local_1a8 + (uint32_t)v27 + 96;
                            v26 = *(ptr_u *)&local_171[17];
                            if (*(uint8_t *)v29 != 0) {
                                v28 = v24;
                                a1 = *(ptr_u *)&local_171[25];
                            } else {
                                *(uint8_t *)v29 = 1;
                                v30 = (uint64_t)local_1a8 + ((uint64_t)v9 << 3);
                                *(uint32_u *)(v30 + 112) = v27;
                                *(uint32_u *)(v30 + 116) = v24;
                                v28 = v24 + 1;
                                v9 = v9 + 1;
                                a1 = *(ptr_u *)&local_171[25];
                            }
                        }
                    } else {
                        if (v10 != 8) {
                            v31 = *(ptr_u *)&local_171[1];
                            v32 = sub_14534c3d0(v31, v23);
                            if (__builtin_expect(!!((uint8_t)sub_14534bdb0(v31, v23, (uint32_t)v32) != 0), 0)) {
                                v33 = *(uint32_u *)&local_171[13];
                                v34 = v33 == 7 ? 0 : v33 + 1;
                                *(uint32_u *)&local_171[13] = v34;
                                v35 = (uint64_t)local_1a8 + ((int64_t)v34 << 4);
                                *(ptr_u *)(v35 + 176) = v23;
                                v26 = *(ptr_u *)&local_171[17];
                                *(uint32_u *)(v35 + 188) = v24;
                                *(uint32_u *)(v35 + 184) = v32;
                                v28 = v24 + 1;
                                v10 = v10 + 1;
                                goto L_b20;
                            }
                        }
                        v28 = v24;
                        v26 = *(ptr_u *)&local_171[17];
                    }
                L_b20:
                    if (v28 > 7) break;
                    v24 = v28;
                }
                v36 = (void *)v26->f0x10_64;
                v37 = (void *)(v26->f0x0_64 + 4);
                for (;;) {
                    if (__builtin_expect(!!(v37 == v36), 1)) {
                        v38 = *(uint32_u *)&local_171[13];
                        *(uint32_u *)&local_f8[136] = v10;
                        *(uint32_u *)&local_171[53] = v9;
                        *(uint32_u *)&local_f8[128] = v38;
                        v26->f0x0_64 = (uint64_t)v37;
                        goto L_b50;
                    }
                    v39 = *(uint32_u *)v37;
                    v40 = (uint64_t)v39 & 0x1ffff;
                    if (v40 != 0x1ffff) {
                        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                        if (v41 != NULL) {
                            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                                v43 = v41->f0x30_32;
                                if ((v42 & v43) != v43) {
                                    v44 = 0;
                                    goto continue_b28;
                                }
                                v44 = (uint32_t)v40 * v41->f0x8_32 + v41->f0x0_64;
                                goto continue_b28;
                            }
                        }
                    }
                    v44 = 0;
                continue_b28:
                    if (v44 == 0) {
                        v37 = v37 + 4;
                    } else {
                        break;
                    }
                }
                v45 = *(uint32_u *)v37;
                v26->f0x0_64 = (uint64_t)v37;
                v46 = (uint64_t)v45 & 0x1ffff;
                if (v46 == 0x1ffff) break;
                v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                if (v47 == NULL) break;
                v48 = *(uint32_u *)(v47->f0x28_64 + (v46 << 2));
                if (((v48 >> 17) & 0x3ff) != v45 >> 22) break;
                v49 = v47->f0x30_32;
                if ((v48 & v49) != v49) break;
                v50 = (void *)v47->f0x0_64;
                if (v50 == NULL) break;
                v23 = v50 + (uint32_t)v46 * v47->f0x8_32;
            }
            v51 = *(uint32_u *)&local_171[13];
            *(uint32_u *)&local_f8[136] = v10;
            *(uint32_u *)&local_171[53] = v9;
            *(uint32_u *)&local_f8[128] = v51;
            goto L_b50;
        continue_14062cad6:
            v7 = v7 + 4;
            if (__builtin_expect(!!(v7 == v8), 0)) {
                a1 = *(ptr_u *)&local_171[25];
                a3->f0x0_64 = (uint64_t)v7;
                break;
            }
        }
        v9 = 0;
        v10 = 0;
    }
L_b50:
    if (*(uint8_t *)&local_171[41] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000000;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[42] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000001;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[43] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000002;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[44] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000003;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[45] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000004;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[46] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000005;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[47] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000006;
        v9 = v9 + 1;
    }
    if (*(uint8_t *)&local_171[48] == 0) {
        *(uint64_u *)(local_1a8 + ((uint64_t)v9 << 3) + 112) = 0x800000007;
        v9 = v9 + 1;
    }
    if (v9 != 0) {
        v52 = 0;
        for (;;) {
            v53 = v9 - 1;
            v54 = (uint64_t)local_1a8 + ((uint64_t)v53 << 3);
            v55 = *(uint32_u *)(v54 + 112);
            v56 = *(uint32_u *)(v54 + 116);
            *(uint32_u *)&local_171[53] = v53;
            v57 = v10 != 0;
            if (__builtin_expect(!!(v57), 0)) {
                v58 = *(uint32_u *)&local_f8[132];
                if (v56 < *(int32_u *)(local_1a8 + ((int64_t)(int32_t)(v58 == 7 ? 0 : v58 + 1) << 4) + 188)) break;
            } else if (v56 != 8) break;
            v59 = (void *)a1 + (int64_t)v55 * 24;
            v60 = *(ptr_u *)v59;
            if (v60 != NULL) {
                v61 = sub_1401ee370(v60);
                v62 = *(ptr_u *)v59;
                if (__builtin_expect(!!((uint8_t)v61 == 0), 0)) {
                    if (v62 == NULL) goto L_b71;
                    if (sub_144ed0b20(v62->f0xc_32) == 0) goto L_b71;
                }
                if ((uint8_t)sub_14062e730(*(uint64_u *)&local_171[1], v62) == 0) goto continue_b77;
            }
        L_b71:
            if (__builtin_expect(!!(!v57), 1)) {
                v63 = *(ptr_u *)v59;
                if (__builtin_expect(!!(v63 != NULL), 0)) {
                    sub_14048aae0(v63);
                    v64 = *(ptr_u *)&g_14a02df88;
                    v65 = ((uint64_t)v63 - v64->f0x0_64) / v64->f0x8_32;
                    v66 = (*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000) | v65;
                    v67 = v64->f0x20_64;
                    v68 = v66 < 0xfffe0000 ? v66 + 0x20000 : (v65 & 0x1ffff) | 0x20000;
                    v69 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
                    v70 = v68 & 0x1ffff;
                    v71 = v68 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v64->f0x28_64 + (v70 << 2)) = ((uint32_t)v67 & 0x1ffff) | v71;
                        v72 = atomic_cas64((uint64_t)&v64->f0x20_64, v67, ((v67 & 0xffffffff00000000) + 0x100000000) | v70);
                        v73 = v67 == v72;
                        if (v67 != v72) {
                            v67 = v73 ? v67 : v72;
                        } else {
                            break;
                        }
                    }
                    if (v64->f0x18_64 != 0) {
                        sub_140189080(v64, v63);
                    }
                }
                *(uint128_u *)v59 = 0;
                *(uint64_u *)(v59 + 16) = 0;
                v10 = *(uint32_u *)&local_f8[136];
            }
            if (__builtin_expect(!!(v10 != 0), 0)) {
                for (;;) {
                    v74 = v10 - 1;
                    *(uint32_u *)&local_f8[136] = v74;
                    v75 = *(uint32_u *)&local_f8[132];
                    v76 = v75 == 7 ? 0 : v75 + 1;
                    *(uint32_u *)&local_f8[132] = v76;
                    v77 = (uint64_t)local_1a8 + ((int64_t)v76 << 4);
                    if (__builtin_expect(!!(v56 < *(int32_u *)(v77 + 188)), 1)) {
                        v10 = v74;
                        break;
                    }
                    v78 = *(ptr_u *)(v77 + 176);
                    v79 = *(uint32_u *)(v77 + 184);
                    v80 = *(ptr_u *)&local_171[1];
                    *(uint32_u *)&local_171[17] = v79;
                    v81 = (uint8_t)sub_14534bdb0(v80, v78, v79);
                    if (v81 == 0) {
                        v10 = v74;
                    } else {
                        v82 = *(ptr_u *)v59;
                        if (v82 != NULL) {
                            sub_14048aae0(v82);
                            v83 = *(ptr_u *)&g_14a02df88;
                            v84 = ((uint64_t)v82 - v83->f0x0_64) / v83->f0x8_32;
                            v85 = (*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) & 0xfffe0000) | v84;
                            v86 = v83->f0x20_64;
                            v87 = v85 < 0xfffe0000 ? v85 + 0x20000 : (v84 & 0x1ffff) | 0x20000;
                            v88 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
                            v89 = v87 & 0x1ffff;
                            v90 = v87 & 0xfffe0000;
                            for (;;) {
                                *(uint32_u *)(v83->f0x28_64 + (v89 << 2)) = ((uint32_t)v86 & 0x1ffff) | v90;
                                v91 = atomic_cas64((uint64_t)&v83->f0x20_64, v86, ((v86 & 0xffffffff00000000) + 0x100000000) | v89);
                                v92 = v86 == v91;
                                v86 = v92 ? v86 : v91;
                                if (v92) break;
                            }
                            if (v83->f0x18_64 != 0) {
                                sub_140189080(v83, v82);
                            }
                        }
                        v93 = *(ptr_u *)&local_171[1];
                        v94 = *(uint32_u *)&local_171[17];
                        *(uint128_u *)v59 = 0;
                        *(uint64_u *)(v59 + 16) = 0;
                        sub_14062d500(a1, v93, v78, v94, v55);
                        v10 = *(uint32_u *)&local_f8[136];
                        v52 = v52 + 1;
                    }
                    if (((v10 != 0) & (v81 ^ 1)) == 0) break;
                }
            }
            if (__builtin_expect(!!(v52 > 0), 0)) {
                *(uint32_u *)&local_f8[136] = 0;
                *(uint64_u *)&local_f8[128] = 0;
                v10 = 0;
            }
        continue_b77:
            v95 = *(uint32_u *)&local_171[53];
            if (v95 == 0) break;
            v9 = v95;
        }
    }
    v96 = (struct s_14534beb0_0 *)a1->f0x0_64;
    if (v96 != NULL) {
        v97 = (struct s_14534c3d0_1 *)sub_14534beb0(v96);
        if (v97 != NULL) {
            v98 = *(uint32_u *)&g_14abbef40;
            if (v98 >= a1->f0x14_32) {
                a1->f0x8_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v97);
                v99 = *(uint64_u *)&g_146df5b88;
                v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                *(uint64_u *)&g_146df5b88 = v100;
                a1->f0x14_32 = v98 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v100 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v101 = (struct s_14534beb0_0 *)a1->f0x18_64;
    if (v101 != NULL) {
        v102 = (struct s_14534c3d0_1 *)sub_14534beb0(v101);
        if (v102 != NULL) {
            v103 = *(uint32_u *)&g_14abbef40;
            if (v103 >= a1->f0x2c_32) {
                a1->f0x20_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v102);
                v104 = *(uint64_u *)&g_146df5b88;
                v105 = (uint64_t)(uint32_t)v104 * 0x5cdcfaa7 + (v104 >> 32);
                *(uint64_u *)&g_146df5b88 = v105;
                a1->f0x2c_32 = v103 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v105 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v106 = (struct s_14534beb0_0 *)a1->f0x30_64;
    if (v106 != NULL) {
        v107 = (struct s_14534c3d0_1 *)sub_14534beb0(v106);
        if (v107 != NULL) {
            v108 = *(uint32_u *)&g_14abbef40;
            if (v108 >= a1->f0x44_32) {
                a1->f0x38_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v107);
                v109 = *(uint64_u *)&g_146df5b88;
                v110 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
                *(uint64_u *)&g_146df5b88 = v110;
                a1->f0x44_32 = v108 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v110 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v111 = (struct s_14534beb0_0 *)a1->f0x48_64;
    if (v111 != NULL) {
        v112 = (struct s_14534c3d0_1 *)sub_14534beb0(v111);
        if (v112 != NULL) {
            v113 = *(uint32_u *)&g_14abbef40;
            if (v113 >= a1->f0x5c_32) {
                a1->f0x50_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v112);
                v114 = *(uint64_u *)&g_146df5b88;
                v115 = (uint64_t)(uint32_t)v114 * 0x5cdcfaa7 + (v114 >> 32);
                *(uint64_u *)&g_146df5b88 = v115;
                a1->f0x5c_32 = v113 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v115 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v116 = (struct s_14534beb0_0 *)a1->f0x60_64;
    if (v116 != NULL) {
        v117 = (struct s_14534c3d0_1 *)sub_14534beb0(v116);
        if (v117 != NULL) {
            v118 = *(uint32_u *)&g_14abbef40;
            if (v118 >= a1->f0x74_32) {
                a1->f0x68_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v117);
                v119 = *(uint64_u *)&g_146df5b88;
                v120 = (uint64_t)(uint32_t)v119 * 0x5cdcfaa7 + (v119 >> 32);
                *(uint64_u *)&g_146df5b88 = v120;
                a1->f0x74_32 = v118 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v120 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v121 = (struct s_14534beb0_0 *)a1->f0x78_64;
    if (v121 != NULL) {
        v122 = (struct s_14534c3d0_1 *)sub_14534beb0(v121);
        if (v122 != NULL) {
            v123 = *(uint32_u *)&g_14abbef40;
            if (v123 >= a1->f0x8c_32) {
                a1->f0x80_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v122);
                v124 = *(uint64_u *)&g_146df5b88;
                v125 = (uint64_t)(uint32_t)v124 * 0x5cdcfaa7 + (v124 >> 32);
                *(uint64_u *)&g_146df5b88 = v125;
                a1->f0x8c_32 = v123 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v125 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v126 = (struct s_14534beb0_0 *)a1->f0x90_64;
    if (v126 != NULL) {
        v127 = (struct s_14534c3d0_1 *)sub_14534beb0(v126);
        if (v127 != NULL) {
            v128 = *(uint32_u *)&g_14abbef40;
            if (v128 >= a1->f0xa4_32) {
                a1->f0x98_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v127);
                v129 = *(uint64_u *)&g_146df5b88;
                v130 = (uint64_t)(uint32_t)v129 * 0x5cdcfaa7 + (v129 >> 32);
                *(uint64_u *)&g_146df5b88 = v130;
                a1->f0xa4_32 = v128 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v130 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    v131 = (struct s_14534beb0_0 *)a1->f0xa8_64;
    if (v131 != NULL) {
        v132 = (struct s_14534c3d0_1 *)sub_14534beb0(v131);
        if (v132 != NULL) {
            v133 = *(uint32_u *)&g_14abbef40;
            if (v133 >= a1->f0xbc_32) {
                a1->f0xb0_32 = (uint32_t)sub_14534c3d0(*(uint64_u *)&local_171[1], v132);
                v134 = *(uint64_u *)&g_146df5b88;
                v135 = (uint64_t)(uint32_t)v134 * 0x5cdcfaa7 + (v134 >> 32);
                *(uint64_u *)&g_146df5b88 = v135;
                a1->f0xbc_32 = v133 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v135 & 0x7fff) * 0.0030517578f) + 200;
            }
        }
    }
    return;
}

uint64_t sub_14062d360(uint32_t a1, struct s_140c0a300_0 *a2)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c0a300(a2, (uint8_t)v1);
}

int32_t sub_14062d380(struct s_14062d380_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v4;
    struct s_14534beb0_0 *v5;
    struct s_14534beb0_0 *v6;
    struct s_14534beb0_0 *v7;
    struct s_14534beb0_0 *v8;

    v1 = (struct s_14534beb0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_14534beb0(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (sub_14534beb0(v2) == (uint64_t)a2) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (sub_14534beb0(v3) == (uint64_t)a2) {
            return 2;
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_14534beb0(v4) == (uint64_t)a2) {
            return 3;
        }
    }
    v5 = (struct s_14534beb0_0 *)a1->f0x60_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (sub_14534beb0(v5) == (uint64_t)a2) {
            return 4;
        }
    }
    v6 = (struct s_14534beb0_0 *)a1->f0x78_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (sub_14534beb0(v6) == (uint64_t)a2) {
            return 5;
        }
    }
    v7 = (struct s_14534beb0_0 *)a1->f0x90_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (sub_14534beb0(v7) == (uint64_t)a2) {
            return 6;
        }
    }
    v8 = (struct s_14534beb0_0 *)a1->f0xa8_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if (sub_14534beb0(v8) == (uint64_t)a2) {
            return 7;
        }
    }
    return 0xffffffff;
}

void *sub_14062d490(struct s_14062d490_0 *a1)
{
    struct s_14062d490_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_40[40];

    v1 = (struct s_14062d490_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != 0) {
            v4 = (void *)sub_14062e3a0(*(uint32_u *)v3);
            return v4;
        }
    }
    return NULL;
}

void sub_14062d500(void *a1, struct s_14062e820_0 *a2, struct s_1408b0940_1 *a3, uint32_t a4, uint32_t a5)
{
    sub_14062e820(a2, a3, a1 + (int64_t)(int32_t)a5 * 24, a4); return;
}

uint64_t sub_14062d520(uint32_t a1, struct s_140c0a340_0 *a2)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c0a340(a2, (uint8_t)v1);
}

int32_t sub_14062d540(uint32_t a1, struct s_14062d540_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_14062d540_32 *v2;
    struct s_14062d540_33 *v3;
    struct s_14138ba40_0 *v4;

    v1 = a4;
    v2 = (struct s_14062d540_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_14062d540_33 *)sub_144dc05e0(a1, a4, 0);
    if (v3 != NULL) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((void *)v3 == a2) {
            return v1;
        }
        if (v3->f0x30_8 == 4) {
            if (sub_144f515e0(v3) == (uint64_t)a2) {
                return v1;
            }
        }
    }
    if ((uint8_t)a3 != 0 && a2->f0x30_8 == 2 && (uint8_t)(a2->f0xfa_8 - 12) < 3) {
        v4 = (struct s_14138ba40_0 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
        v5 = sub_14138ba40(v4, a2);
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v1;
        }
    }
    return 0;
}

void *sub_14062d5e0(struct s_14062d5e0_0 *a1)
{
    struct s_14062d5e0_32 *v1;
    uint32_t v2;
    struct s_14062d5e0_34 *v3;
    void *v4;
    uint8_t local_40[40];

    v1 = (struct s_14062d5e0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = (struct s_14062d5e0_34 *)sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != NULL) {
            v4 = (void *)sub_14062d7c0(v3->f0x4_32);
            return v4;
        }
    }
    return NULL;
}

void *sub_14062d650(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_14062d650_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031728;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031730;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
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
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_14062d6d7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0xdb0a6ec5);
                v22 = (uint64_t)v19 << 4;
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(v20 + 12);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 16) {
                        return NULL;
                    }
                    v20 = v20 + 16;
                    v22 = v22 - 16;
                }
                return v20;
            continue_14062d6d7:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void *sub_14062d7c0(uint32_t a1)
{
    uint64_t v1;
    struct s_14062d7c0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x2b0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2b8_64;
        } else {
            v5 = (void *)v2->f0x2b8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 3984;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 248) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 248 + ((uint64_t)(v4 >> 4) * 3984 + (uint64_t)v5) + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 248 + ((uint64_t)(v4 >> 4) * 3984 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}

int8_t sub_14062d8c0(struct s_14062d900_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_14062d900(a1, a2);
    return (uint32_t)v1 >= *(uint32_u *)&g_14aaf40b4;
}

int8_t sub_14062d8e0(struct s_14062d9e0_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_14062d9e0(a1, a2);
    return (uint32_t)v1 >= *(uint32_u *)&g_14aaf40c4;
}

int32_t sub_14062d900(struct s_14062d900_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14062d900_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_14062d900_32 *)sub_14534c940(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_8;
            v4 = sub_144ef6960(v3, 18, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v5 = sub_144ef6960(v3, 34, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v6 = sub_144ef6960(v3, 66, 8, 0.0f, 0xbf800000, 0x40000000, a2);
            v1 = (uint32_t)v6 * *(uint32_u *)&g_14aaf40b0 + ((uint32_t)v5 * *(uint32_u *)&g_14aaf40ac + (uint32_t)v4 * *(uint32_u *)&g_14aaf40a8);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_14062d9e0(struct s_14062d9e0_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14062d9e0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_14062d9e0_32 *)sub_14534c940(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_8;
            v4 = sub_144ef6960(v3, 20, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v5 = sub_144ef6960(v3, 36, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v6 = sub_144ef6960(v3, 68, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v1 = (uint32_t)v6 * *(uint32_u *)&g_14aaf40c0 + ((uint32_t)v5 * *(uint32_u *)&g_14aaf40bc + (uint32_t)v4 * *(uint32_u *)&g_14aaf40b8);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

float sub_14062dac0(struct s_14062dac0_0 *a1)
{
    struct s_14062dac0_32 *v1;
    float v2, v6;
    void *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t local_88;
    uint8_t local_80[60];

    v1 = (struct s_14062dac0_32 *)sub_14062dba0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1407bc5d0(local_80);
        sub_144fd9dd0(&local_88, sub_14023cb90());
        sub_1407bc650(a1, local_80);
        sub_144fd9d80(local_88);
        v2 = *(float_u *)&local_80[56];
        v3 = *(ptr_u *)&local_80[8];
        v4 = sub_14534c990(*(uint32_u *)&local_80[4], v3, 2);
        *(uint32_u *)&local_80[4] = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v5 = as_u32(v2 - as_f32((uint32_t)v4));
    } else {
        v6 = v1->f0x38_f32;
        v5 = as_u32(v6 - as_f32((uint32_t)sub_14534c990(v1->f0x4_32, v1->f0x8_64, 2)));
    }
    return as_f32(v5);
}

void *sub_14062dba0(uint32_t a1)
{
    struct s_14062dba0_32 *v1;
    void *v2;

    v1 = (struct s_14062dba0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1->f0x20_64 + 104);
    }
    return v2;
}

int32_t sub_14062dbc0(struct s_14062dbc0_0 *a1, struct s_14062dbc0_1 *a2, uint8_t a3)
{
    struct s_14062dbc0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v7, v13;
    struct s_14062dbc0_33 *v5;
    struct s_14062dbc0_34 *v6;
    void *v9;
    struct s_140d5ce40_1 *v10;
    uint8_t v11, v12;
    uint8_t local_60[22];

    if (a2->f0x20_64 == 0) {
        return 93;
    }
    v1 = (struct s_14062dbc0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        return 93;
    }
    v2 = sub_14062dd50(a2);
    v3 = a1->f0x9c_32;
    v4 = (uint32_t)v2 != 0 ? (uint32_t)v2 : 93;
    v5 = (struct s_14062dbc0_33 *)sub_144e59150(v3);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return v4;
    }
    v6 = (struct s_14062dbc0_34 *)sub_144f99170(v3);
    if (v6 == NULL) {
        if (a3 == 0) {
            return v4;
        }
        sub_144ef63d0(local_60, v1);
        v7 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v8 = sub_14062d650(a2->f0xf8_16, v7, local_60);
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v10 = (struct s_140d5ce40_1 *)sub_14062e3a0(*(uint32_u *)v8);
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v9 = (void *)sub_140d5ce40(a1->f0xf8_16, v10);
            }
        }
    } else {
        v9 = (void *)v6->f0x1888_64;
    }
    if (v9 != NULL) {
        v11 = v1->f0x2b_8 & 8;
        v12 = v11 >> 3;
        sub_14062dd90(local_60);
        *(uint32_u *)local_60 = v4;
        *(uint32_u *)&local_60[4] = *(uint32_u *)(sub_144ef6450(v5->f0x15c_16) + 156);
        *(uint32_u *)&local_60[8] = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 156);
        *(uint32_u *)&local_60[12] = v5->f0x148_32;
        *(uint32_u *)&local_60[16] = v1->f0x148_32;
        *(uint8_t *)&local_60[20] = (v5->f0x2b_8 >> 3) & 1;
        *(uint8_t *)&local_60[21] = v12;
        v13 = (uint8_t)sub_14062e580(v9, local_60) != 0 ? 158 - (uint32_t)(v11 == 0) : v4;
    } else {
        v13 = v4;
    }
    return v13;
}

int32_t sub_14062dd50(struct s_14062dd50_0 *a1)
{
    struct s_14062dd50_32 *v1;

    v1 = (struct s_14062dd50_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_14062ddb0(a1);
    }
    return v1->f0x1860_32;
}

struct s_14062dd90_0 *sub_14062dd90(struct s_14062dd90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xe_64 = 0;
    return a1;
}

int32_t sub_14062ddb0(struct s_14062ddb0_0 *a1)
{
    struct s_14062ddb0_32 *v1;
    uint32_t v2;
    struct s_14062ddb0_34 *v3;
    uint8_t local_40[40];

    v1 = (struct s_14062ddb0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144ef63d0(local_40, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 168);
        v3 = (struct s_14062ddb0_34 *)sub_14062d650(a1->f0xf8_16, v2, local_40);
        if (v3 != NULL) {
            return v3->f0x8_32;
        }
    }
    return 0;
}

int8_t sub_14062de20(int32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a1 > 510156612), 0)) {
        if (a1 == 1429548139 || a1 == 510156613 || a1 == 2146245133) {
            return v1;
        }
    } else if (a1 == -1048851916) {
        return v1;
    }
    return 0;
}

void *sub_14062de50(struct s_14062de50_0 *a1)
{
    uint32_t v1, v3, v10, v25, v26, v34, v35, v45, v46, v47, v48, v50, v51, v59, v68, v69, v87, v89, v91;
    struct s_14062de50_33 *v2;
    uint8_t v4, v13, v40, v66, v67, v73, v74;
    struct s_14062de50_36 *v5;
    uint16_t v6, v8, v11, v14, v27, v30, v70, v75, v79, v80;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v39, v41, v42, v43, v44, v54,
        v58, v61, v72, v77, v78, v81, v82, v83, v84, v86;
    bool v12, v19, v24, v28, v36, v49, v56, v60, v62, v65, v71, v76, v85, v88, v93, v97;
    void *v33, *v52, *v57;
    struct s_14062de50_37 *v37;
    struct s_14062de50_35 *v38;
    int64_t v53, v55, v63, v64, v90, v92, v94, v95, v96;
    uint8_t local_68[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14062de50_33 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        return ((void * (*)(FD_ANYARGS))sub_14088c0b0)(a1, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a1->f0x9c_32;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_14062de50_36 *)sub_144db7b80(v3);
    if (v5 == NULL || v4 == 0) {
        return sub_144e3fa80(v2->f0x20_64);
    }
    v6 = v5->f0x2be_16;
    v7 = (uint64_t)v6 & 0xff;
    if (v7 != 255) {
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            return sub_144e3fa80(v2->f0x20_64);
        }
    }
    v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
    v9 = v6;
    v10 = v6;
    for (;;) {
        v11 = atomic_cas16((uint64_t)&v5->f0x2be_8, (uint16_t)v9, v8);
        v12 = (uint16_t)v9 == v11;
        v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
        if (v12) break;
        v8 = (uint32_t)v9 + 256;
        v10 = v9;
    }
    *(ptr_u *)&local_68[8] = v2;
    if ((uint16_t)v10 > 255) {
        if (__builtin_expect(!!((uint8_t)v10 != 255), 1)) {
            v13 = v10;
        } else {
            do {
                v14 = v5->f0x2be_16;
            } while ((uint8_t)v14 == 255);
            v13 = v14;
        }
    } else {
        for (;;) {
        continue_14062df86:
            v15 = *(uint64_u *)&g_14a9b3da8;
            v13 = v15 >> 32;
            if ((uint16_t)(v15 >> 32) == 64) continue;
            v16 = v15 >> 48;
            v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
            v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
            v19 = v15 == v18;
            if (!v19) {
                v20 = v19 ? v15 : v18;
                for (;;) {
                    v13 = v20 >> 32;
                    if ((uint16_t)(v20 >> 32) == 64) goto continue_14062df86;
                    v21 = v20 >> 48;
                    v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                    v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                    v24 = v20 == v23;
                    if (v20 != v23) {
                        v20 = v24 ? v20 : v23;
                    } else {
                        break;
                    }
                }
            }
            if (v13 <= 63) break;
        }
        v25 = v13;
        v26 = v10 | 0x100;
        v27 = atomic_cas16((uint64_t)&v5->f0x2be_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
        v28 = (uint16_t)v26 == v27;
        v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
        while (!v28) {
            v30 = atomic_cas16((uint64_t)&v5->f0x2be_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
            v28 = (uint16_t)v29 == v30;
            v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
        }
    }
    v31 = (uint64_t)v13 * 24;
    v32 = v31 + (uint64_t)g_14a9b3708;
    v33 = (void *)g_14a9b3710 + v31;
    v34 = *(uint32_u *)v32;
    for (;;) {
        if ((v34 & 0x1ff0000) == 0) {
            v35 = atomic_cas32(v32, v34, v34 + 1);
            v36 = v34 == v35;
            if (v34 != v35) {
                v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                continue;
            }
            v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v37 = *(ptr_u *)&local_68[8];
            v39 = (uint64_t)v38 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
            *(uint64_u *)v39 = *(uint64_u *)v39 | ((uint64_t)1 << (v13 & 0x3f));
            sub_144e3fa80(v37->f0x20_64);
            v40 = v5->f0x2be_16;
            v41 = (uint64_t)v38 + ((uint64_t)((uint32_t)v40 >> 6) << 3) + 5016;
            *(uint64_u *)v41 = *(uint64_u *)v41 & rol64(0xfffffffffffffffe, v40 & 0x3f);
            v42 = (uint8_t)v5->f0x2be_16;
            v43 = v42 * 24;
            v44 = v43 + (uint64_t)g_14a9b3708;
            v45 = atomic_add32(v44, 0xffffffff);
            v46 = v45 - 1;
            if ((uint8_t)v46 == 0) {
                if ((v46 & 0xff0000) == 0) {
                    if ((v46 & 0xff00) != 0) {
                        v47 = *(uint32_u *)v44;
                        for (;;) {
                            v48 = atomic_cas32(v44, v47, v47 & 0xffff00ff);
                            v49 = v47 == v48;
                            v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                            if (v47 != v48) {
                                v47 = v50;
                            } else {
                                break;
                            }
                        }
                        v51 = (v50 >> 8) & 0xff;
                        if (v51 != 0) {
                            v52 = (void *)g_14a9b3710 + v43;
                            v53 = *(uint64_u *)v52;
                            v54 = (uint64_t)v51 << 32;
                            *(uint64_u *)local_68 = v53;
                            for (;;) {
                                if (v53 < 0) {
                                    if ((uint8_t)sub_1400062d0(v52, v51, local_68) != 0) break;
                                    v53 = *(uint64_u *)local_68;
                                } else {
                                    v55 = atomic_cas64((uint64_t)v52, (uint64_t)v53, v53 + v54);
                                    v56 = v53 == v55;
                                    v53 = v56 ? v53 : v55;
                                    if (*(uint64_u *)local_68 == (uint64_t)v53) break;
                                    *(uint64_u *)local_68 = v53;
                                }
                            }
                        }
                    }
                } else {
                    v57 = (void *)g_14a9b3718 + v43;
                    v58 = v46;
                    do {
                        if (((uint32_t)v58 & 0xff0000) == 0) break;
                        v59 = atomic_cas32(v44, (uint32_t)v58, (uint32_t)(v58 - 0x10000));
                        v60 = (uint32_t)v58 == v59;
                        v61 = v60 ? (uint64_t)(uint32_t)v58 : (uint64_t)v59;
                        v62 = (uint32_t)v58 != v59;
                        if (v62) {
                            v58 = v61;
                        } else {
                            v63 = *(uint64_u *)v57;
                            for (;;) {
                                *(uint64_u *)local_68 = v63;
                                for (;;) {
                                    if (v63 > -1) {
                                        v64 = atomic_cas64((uint64_t)v57, (uint64_t)v63, (uint64_t)(v63 + 4294967296));
                                        v65 = v63 == v64;
                                        v63 = v65 ? v63 : v64;
                                        if (*(uint64_u *)local_68 == (uint64_t)v63) goto break_b61;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v57, 1, local_68) != 0) goto break_b61;
                                    v63 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b61:;
                    } while (v62);
                }
            }
            v66 = v5->f0x2bf_8;
            v67 = v5->f0x2be_8;
            v68 = (uint64_t)v66 - 1;
            v69 = ((uint32_t)v66 << 8) | v67;
            v70 = atomic_cas16((uint64_t)&v5->f0x2be_8, (uint16_t)v69, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v68 == 0) | v67) | ((uint32_t)(uint8_t)v68 << 8)));
            v71 = (uint16_t)v69 == v70;
            v72 = v71 ? (uint64_t)v69 : ((uint64_t)v69 & 0xffffffffffff0000) | v70;
            if (v71) {
                v73 = v68;
            } else {
                for (;;) {
                    v74 = (uint8_t)(v72 >> 8) - 1;
                    v75 = atomic_cas16((uint64_t)&v5->f0x2be_8, (uint16_t)v72, (uint16_t)(((uint8_t)(v72 >> 8) == 1 ? 255 : (uint32_t)v72 & 0xff) | ((uint32_t)v74 << 8)));
                    v76 = (uint16_t)v72 == v75;
                    v77 = v76 ? v72 : (v72 & 0xffffffffffff0000) | v75;
                    if ((uint16_t)v72 != v75) {
                        v72 = v77;
                    } else {
                        v73 = v74;
                        v72 = v77;
                        break;
                    }
                }
            }
            if (v73 == 0) {
                v78 = v42 << 32;
                v79 = *(uint16_u *)&g_14a9b3dac;
                v80 = *(uint16_u *)&g_14a9b3dae;
                v72 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v81 = v79;
                    *(uint16_u *)(g_14a9b3d20 + (v42 << 1)) = v79;
                    v82 = (uint32_t)v72;
                    v83 = (v81 << 32) | ((uint64_t)v80 << 48) | v82;
                    v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, (v81 << 48) | v78 | v82);
                    v85 = v83 == v84;
                    v72 = v85 ? v83 : v84;
                    v79 = v72 >> 32;
                    v80 = v72 >> 48;
                } while (v83 != v84);
            }
            return (void *)v72;
        }
        v86 = v34;
        v87 = atomic_cas32(v32, v34, v34 + 256);
        v88 = v34 == v87;
        if (v34 != v87) {
            v34 = v88 ? v86 : (uint64_t)v87;
            continue;
        }
        v89 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
        if (v89 != 0) {
            v90 = *(uint64_u *)v33;
            v91 = v89;
            for (;;) {
                if (__builtin_expect(!!(v90 < 4294967296), 0)) {
                    pause();
                    v90 = *(uint64_u *)v33;
                } else {
                    v92 = atomic_cas64((uint64_t)v33, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                    v93 = v90 == v92;
                    v94 = v93 ? v90 : v92;
                    if (v90 == v94) goto L_b41;
                    v90 = v94;
                }
                if (v91 == 1) break;
                v91 = v91 - 1;
            }
        }
        v95 = *(uint64_u *)v33;
        do {
            *(uint64_u *)local_68 = v95;
            for (; v95 <= 4294967295; v95 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(v33, 1, local_68) != 0) goto L_b41;
            }
            v96 = atomic_cas64((uint64_t)v33, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
            v97 = v95 == v96;
            v95 = v97 ? v95 : v96;
        } while (*(uint64_u *)local_68 != (uint64_t)v95);
    L_b41:
        v34 = v86;
    }
}

void *sub_14062e3a0(uint32_t a1)
{
    uint64_t v1;
    struct s_14062e3a0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v18;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v17;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x2a0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2a8_64;
        } else {
            v5 = (void *)v2->f0x2a8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 2192;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + ((v15 << 7) + ((uint64_t)v15 << 3))) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 & 0xf;
                            v17 = v4 == -1;
                            return (void *)(v17 ? 0 : (v17 ? 0 : (v16 << 7) + ((uint64_t)v16 << 3) + ((uint64_t)(v4 >> 4) * 2192 + (uint64_t)v5) + 16) + 8);
                        }
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 & 0xf;
        v17 = v4 == -1;
        v1 = v17 ? 0 : (v17 ? 0 : (v16 << 7) + ((uint64_t)v16 << 3) + ((uint64_t)(v4 >> 4) * 2192 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v1;
}

int32_t sub_14062e4a0(struct s_14062e4a0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    int32_t v3, v5;
    uint64_t v4, v6, v7, v8;

    v1 = a1->f0x3194_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0;
    }
    v2 = (void *)a1 + 0x31f0;
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = *(uint32_u *)(v2 - 24);
        v6 = v3;
        if (sub_144f3a220(v5) != 0) {
            v7 = sub_144fd53c0();
            if ((uint8_t)sub_144e3f230(*(uint32_u *)v2, (uint32_t)v7) != 0) {
                *(uint64_u *)(a2 + (v6 << 3)) = sub_144f3a220(v5);
                v6 = v3 + 1;
            }
        }
        v3 = v6;
        v8 = v4 + 1;
        v2 = v2 + 96;
        if (((v4 < (uint64_t)v1) & ((int32_t)v6 < 2)) == 0) break;
        v4 = v8;
    }
    return v3;
}

int8_t sub_14062e540(uint64_t a1, uint64_t a2, struct s_144fc00c0_0 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fc0490(a1, a2);
    if (v1 != 0) {
        v2 = (uint32_t)sub_144fc00c0(a3);
        if (v2 <= 299) {
            return *(uint8_t *)(v1 + v2 + 20) == 3;
        }
    }
    return 0;
}

int8_t sub_14062e580(void *a1, struct s_14062e580_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6;

    v1 = *(uint32_u *)(a1 + 32);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 0 || (v1 == 1 && a2->f0x14_8 != a2->f0x15_8)) {
            return 0;
        }
    } else if (a2->f0x14_8 == a2->f0x15_8) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 4);
    if (v2 != 0) {
        if (!((v2 >> ((uint32_t)sub_14376f610(a2->f0x8_32) & 0x1f)) & 1)) {
            return 0;
        }
    } else {
        v3 = *(uint32_u *)(a1 + 40) - 1;
        if (__builtin_expect(!!(v3 < 5), 0)) {
            switch ((uint64_t)v3) {
            case 0:
                if ((int32_t)a2->f0x4_32 >= (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 1:
                if ((int32_t)a2->f0x4_32 > (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 2:
                if (a2->f0x4_32 != a2->f0x8_32) {
                    return 0;
                }
                break;
            case 3:
                if ((int32_t)a2->f0x4_32 < (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            case 4:
                if ((int32_t)a2->f0x4_32 <= (int32_t)a2->f0x8_32) {
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    v4 = *(uint32_u *)a1;
    v5 = a2->f0x10_32;
    if (v4 != 0) {
        v6 = sub_144ef3290(v5);
        if (!((v4 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 3;
        } else {
            if (__builtin_expect(!!(v5 == 1), 0)) {
                return 0;
            }
            v6 = v5;
        }
        v7 = *(uint32_u *)(a1 + 36) - 1;
        if (__builtin_expect(!!(v7 < 5), 0)) {
            switch ((uint64_t)v7) {
            case 0:
                if ((int32_t)a2->f0xc_32 >= (int32_t)v6) {
                    return 0;
                }
                break;
            case 1:
                if ((int32_t)a2->f0xc_32 > (int32_t)v6) {
                    return 0;
                }
                break;
            case 2:
                if (a2->f0xc_32 != (uint32_t)v6) {
                    return 0;
                }
                break;
            case 3:
                if ((int32_t)a2->f0xc_32 < (int32_t)v6) {
                    return 0;
                }
                break;
            case 4:
                if ((int32_t)a2->f0xc_32 <= (int32_t)v6) {
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    if (*(uint128_u *)(a1 + 8) != 0 || *(uint32_u *)(a1 + 24) != 0 || *(uint32_u *)(a1 + 28) != 0) {
        v8 = a2->f0x0_32;
        if (!((*(uint32_u *)(a1 + ((uint64_t)(v8 >> 5) << 2) + 8) >> (v8 & 0x1f)) & 1)) {
            return 0;
        }
        v6 = v8;
    }
    return 1;
}

int8_t sub_14062e730(struct s_14062e730_0 *a1, struct s_14534beb0_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v5, v6;
    struct s_14011c7b0_0 *v2;
    struct s_14062e730_32 *v3;
    uint32_t v4, v8, v9;
    struct s_14062e730_33 *v7;

    if (a2 == NULL) {
        return 1;
    }
    v1 = sub_14534beb0(a2);
    if (v1 != 0) {
        v2 = (struct s_14011c7b0_0 *)sub_144f99170(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14062e730_32 *)sub_14011c7b0(v2);
            if (v3 != NULL) {
                v4 = v3->f0x28_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                    v6 = 0;
                } else {
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v7 == NULL) {
                        v6 = 0;
                    } else {
                        v8 = v7->f0x30_32;
                        v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                        v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
                    }
                }
                if (v6 == v1) {
                    return 0;
                }
            }
        }
    }
    rax = sub_1401eddf0(a2);
    if (rax != 0) {
        rax = sub_1401ee4e0(*(uint64_u *)&g_149dc5c30, a1, rax);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14062e820(struct s_14062e820_0 *a1, struct s_1408b0940_1 *a2, struct s_14062e820_2 *a3, uint32_t a4)
{
    struct s_14062e820_33 *v1, *v12, *v15;
    struct s_14062e820_37 *v2;
    struct s_14062e820_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v13, v17, v18;
    bool v8;
    uint32_t v9, v16;
    void *v11;
    struct s_1408b0940_2 *v14;

    v1 = (struct s_14062e820_33 *)a3->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a3->f0x0_64 = 0;
    v3 = *(ptr_u *)&g_14a02df88;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v12->f0x0_64 = 0xffffffffffffffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v13 == 0) {
                v12->f0x8_32 = 0;
            }
            v12->f0xc_64 = 0x1ffff0001ffff;
            v12->f0x14_32 = 0x1ffff;
            v12->f0x18_8 = v12->f0x18_8 & 0xfc;
            a3->f0x0_64 = (uint64_t)v12;
            sub_14062ea80(v12, 7);
            v14 = (struct s_1408b0940_2 *)sub_144f20050(a1->f0x9c_32);
            v15 = (struct s_14062e820_33 *)a3->f0x0_64;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v15 = (struct s_14062e820_33 *)sub_141551060();
                if (v15 != NULL) {
                    v15->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v13 == 0) {
                        v15->f0x8_32 = 0;
                    }
                    v15->f0xc_64 = 0x1ffff0001ffff;
                    v15->f0x14_32 = 0x1ffff;
                    v15->f0x18_8 = v15->f0x18_8 & 0xfc;
                }
                a3->f0x0_64 = (uint64_t)v15;
            }
            sub_1408b0940(v15, a2, v14, 0);
            a3->f0xc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            a3->f0x8_32 = a4;
            v16 = *(uint32_u *)&g_14abbef40;
            a3->f0x10_32 = v16;
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            a3->f0x14_32 = v16 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v18 & 0x7fff) * 0.0030517578f) + 200;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_14062ea80(void *a1, uint32_t a2)
{
    if (*(uint16_u *)&g_14a943df0 <= a2) {
        return;
    }
    sub_1452a2ca0(a1, ((uint64_t)a2 << 2) + *(uint64_u *)&g_14a943de8); return;
}

void sub_14062eaa0(struct s_14062eaa0_0 *a1, struct s_14062eaa0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9;
    uint32_t v6;
    uint8_t v7;
    struct s_14062eaa0_32 *v8;
    void *v10;

    if ((uint8_t)sub_14534c2f0(a1, a2) == 0) {
        v1 = a1->f0x28_32;
        if (__builtin_expect(!!(v1 == 4), 0)) {
            v2 = a1->f0x24_32;
            a1->f0x24_32 = v2 != 3 ? v2 + 1 : 0;
            v3 = 3;
        } else {
            v3 = v1;
        }
        v4 = a1->f0x20_32;
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = v4 == 3 ? 0 : v4 + 1;
        a1->f0x28_32 = v3 + 1;
        a1->f0x20_32 = v6;
        v7 = a2->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (void *)a1 + ((int64_t)v6 << 3);
        *(uint32_u *)v10 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)(v10 + 4) = v5;
    }
    return;
}
