#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be8000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146697940::vf1()
{
    uint64_t r13;
    uint64_t v1, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v21, v25, v26, v30, v31, v41, v53;
    v256_t v2, v6;
    uint32_t v3, v23, v28, v32, v34, v38, v54;
    struct s_141be8000_32 *v9;
    void *v16, *v33, *v52, *v62;
    struct s_141be8000_34 *v17;
    struct s_141be8000_37 *v19;
    uint8_t v20, v63;
    struct s_141be8000_40 *v22;
    uint128_t v24, v29, v37, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v55, v56, v57, v58;
    struct s_141be8000_42 *v27;
    float v35, v51, v59, v60, v61;
    struct s_141be8000_46 *v36;
    uint8_t local_3d84[4];
    uint8_t local_3d80[28];
    uint8_t local_3d60[20];
    uint8_t local_3d48[32];
    uint8_t local_3d28[64];
    uint128_t local_3ce8;
    uint128_t local_3cd8;
    uint32_t local_3cc8;
    uint32_t local_3ca8;
    uint128_t local_3c88;
    uint8_t local_3c78[64];
    uint8_t local_3c38[15160];

    __chkstk();
    this->f0x698_8 = 0;
    sub_141be8b60(((struct s_141be8b60_0 *)(((char *)((void *)this)) + 144)));
    sub_141be88b0(((struct s_141be88b0_0 *)(((char *)((void *)this)) + 336)), 0);
    v1 = this->f0x90_64;
    v2 = *(v256_t *)&g_146182080;
    v3 = (r13 & 0xffffffffffffff00) | 1;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x90_64 = v4;
    this->f0x1f0_f32 = f32_fma(4.1723254e-8f, (float)(int32_t)((uint32_t)v4 & 0x7fffff), -0.05f);
    *(v256_u *)local_3c38 = v2;
    *(uint32_u *)&local_3c38[32] = 0x3eb2b8c2;
    *(uint32_u *)&local_3c38[96] = 4;
    *(uint64_u *)&local_3c38[36] = 0;
    *(uint32_u *)&local_3c38[44] = 0x3eb2b8c2;
    local_3c88 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 560)), 1, 4, -0.34906584f, 0x3fc90fdb, ((uint64_t)(local_3c38)), ((uint64_t)(&local_3c88)));
    sub_141be88b0(((struct s_141be88b0_0 *)(((char *)((void *)this)) + 688)), 1);
    v5 = this->f0x90_64;
    v6 = *(v256_t *)&g_146182080;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    this->f0x90_64 = v7;
    this->f0x350_f32 = f32_fma(4.1723254e-8f, (float)(int32_t)((uint32_t)v7 & 0x7fffff), -0.05f);
    *(v256_u *)local_3c38 = v6;
    *(uint32_u *)&local_3c38[32] = 0x3eb2b8c2;
    *(uint32_u *)&local_3c38[96] = 4;
    *(uint64_u *)&local_3c38[36] = 0;
    *(uint32_u *)&local_3c38[44] = 0x3eb2b8c2;
    local_3c88 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 912)), 1, 4, -1.5707964f, 0x3eb2b8c2, ((uint64_t)(local_3c38)), ((uint64_t)(&local_3c88)));
    v8 = this->f0x90_64;
    v9 = (struct s_141be8000_32 *)this->f0x28_64;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    this->f0x1f8_f32 = f32_fma(7.490141e-7f, (float)(int32_t)((uint32_t)v10 & 0x7fffff), -3.1415927f);
    this->f0x358_f32 = f32_fma(7.490141e-7f, (float)(int32_t)((uint32_t)v11 & 0x7fffff), -3.1415927f);
    this->f0x694_8 = (uint8_t)v12 & 1;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    this->f0x630_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fffff), 8.34465e-8f, 0.3f);
    this->f0x695_16 = 0;
    this->f0x697_8 = 0;
    this->f0x90_64 = v15;
    this->f0x634_64 = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v14, (uint32_t)v15, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0x3380000034000000);
    this->f0x14c_8 = 0;
    this->f0x68c_64 = 0;
    this->f0x674_64 = 0;
    this->f0x67c_32 = 0;
    this->f0x684_64 = 0xff7fffff;
    v16 = *(ptr_u *)(v9->f0x38_64 + 152);
    v17 = ((struct s_141be8000_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)(((char *)(v16)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    ((void (*)(FD_ANYARGS))sub_141be8920)(((char *)((void *)v17)) + 32, ((char *)((void *)this)) + 160, __noarg);
    if (*(uint8_t *)(v17->f0x20_64 + 121) == 255) {
        sub_140864100(((struct class_1462f1ef0 *)(this)), 0x6d652492);
        return;
    }
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3c78)), ((struct s_140075a70_38 *)(*(uint64_u *)(v17->f0x30_64 + 136))), 0, 0, 1);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor(((struct class_146696f80 *)(((char *)((void *)v17)) + 32)), ((struct s_140034e90_1 *)(local_3c78)));
    v18 = 0;
    do {
        v19 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3c38[15152]));
        *(uint32_u *)local_3d84 = v3;
        v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v19->f0x8_64))) + v18 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d80))->ctor_2(local_3c38, v20, (uint32_t)v18);
        *(ptr_u *)local_3d80 = (void *)&g_14669b0e0;
        v21 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d80[8] + 0x3b30) + 8))));
        v22 = ((struct s_141be8000_40 *)(*(ptr_u *)&local_3d80[8]));
        v23 = *(uint32_u *)(v21 + ((int64_t)*(int32_u *)&local_3d80[24] << 2) + 60);
        if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
            v24 = 0;
        } else {
            v25 = VCALL(v22, 30)(v22, v23);
            VCALL(v22, 33)(v22, (uint32_t)v25, local_3d28);
            v22 = ((struct s_141be8000_40 *)(*(ptr_u *)&local_3d80[8]));
            v24 = *(uint128_t *)&local_3d28[16];
        }
        v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v22->f0x3b30_64 + 8))));
        v27 = ((struct s_141be8000_42 *)(*(ptr_u *)&local_3d80[8]));
        v28 = *(uint32_u *)(v26 + ((int64_t)*(int32_u *)&local_3d80[24] << 2) + 68);
        if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)))) {
            v29 = 0;
        } else {
            v30 = VCALL(v27, 30)(v27, v28);
            VCALL(v27, 33)(v27, (uint32_t)v30, local_3d28);
            v27 = ((struct s_141be8000_42 *)(*(ptr_u *)&local_3d80[8]));
            v29 = *(uint128_t *)&local_3d28[16];
        }
        v31 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v27->f0x3b30_64 + 8))));
        v32 = *(uint32_u *)(v31 + ((int64_t)*(int32_u *)&local_3d80[24] << 2) + 76);
        *(uint64_u *)local_3d48 = *(uint64_u *)&local_3d80[8];
        local_3cd8 = 0;
        local_3ce8 = 0;
        *(uint32_u *)&local_3d48[8] = v32;
        sub_1415722a0(((struct s_141571630_0 *)(local_3d48)), local_3d28, &local_3ce8, &local_3cd8);
        v33 = ((char *)((void *)this)) + (v18 << 2);
        *(uint32_u *)(((char *)(v33)) + 1352) = *(uint32_u *)local_3d28;
        v34 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c38[15152] + 8)))) + 56);
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v34, ((struct s_14031f560_33 *)(local_3d28)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_3d28)), ((struct s_140003c30_33 *)(&local_3ca8)));
        v35 = as_f32(local_3ca8);
        sub_1451e9330(((struct class_146696f80 *)(local_3c38)), v34, ((struct s_14031f560_33 *)(local_3d60)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d60)), *(uint64_u *)&local_3d60[8], ((struct s_14029a420_1 *)(local_3d28)));
        v36 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3d60));
        v37 = *(uint128_t *)&local_3d28[48];
        v38 = *(uint32_u *)&local_3d60[16];
        if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v36->f0x8_64)))) {
            v39 = u128(0x3f80000000000000, 0x0);
            v40 = 0;
        } else {
            v41 = VCALL(v36, 30)(v36, v38);
            VCALL(v36, 33)(v36, (uint32_t)v41, local_3d48);
            v39 = *(uint128_t *)local_3d48;
            v40 = *(uint128_t *)&local_3d48[16];
        }
        v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        v43 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
        v45 = v_fadd32x4(v44, v44);
        v46 = v_fadd32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_fadd32x4(v40, v_fsub32x4(v37, v24))), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)));
        sub_1415d4170(((struct class_146699020 *)(local_3c38)), local_3d28);
        v47 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)local_3d28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        ((struct class_146698b60 *)((struct class_146698b60 *)local_3c38))->vf60(local_3d48);
        v49 = v_shuffle32x4(v_fmul32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_3d48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = 1.1f * (v35 + f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))));
        v52 = ((char *)(v33)) + 1368;
        *(float_u *)v52 = v51;
        VCALL(local_3c38, 17)(local_3c38, local_3d28);
        *(float_u *)v52 = v51 * (1.0f + *(float_u *)&local_3d28[28]);
        v53 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d80[8] + 0x3b30) + 8))));
        v54 = *(uint32_u *)(v53 + ((int64_t)*(int32_u *)&local_3d80[24] << 2) + 68);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_3d80[8])), v54, ((struct s_14031f560_33 *)(local_3d28)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(local_3d28)), ((struct s_140003c30_33 *)(&local_3cc8)));
        v55 = v_fsub32x4(v24, v29);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32(rsqrtss((uint32_t)v58));
        v60 = f32_fma(f32_fma(v59 * v59 * as_f32((uint32_t)v58), -0.5f, 0.5f), v59, v59);
        v61 = 1.1f * (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(v60 * as_f32((uint32_t)v58)), 0, 32))) + as_f32(local_3cc8));
        v62 = ((char *)(v33)) + 1376;
        *(float_u *)v62 = v61;
        VCALL(local_3c38, 17)(local_3c38, local_3d28, insert128(v58, as_u32(v60), 0, 32), 1.1754944e-38f);
        *(float_u *)v62 = v61 * (1.0f + *(float_u *)&local_3d28[28]);
        sub_144e48af0(((struct s_14212dc80_1 *)(local_3d80)), local_3d28);
        v63 = *(uint8_t *)local_3d84 & 1;
        *(uint32_u *)(((char *)(v33)) + 1604) = *(uint32_u *)local_3d28;
        v3 = 0;
        v18 = 1;
    } while (v63 != 0);
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(&local_3c38[16]);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3c78)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x6d652492);
    return;
}

void sub_141be88b0(struct s_141be88b0_0 *a1, uint32_t a2)
{
    v256_t v1;

    a1->f0x0_32 = a2;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    v1 = *(v256_t *)&g_146182160;
    a1->f0xa0_32 = 0x3e4ccccd;
    *(uint128_u *)(((char *)((void *)a1)) + 164) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 180) = v1;
    a1->f0xdc_16 = 0;
    a1->f0xd4_64 = 0xffffffff;
    return;
}

void sub_141be8920(struct s_141be8920_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    struct s_141be8920_36 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v7;
    uint8_t local_3c38[32];
    uint8_t local_3c18[16];
    uint8_t local_3c08[12];
    uint8_t local_3bf8[64];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15144];

    __chkstk();
    if (*(uint8_t *)(a1->f0x0_64 + 121) == 255) {
        return;
    }
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3bf8)), ((struct s_140075a70_38 *)(*(uint64_u *)(a1->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bb8))->ctor(a1, ((struct s_140034e90_1 *)(local_3bf8)));
    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3c38))->ctor_2(&local_3bb8, v1, 1);
    *(ptr_u *)local_3c38 = (void *)&g_14669b000;
    v2 = *(ptr_u *)&local_3c38[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_3c38)), ((struct s_144dfbe50_1 *)(local_3c18)), (uint32_t)(VCALL(v2, 50)(v2, *(uint8_t *)&local_3c38[16], v1, 1)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_3c18)), ((struct s_14001cf40_32 *)(local_3c08)));
    v3 = *(uint32_u *)&local_3c08[8];
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c08));
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
    } else {
        v7 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_3c38);
        v5 = *(uint128_t *)local_3c38;
        v6 = *(uint128_t *)&local_3c38[16];
    }
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v8, v_fmul32x4(v12, v10));
    v15 = v_fmuladd32x4(v_fneg32x4(v10), v13, v_fmul32x4(v9, v8));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v_shuffle32x4(v16, v14, 0, 5, 2, 3), v_shuffle32x4(v14, v15, 0, 5, 2, 3), 0, 4, 1, 5);
    v18 = v_shuffle32x4(v15, v16, 0, -1, 5, -1);
    v19 = v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v17, v18, 2, 6, 3, 7);
    v22 = (uint32_t)v6;
    *(uint128_t *)a2 = v20;
    *(uint128_t *)(((char *)(a2)) + 16) = v21;
    *(uint128_t *)(((char *)(a2)) + 32) = v19;
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
    local_3bb8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3ba8);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3bf8)));
    return;
}

void sub_141be8b60(struct s_141be8b60_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_141be8b60_32 *v3;
    void *v4, *v18;
    uint32_t v16, v17, v20, v21, v23, v24;
    struct s_141be8b60_33 *v19;
    struct s_141be8b60_34 *v22;

    v1 = rand();
    sub_144e52400(a1, (uint32_t)v1);
    v2 = a1->f0x0_64;
    v3 = (struct s_141be8b60_32 *)a1->f0x90_64;
    v4 = ((char *)((void *)a1)) + 136;
    v5 = v2 >> 32;
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + v5;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v_fmul32x8(v_sitof32x8(and256(concat256_128(insert128(insert128(insert128((uint128_t)(uint32_t)v10, (uint32_t)v11, 32, 32), (uint32_t)v12, 64, 32), (uint32_t)v13, 96, 32), insert128(insert128(insert128((uint128_t)(uint32_t)v6, (uint32_t)v7, 32, 32), (uint32_t)v8, 64, 32), (uint32_t)v9, 96, 32)), v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff))), v256(0x35a0000035a00000, 0x35a0000035a00000, 0x35a0000035a00000, 0x35a0000035a00000));
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)(((char *)((void *)a1)) + 112) = v_fmul32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v14, (uint32_t)v15, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x35a0000035a00000, 0x35a0000035a00000));
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x0_64 = v15;
    a1->f0x80_32 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v16 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v3, 1)(v3, v5, u128(0x35a0000035a00000, 0x35a0000035a00000));
            v17 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v18 = ((char *)((void *)a1)) + 152;
    *(uint128_u *)v4 = 0;
    v19 = (struct s_141be8b60_33 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    *(uint128_u *)v18 = 0;
    v22 = (struct s_141be8b60_34 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
        if (v23 == 1) {
            VCALL(v22, 1)(v22);
            v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v22, 2)(v22);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_32 = (uint32_t)sub_144e4ba80();
    a1->f0xbc_16 = 0;
    return;
}
