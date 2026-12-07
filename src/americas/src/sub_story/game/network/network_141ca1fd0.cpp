#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651730.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0010.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa76e0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb90.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd090.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f790.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/system/system_1437e6480.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_141ca1fd0(struct s_141ca1fd0_0 *a1, uint32_t a2, struct s_141ca1fd0_2 *a3)
{
    int64_t v1, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    v256_t v19;
    struct s_140d0edd0_0 *v23;
    struct s_141ca1fd0_32 *v24;
    uint32_t v25, v26;
    uint8_t local_b8[16];
    uint8_t local_a0[8];
    uint8_t local_98[64];

    v1 = sub_144f40610(a1->f0x9c_32);
    *(uint128_t *)local_b8 = 0;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141ca2570(((struct s_1401aded0_32 *)(*(uint64_u *)&g_14aad4508)), local_a0, a2, ((uint64_t)(local_b8)), 1, 0) == 0), 0)) {
            a1 = NULL;
            goto L_b6;
        }
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v4 = (uint128_t)as_u32(a3->f0x38_f32 + 0.001f);
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), v4, 0, 1, 4, 3);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2);
        v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_98[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)local_98 = v19;
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_98 = v18;
        v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v6));
        v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        *(uint128_t *)&local_98[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v6), v4, 0, 1, 4, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
        *(uint128_t *)&local_98[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v18, v18, 2, 0, 5, 7))), *(uint128_u *)&local_98[16], 0, 1, 2, 7);
        *(uint128_t *)&local_98[32] = v_shuffle32x4(v10, *(uint128_u *)&local_98[32], 0, 1, 2, 7);
        VCALL(a1, 46)(a1, local_98, 1, 1, 1);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf40_off1(0, 0, 0);
    a1->f0x101_8 = a1->f0x101_8 | 1;
    *(ptr_u *)local_98 = a1;
    sub_141ca2360(local_98, a2, 0, ((struct s_141ca2360_3 *)(local_b8)));
    if ((uint8_t)sub_144ebbeb0(a1) != 0) {
        sub_141ca2310(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    } else {
        v23 = (struct s_140d0edd0_0 *)sub_141ca22a0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
        if (v23 != NULL) {
            sub_140d0edd0(v23, 57);
        }
    }
L_b6:
    v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_b8[8]));
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 1)(v24);
            v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v26 == 1) {
                VCALL(v24, 2)(v24);
            }
        }
    }
    return (void *)a1;
}

void class_1462e6510::class_14633e180__vf40_off1(uint64_t a2, uint64_t a3, uint8_t a4)
{
    this->vf40(a2, 0, a4);
    sub_141fccb90(((struct s_14002cd70_0 *)(this->f0x38_64)), this->f0x9c_32); return;
}

void *sub_141ca22a0(struct class_1465a8b10 *a1, struct s_141ca22a0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140adfb80(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x1000b, 1, 1, 1, 1, 5);
        return sub_140adfb80(a2->f0x9c_32);
    }
    return v1;
}

uint64_t sub_141ca2310(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;

    v1 = sub_141fa76e0(a1);
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((uint32_t)v1 >> (v2 & 0x1f)) & 1;
        if (__builtin_expect(!!(v4 == (uint8_t)a2), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | v4;
        } else {
            v3 = VCALL(a1, 60)(a1, v2, a2, 1);
        }
        v2 = v2 + 1;
    } while (v2 != 31);
    return v3;
}

void sub_141ca2360(void *a1, uint32_t a2, uint64_t a3, struct s_141ca2360_3 *a4)
{
    struct s_141ca2360_32 *v1;
    struct s_141ca2360_33 *v2;
    uint64_t v3, v6, v7;
    struct s_141ca2360_34 *v4;
    uint32_t v5, v8, v10;
    struct s_141ca2360_35 *v9;
    struct class_1462b03e0 *v11;
    uint32_t local_114;
    uint8_t local_110[16];
    uint8_t local_100[32];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f662d0(v1) != 0) {
        return;
    }
    v2 = (struct s_141ca2360_33 *)sub_140adfb80(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x1000b, 1, 1, 1, 1, 5);
        v2 = (struct s_141ca2360_33 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    sub_1415afca0(v2, 0, 1);
    sub_1415b0010(v2, a2, a3, 0);
    sub_1415afc10(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (a4 != NULL) {
        v3 = a4->f0x0_64;
        if (v3 != 0) {
            *(uint64_u *)local_110 = v3;
            v4 = (struct s_141ca2360_34 *)a4->f0x8_64;
            *(ptr_u *)&local_110[8] = v4;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_143b00b30(((struct s_143b00b30_0 *)(v2)), ((struct s_143b00b30_1 *)(local_110)));
        }
    }
    v6 = ((uint64_t)(sub_144eaa5c0(*(uint32_u *)(*(uint64_u *)a1 + 156))));
    if (v6 != 0) {
        sub_143aff9d0(v2, ((struct s_1400601e0_33 *)(v6 + 8152)));
    }
    if ((uint8_t)sub_140073c90(v2) != 0) {
        sub_141407e60(v2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    v7 = *(uint64_u *)a1;
    if (v7 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    local_114 = v8;
    *(ptr_u *)local_100 = &local_114;
    *(ptr_u *)&local_100[8] = (void *)sub_143342b00;
    *(ptr_u *)&local_100[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_100)));
    v2->f0xe0_32 = 0;
    sub_145353380(v2, 1);
    sub_140651730(v2->f0x8_64, v2->f0x164_32);
    if (v2->f0x20_64 != 0) {
        ((struct class_146235a20 *)((struct class_146235a20 *)local_100))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v11->vt->vf1(v11, local_100, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    }
    return;
}

int32_t sub_141ca2570(struct s_141ca2570_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_141ca2570_32 *v1;
    uint64_t v2, v4, v13, v14, v15, v27, v28, v29, v39, v40, v46, v47, v57, v58, v59, v71, v72, v73, v78,
        v80, v90, v91, v92, v97, v98, v99, v104, v105, v106, v111, v112, v113, v114, v119;
    struct s_141ca2570_33 *v3;
    struct s_142551ab0_2 *v5;
    uint32_t v6, v8, v9, v11, v12, v18, v19, v21, v22, v24, v25, v26, v32, v33, v36, v41, v48, v49, v50,
        v52, v53, v55, v56, v62, v63, v65, v66, v68, v69, v70, v76, v77, v82, v84, v85, v87, v88, v89,
        v95, v96, v101, v102, v103, v109, v110, v115, v116, v117, v120;
    uint128_t v7, v51;
    uint16_t v10, v54;
    void *v16, *v30, *v37, *v38, *v44, *v45, *v60, *v74, *v81, *v93, *v107, *v118;
    struct s_141ca2570_36 *v17;
    struct s_141ca2570_37 *v20;
    struct s_141ca2570_38 *v23;
    struct s_141ca2570_39 *v31;
    struct s_141ca2570_34 *v34;
    struct s_141ca2570_35 *v35, *v42;
    uint32_t v43;
    struct s_141ca2570_40 *v61;
    struct s_141ca2570_41 *v64;
    struct s_141ca2570_42 *v67;
    struct s_141ca2570_43 *v75;
    struct s_141ca2570_44 *v79;
    struct s_141ca2570_45 *v83;
    struct s_141ca2570_48 *v86;
    struct s_141ca2570_49 *v94;
    struct s_141ca2570_46 *v100;
    struct s_141ca2570_47 *v108;
    uint64_t local_4268;
    uint64_t local_4260;
    uint8_t local_4258[12];
    uint8_t local_4248[160];
    uint8_t local_41a8[32];
    uint8_t local_4188[320];
    uint8_t local_4048[32];
    uint8_t local_4028[20];
    uint8_t local_4010[8];
    uint8_t local_4008[112];
    uint8_t local_3f98[7839];
    uint8_t local_20f8[32];
    uint8_t local_20d8[320];
    uint8_t local_1f98[32];
    uint8_t local_1f78[20];
    uint8_t local_1f60[8];
    uint8_t local_1ee8[7839];

    __chkstk();
    *(uint64_u *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14095eb70() == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14109d5b0() == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141ca2570_32 *)sub_1417896e0(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x60_64;
    if (__builtin_expect(!!((((int32_t)v2 > -1) | a5) == 0), 1)) {
        local_4268 = a4;
        v3 = (struct s_141ca2570_33 *)sub_14047cb00(v1);
        if (v3 == NULL) goto L_b124;
        v4 = sub_14047ccb0(v3);
        v5 = (struct s_142551ab0_2 *)sub_140081790((uint32_t)v4);
        if (v5 == NULL) {
            return 0;
        }
        sub_14068de80(((struct s_14068de80_0 *)(local_4248)), 0x3fffff, 4);
        ((struct s_14120dc00_0 * (*)(FD_ANYARGS))sub_14120dc00)(local_41a8, 255, 4);
        v6 = v3->f0x18_32;
        local_4260 = v2;
        if (v6 == 0) {
            sub_142551aa0(((struct s_140216c50_0 *)(local_20f8)), ((struct s_1404bef30_1 *)(local_4248)), v5);
            v7 = *(uint128_u *)local_20f8;
            v8 = *(uint32_u *)&local_20f8[28];
            v9 = *(uint32_u *)&local_20f8[24];
            *(uint64_u *)&local_41a8[16] = *(uint64_u *)&local_20f8[16];
            *(uint128_t *)local_41a8 = v7;
            if (((v9 > 40) | (v8 == 0)) == 0) {
                memcpy(local_4188, local_20d8, (uint64_t)v8 << 3);
            }
            *(uint32_u *)&local_41a8[24] = v9;
            *(uint32_u *)&local_41a8[28] = v8;
            *(uint64_u *)&local_20f8[24] = 40;
            sub_140af4480(((struct s_14082a380_0 *)(local_4048)), ((struct s_140058f30_0 *)(local_1f98)));
            v10 = *(uint16_u *)&local_1f98[24];
            v11 = *(uint32_u *)&local_1f98[28];
            *(uint64_u *)&local_4048[16] = *(uint64_u *)&local_1f98[16];
            *(uint16_u *)&local_4048[24] = v10;
            *(uint32_u *)&local_4048[28] = v11;
            sub_1404bfe90(((struct s_140058f30_0 *)(local_4028)), ((struct s_140058f30_0 *)(local_1f78)));
            *(uint32_u *)&local_4028[16] = *(uint32_u *)&local_1f78[16];
            v12 = *(uint32_u *)&local_4010[4];
            if (v12 != 0) {
                v13 = (uint64_t)local_3f98;
                v14 = ((uint64_t)v12 << 8) + ((uint64_t)v12 << 3);
                do {
                    *(uint32_u *)(v13 - 12) = 0;
                    v15 = v13 - 8;
                    v16 = *(ptr_u *)v15;
                    if (__builtin_expect(!!(v13 != (uint64_t)v16 && v16 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v16)));
                    }
                    *(uint32_u *)(v13 - 16) = 8;
                    *(uint64_u *)v15 = 0;
                    v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v13 - 32)));
                    if (v17 == NULL) goto continue_b24;
                    v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                    if (v18 != 1) goto continue_b24;
                    VCALL(v17, 1)(v17);
                    v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                continue_b24:
                    v13 = v13 + 264;
                    v14 = v14 - 264;
                } while (v14 != 0);
            }
            *(uint64_u *)local_4010 = 30;
            sub_1433426e0(local_4010, ((struct s_140196350_32 *)(local_1f60)));
            v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3f98[7816]));
            if (v20 != NULL) {
                v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v20, 1)(v20);
                    v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
                    if (v22 == 1) {
                        VCALL(v20, 2)(v20);
                    }
                }
            }
            *(uint128_u *)&local_1ee8[7808] = 0;
            *(uint128_t *)&local_3f98[7808] = *(uint128_u *)&local_1ee8[7808];
            *(uint32_u *)&local_3f98[7832] = *(uint32_u *)&local_1ee8[7832];
            *(uint64_u *)&local_3f98[7824] = *(uint64_u *)&local_1ee8[7824];
            *(uint8_t *)&local_3f98[7836] = *(uint8_t *)&local_1ee8[7836] & 1;
            *(uint8_t *)&local_3f98[7837] = *(uint8_t *)&local_1ee8[7837] & 1;
            v23 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1ee8[7816]));
            *(uint8_t *)&local_3f98[7838] = *(uint8_t *)&local_1ee8[7838];
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 1)(v23);
                    v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            v26 = *(uint32_u *)&local_1f60[4];
            if (v26 != 0) {
                v27 = (uint64_t)local_1ee8;
                v28 = ((uint64_t)v26 << 8) + ((uint64_t)v26 << 3);
                do {
                    *(uint32_u *)(v27 - 12) = 0;
                    v29 = v27 - 8;
                    v30 = *(ptr_u *)v29;
                    if (__builtin_expect(!!(v27 != (uint64_t)v30 && v30 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    *(uint32_u *)(v27 - 16) = 8;
                    *(uint64_u *)v29 = 0;
                    v31 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v27 - 32)));
                    if (v31 == NULL) goto continue_b41;
                    v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
                    if (v32 != 1) goto continue_b41;
                    VCALL(v31, 1)(v31);
                    v33 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v31, 2)(v31);
                    }
                continue_b41:
                    v27 = v27 + 264;
                    v28 = v28 - 264;
                } while (v28 != 0);
            }
        } else {
            v34 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
            if (v34 == NULL) {
                v35 = NULL;
            } else {
                if (v34->f0x20_8 != 1 || v34->f0x21_8 == 1) {
                    v36 = v34->f0x14_32;
                    if (__builtin_expect(!!(v36 == 0), 0)) {
                        v35 = NULL;
                        goto L_b58;
                    }
                    v37 = (void *)v34->f0x18_64;
                    v38 = *(ptr_u *)&g_14ab83ec0;
                    v39 = (uint64_t)v36 << 2;
                    v40 = 0;
                    for (;;) {
                        v41 = *(uint32_u *)(((char *)(v37)) + v40);
                        v42 = ((struct s_1404be590_36 *)(((char *)(v38)) + v41));
                        if (*(uint32_u *)((v41 != 0 ? (uint64_t)v42 : (uint64_t)v41) + 32) == v6) break;
                        v40 = v40 + 4;
                        if (v39 == v40) {
                            v35 = NULL;
                            goto L_b58;
                        }
                    }
                } else {
                    v43 = v34->f0x14_32 - 1;
                    if (v43 < 0) {
                        v35 = NULL;
                        goto L_b58;
                    }
                    v44 = (void *)v34->f0x18_64;
                    v45 = *(ptr_u *)&g_14ab83ec0;
                    v46 = 0;
                    v47 = (uint32_t)v43;
                    for (;;) {
                        v48 = (uint32_t)(v46 + v47) >> 1;
                        v49 = *(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 2));
                        v42 = ((struct s_1404be590_36 *)(((char *)(v45)) + v49));
                        v50 = *(uint32_u *)((v49 != 0 ? (uint64_t)v42 : (uint64_t)v49) + 32);
                        if (v50 == v6) break;
                        if (v50 > v6) {
                            v47 = v48 - 1;
                        } else {
                            v46 = v48 + 1;
                        }
                        if ((int32_t)v46 > (int32_t)v47) {
                            v35 = NULL;
                            goto L_b58;
                        }
                    }
                }
                if (v42 == NULL) {
                    v35 = NULL;
                } else {
                    v35 = v42->f0x19_8 != 0 ? v42 : NULL;
                }
            }
        L_b58:
            sub_1404bef20(((struct s_140216c50_0 *)(local_20f8)), ((struct s_1404bef30_1 *)(local_4248)), v35);
            v51 = *(uint128_u *)local_20f8;
            v52 = *(uint32_u *)&local_20f8[28];
            v53 = *(uint32_u *)&local_20f8[24];
            *(uint64_u *)&local_41a8[16] = *(uint64_u *)&local_20f8[16];
            *(uint128_t *)local_41a8 = v51;
            if (((v53 > 40) | (v52 == 0)) == 0) {
                memcpy(local_4188, local_20d8, (uint64_t)v52 << 3);
            }
            *(uint32_u *)&local_41a8[24] = v53;
            *(uint32_u *)&local_41a8[28] = v52;
            *(uint64_u *)&local_20f8[24] = 40;
            sub_140af4480(((struct s_14082a380_0 *)(local_4048)), ((struct s_140058f30_0 *)(local_1f98)));
            v54 = *(uint16_u *)&local_1f98[24];
            v55 = *(uint32_u *)&local_1f98[28];
            *(uint64_u *)&local_4048[16] = *(uint64_u *)&local_1f98[16];
            *(uint16_u *)&local_4048[24] = v54;
            *(uint32_u *)&local_4048[28] = v55;
            sub_1404bfe90(((struct s_140058f30_0 *)(local_4028)), ((struct s_140058f30_0 *)(local_1f78)));
            *(uint32_u *)&local_4028[16] = *(uint32_u *)&local_1f78[16];
            v56 = *(uint32_u *)&local_4010[4];
            if (v56 != 0) {
                v57 = (uint64_t)local_3f98;
                v58 = ((uint64_t)v56 << 8) + ((uint64_t)v56 << 3);
                do {
                    *(uint32_u *)(v57 - 12) = 0;
                    v59 = v57 - 8;
                    v60 = *(ptr_u *)v59;
                    if (__builtin_expect(!!(v57 != (uint64_t)v60 && v60 != NULL), 1)) {
                        sub_144d9c130(((uint64_t)(v60)));
                    }
                    *(uint32_u *)(v57 - 16) = 8;
                    *(uint64_u *)v59 = 0;
                    v61 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v57 - 32)));
                    if (v61 == NULL) goto continue_b67;
                    v62 = atomic_add32((uint64_t)&v61->f0x8_32, 0xffffffff);
                    if (v62 != 1) goto continue_b67;
                    VCALL(v61, 1)(v61);
                    v63 = atomic_add32((uint64_t)&v61->f0xc_32, 0xffffffff);
                    if (v63 == 1) {
                        VCALL(v61, 2)(v61);
                    }
                continue_b67:
                    v57 = v57 + 264;
                    v58 = v58 - 264;
                } while (v58 != 0);
            }
            *(uint64_u *)local_4010 = 30;
            sub_1433426e0(local_4010, ((struct s_140196350_32 *)(local_1f60)));
            v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3f98[7816]));
            if (v64 != NULL) {
                v65 = atomic_add32((uint64_t)&v64->f0x8_32, 0xffffffff);
                if (v65 == 1) {
                    VCALL(v64, 1)(v64);
                    v66 = atomic_add32((uint64_t)&v64->f0xc_32, 0xffffffff);
                    if (v66 == 1) {
                        VCALL(v64, 2)(v64);
                    }
                }
            }
            *(uint128_u *)&local_1ee8[7808] = 0;
            *(uint128_t *)&local_3f98[7808] = *(uint128_u *)&local_1ee8[7808];
            *(uint32_u *)&local_3f98[7832] = *(uint32_u *)&local_1ee8[7832];
            *(uint64_u *)&local_3f98[7824] = *(uint64_u *)&local_1ee8[7824];
            *(uint8_t *)&local_3f98[7836] = *(uint8_t *)&local_1ee8[7836] & 1;
            *(uint8_t *)&local_3f98[7837] = *(uint8_t *)&local_1ee8[7837] & 1;
            v67 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1ee8[7816]));
            *(uint8_t *)&local_3f98[7838] = *(uint8_t *)&local_1ee8[7838];
            if (v67 != NULL) {
                v68 = atomic_add32((uint64_t)&v67->f0x8_32, 0xffffffff);
                if (v68 == 1) {
                    VCALL(v67, 1)(v67);
                    v69 = atomic_add32((uint64_t)&v67->f0xc_32, 0xffffffff);
                    if (v69 == 1) {
                        VCALL(v67, 2)(v67);
                    }
                }
            }
            v70 = *(uint32_u *)&local_1f60[4];
            if (v70 != 0) {
                v71 = (uint64_t)local_1ee8;
                v72 = ((uint64_t)v70 << 8) + ((uint64_t)v70 << 3);
                do {
                    *(uint32_u *)(v71 - 12) = 0;
                    v73 = v71 - 8;
                    v74 = *(ptr_u *)v73;
                    if (__builtin_expect(!!(v71 != (uint64_t)v74 && v74 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v74)));
                    }
                    *(uint32_u *)(v71 - 16) = 8;
                    *(uint64_u *)v73 = 0;
                    v75 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v71 - 32)));
                    if (v75 == NULL) goto continue_b84;
                    v76 = atomic_add32((uint64_t)&v75->f0x8_32, 0xffffffff);
                    if (v76 != 1) goto continue_b84;
                    VCALL(v75, 1)(v75);
                    v77 = atomic_add32((uint64_t)&v75->f0xc_32, 0xffffffff);
                    if (v77 == 1) {
                        VCALL(v75, 2)(v75);
                    }
                continue_b84:
                    v71 = v71 + 264;
                    v72 = v72 - 264;
                } while (v72 != 0);
            }
        }
        *(uint64_u *)local_1f60 = 30;
        *(uint32_u *)&local_1f78[4] = 0;
        v78 = *(uint64_u *)&local_1f78[8];
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
        v79 = (struct s_141ca2570_44 *)local_4268;
        *(uint32_u *)local_1f78 = 0;
        *(uint64_u *)&local_1f78[8] = 0;
        *(uint32_u *)&local_1f98[4] = 0;
        v80 = *(uint64_u *)&local_1f98[8];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        v81 = (void *)v79->f0x0_64;
        if (v81 == NULL) {
            *(ptr_u *)local_4258 = local_4008;
            v82 = *(uint32_u *)&local_4010[4];
            *(uint32_u *)&local_4258[8] = v82;
            sub_14101a6d0(local_20f8, ((struct s_14101ae20_1 *)(local_4258)), 0, 34);
            v83 = (struct s_141ca2570_45 *)v79->f0x8_64;
            if (v83 != NULL) {
                v84 = atomic_add32((uint64_t)&v83->f0x8_32, 0xffffffff);
                if (v84 == 1) {
                    VCALL(v83, 1)(v83);
                    v85 = atomic_add32((uint64_t)&v83->f0xc_32, 0xffffffff);
                    if (v85 == 1) {
                        VCALL(v83, 2)(v83);
                    }
                }
            }
            *(uint128_u *)v79 = *(uint128_t *)local_20f8;
            v81 = *(ptr_u *)local_20f8;
            if (v81 == NULL) {
                v86 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3f98[7816]));
                if (v86 != NULL) {
                    v87 = atomic_add32((uint64_t)&v86->f0x8_32, 0xffffffff);
                    if (v87 == 1) {
                        VCALL(v86, 1)(v86);
                        v88 = atomic_add32((uint64_t)&v86->f0xc_32, 0xffffffff);
                        if (v88 == 1) {
                            VCALL(v86, 2)(v86);
                        }
                    }
                }
                v89 = *(uint32_u *)&local_4010[4];
                if (v89 != 0) {
                    v90 = (uint64_t)local_3f98;
                    v91 = ((uint64_t)v89 << 8) + ((uint64_t)v89 << 3);
                    do {
                        *(uint32_u *)(v90 - 12) = 0;
                        v92 = v90 - 8;
                        v93 = *(ptr_u *)v92;
                        if (__builtin_expect(!!(v90 != (uint64_t)v93 && v93 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v93)));
                        }
                        *(uint32_u *)(v90 - 16) = 8;
                        *(uint64_u *)v92 = 0;
                        v94 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v90 - 32)));
                        if (v94 == NULL) goto continue_b140;
                        v95 = atomic_add32((uint64_t)&v94->f0x8_32, 0xffffffff);
                        if (v95 != 1) goto continue_b140;
                        VCALL(v94, 1)(v94);
                        v96 = atomic_add32((uint64_t)&v94->f0xc_32, 0xffffffff);
                        if (v96 == 1) {
                            VCALL(v94, 2)(v94);
                        }
                    continue_b140:
                        v90 = v90 + 264;
                        v91 = v91 - 264;
                    } while (v91 != 0);
                }
                *(uint64_u *)local_4010 = 30;
                *(uint32_u *)&local_4028[4] = 0;
                v97 = *(uint64_u *)&local_4028[8];
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                *(uint32_u *)local_4028 = 0;
                *(uint64_u *)&local_4028[8] = 0;
                *(uint32_u *)&local_4048[4] = 0;
                v98 = *(uint64_u *)&local_4048[8];
                if (v98 == 0) {
                    return 0;
                }
                sub_144d9c130(v98);
                return 0;
            }
        }
        sub_1437e6660(((struct s_140275110_33 *)(*(uint64_u *)v81)));
        v99 = sub_14049def0(((struct s_140275110_33 *)(*(uint64_u *)v79->f0x0_64)));
        v100 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3f98[7816]));
        if (v100 != NULL) {
            v101 = atomic_add32((uint64_t)&v100->f0x8_32, 0xffffffff);
            if (v101 == 1) {
                VCALL(v100, 1)(v100);
                v102 = atomic_add32((uint64_t)&v100->f0xc_32, 0xffffffff);
                if (v102 == 1) {
                    VCALL(v100, 2)(v100);
                }
            }
        }
        v103 = *(uint32_u *)&local_4010[4];
        if (v103 != 0) {
            v104 = (uint64_t)local_3f98;
            v105 = ((uint64_t)v103 << 8) + ((uint64_t)v103 << 3);
            do {
                *(uint32_u *)(v104 - 12) = 0;
                v106 = v104 - 8;
                v107 = *(ptr_u *)v106;
                if (__builtin_expect(!!(v104 != (uint64_t)v107 && v107 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v107)));
                }
                *(uint32_u *)(v104 - 16) = 8;
                *(uint64_u *)v106 = 0;
                v108 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v104 - 32)));
                if (v108 == NULL) goto continue_b109;
                v109 = atomic_add32((uint64_t)&v108->f0x8_32, 0xffffffff);
                if (v109 != 1) goto continue_b109;
                VCALL(v108, 1)(v108);
                v110 = atomic_add32((uint64_t)&v108->f0xc_32, 0xffffffff);
                if (v110 == 1) {
                    VCALL(v108, 2)(v108);
                }
            continue_b109:
                v104 = v104 + 264;
                v105 = v105 - 264;
            } while (v105 != 0);
        }
        *(uint64_u *)local_4010 = 30;
        *(uint32_u *)&local_4028[4] = 0;
        v2 = local_4260;
        v111 = *(uint64_u *)&local_4028[8];
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
        *(uint32_u *)local_4028 = 0;
        *(uint64_u *)&local_4028[8] = 0;
        *(uint32_u *)&local_4048[4] = 0;
        v112 = *(uint64_u *)&local_4048[8];
        if (v112 != 0) {
            sub_144d9c130(v112);
        }
        if ((uint8_t)v99 == 0) {
            return 0;
        }
    }
    if ((int32_t)v2 >= 0) {
        v113 = a6;
        if (v113 != 0) {
            *(uint64_u *)a2 = v113;
        } else {
            v114 = v1->f0x10_64;
            *(uint64_u *)a2 = v114;
        }
    }
L_b124:
    v115 = v1->f0x114_32;
    v116 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v115 == 0) {
        return v116;
    }
    v117 = 0;
    do {
        v118 = (void *)sub_14047cb80(v1, v117);
        if (v118 != NULL) {
            v119 = VCALL(v118, 13)(v118);
            if ((uint8_t)sub_143341000(a1->f0xa0_32, (uint32_t)v119) == 0) {
                return v116;
            }
        }
        v120 = v117 + 1;
        v117 = v120;
    } while (v115 != v117);
    return 0;
}
