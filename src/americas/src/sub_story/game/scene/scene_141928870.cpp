#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141928870.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/audio/audio_1420ca1d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141928870(struct class_146697800 *a1, uint64_t a2, uint64_t a3, struct s_141928870_3 *a4)
{
    uint64_t rbx;
    uint32_t v1, v35, v40;
    uint64_t v2, v3, v6, v11, v33, v37, v38, v42, v51, v62, v64;
    struct s_141928870_32 *v4;
    uint128_t v5, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v36, v41, v43,
        v44, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58, v59, v60, v63, v65, v67, v68, v69, v70,
        v71, v72, v73;
    v256_t v8;
    void *v9, *v10, *v28, *v50, *v61;
    struct s_140441670_0 *v12;
    float v26, v49;
    struct s_144f62a80_2 *v27;
    uint8_t v29, v30, v32, v52;
    struct s_141928870_39 *v31;
    struct s_141928870_43 *v34;
    struct s_141928870_46 *v39;
    struct class_1466228f0 *v66;
    uint64_t local_3cb8;
    uint64_t local_3cb0;
    uint8_t local_3ca8[60];
    uint8_t local_3c68[48];
    uint128_t local_3c38;
    uint8_t local_3c28[12];
    uint128_t local_3c18;
    uint8_t local_3c08[28];
    uint8_t local_3be8[16];
    uint8_t local_3bd8[15144];

    __chkstk();
    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        return v1;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return v1;
    }
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 128);
    v6 = v4->f0x70_64;
    local_3cb8 = a3;
    local_3cb0 = a2;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(v256_u *)(((char *)((void *)v4)) + 80);
    a4->f0x20_64 = v6;
    a4->f0x28_64 = v4->f0x78_64;
    *(v256_u *)a4 = v8;
    v9 = ((char *)((void *)a4)) + 48;
    *(uint128_t *)v9 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    sub_145383290(v4, a4, ((char *)((void *)a4)) + 64, ((char *)((void *)a4)) + 80, 0);
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v11 = sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2)));
    *(uint64_u *)local_3be8 = v11;
    *(uint64_u *)&local_3be8[8] = 0xffffffff00000000;
    *(uint16_u *)local_3bd8 = 257;
    sub_144e43930(v12, ((struct s_14016a100_0 *)(local_3ca8)));
    if ((uint8_t)sub_140441670(v12, *(uint64_u *)local_3ca8, ((struct s_140004330_32 *)(local_3be8))) != 0) {
        v13 = *(uint128_t *)a4;
        v14 = *(uint128_t *)v9;
        v15 = a4->f0x40_32;
        v16 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v17 = a4->f0x44_32;
        v18 = *(uint128_t *)&a4->f0x20_64;
        v19 = a4->f0x48_32;
        v20 = a4->f0x50_32;
        v21 = a4->f0x58_32;
        v22 = v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14)));
        v23 = a4->f0x54_32;
        v24 = v_shuffle64x2(v22, v22, 1, 2);
        v25 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14)));
        v26 = f32_min_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
        v27 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3be8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint8_t *)(((char *)(v28)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v27);
        v29 = a1->f0x60_8;
        if (v29 > 1 || a1->f0x844_32 == 0) {
            v30 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c68))->ctor_2(local_3be8, v30, 0);
            v31 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3bd8[15136]));
            *(ptr_u *)local_3c68 = (void *)&g_14669b0e0;
            v32 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v31->f0x8_64))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c08))->ctor_2(local_3be8, v32, 1);
            *(ptr_u *)local_3c08 = (void *)&g_14669b0e0;
            v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c08[8] + 0x3b30) + 8))));
            v34 = ((struct s_141928870_43 *)(*(ptr_u *)&local_3c08[8]));
            v35 = *(uint32_u *)(v33 + ((int64_t)*(int32_u *)&local_3c08[24] << 2) + 68);
            if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v34->f0x8_64)))) {
                v36 = 0;
            } else {
                v37 = VCALL(v34, 30)(v34, v35);
                VCALL(v34, 33)(v34, (uint32_t)v37, local_3ca8);
                v36 = *(uint128_t *)&local_3ca8[16];
            }
            v38 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c68[8] + 0x3b30) + 8))));
            v39 = ((struct s_141928870_46 *)(*(ptr_u *)&local_3c68[8]));
            v40 = *(uint32_u *)(v38 + ((int64_t)*(int32_u *)&local_3c68[24] << 2) + 68);
            if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
                v41 = 0;
            } else {
                v42 = VCALL(v39, 30)(v39, v40);
                VCALL(v39, 33)(v39, (uint32_t)v42, local_3ca8);
                v41 = *(uint128_t *)&local_3ca8[16];
            }
            v43 = v_fmul32x4(v_fadd32x4(v36, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
            VCALL(local_3be8, 17)(local_3be8, local_3ca8);
            v44 = *(uint128_u *)&local_3ca8[16];
            VCALL(local_3be8, 17)(local_3be8, local_3ca8);
            v45 = (uint32_t)v43;
            v46 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
            v47 = v_fmuladd32x4(v46, *(uint128_u *)&local_3ca8[32], v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), *(uint128_u *)&local_3ca8[16], v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_3ca8)));
            VCALL(local_3be8, 17)(local_3be8, local_3ca8, v46);
            v48 = *(uint32_u *)&local_3ca8[56];
            v49 = as_f32((uint32_t)v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 0, 0, 0, 0)));
        } else {
            v50 = ((char *)((void *)a1)) + 1296;
            v51 = (uint64_t)v29 ^ 1;
            v52 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bd8[15136] + 8)))) + v51 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c08))->ctor_2(local_3be8, v52, v51);
            *(ptr_u *)local_3c08 = (void *)&g_14669b0e0;
            *(uint64_u *)local_3c68 = 0;
            *(uint64_u *)&local_3c68[8] = 0x3f80000000000000;
            *(uint64_u *)&local_3c68[16] = 0;
            *(uint64_u *)&local_3c68[24] = 0x3f80000000000000;
            *(uint64_u *)&local_3c68[32] = 0;
            *(uint64_u *)&local_3c68[40] = 0x3f80000000000000;
            local_3c18 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            sub_14133ea10(((struct s_14133ea40_0 *)(v50)), ((struct s_14133ea40_1 *)(local_3c08)), &local_3c18, ((uint64_t)(local_3c68)));
            sub_1420ca1d0(local_3c68, ((uint64_t)(local_3c28)), ((struct s_1403a2510_1 *)(local_3c08)));
            VCALL(local_3be8, 17)(local_3be8, local_3ca8);
            v53 = *(uint128_u *)&local_3ca8[16];
            v54 = *(uint32_u *)local_3c28;
            v55 = *(uint32_u *)&local_3c28[4];
            v56 = *(uint32_u *)&local_3c28[8];
            VCALL(local_3be8, 17)(local_3be8, local_3ca8);
            v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)&local_3ca8[32], v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_3ca8[16], v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)local_3ca8)));
            VCALL(local_3be8, 17)(local_3be8, local_3ca8);
            v58 = *(uint32_u *)&local_3ca8[56];
            v49 = as_f32((uint32_t)v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
        }
        v59 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v26 < v49), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x42c8000042c80000, 0x42c8000042c80000));
        sub_144e43930(v4, ((struct s_14016a100_0 *)(local_3ca8)));
        v60 = VCALL(v4, 7)(v4, *(uint64_u *)local_3ca8, 0, 0, 0);
        *(ptr_u *)local_3be8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bd8);
        if (as_f32((uint32_t)v59) > as_f32((uint32_t)v60)) {
            return v1;
        }
    }
    v61 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v62 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint8_t *)(((char *)(v61)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v63 = *(uint128_t *)(v62 + 64);
    v64 = local_3cb0;
    v65 = *(uint128_t *)local_3cb8;
    v66 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v67);
    v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_3c38 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v65);
    sub_14026e850(local_3be8, ((struct s_14002cd70_0 *)(*(uint64_u *)(v66->f0x28_64 + v2))), v64, ((uint64_t)(&local_3c38)), (uint32_t)(uint16_t)v67 | 0x10000);
    v69 = v_fsub32x4(*(uint128_t *)local_3be8, v63);
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = rsqrtps(v72);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v72)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
