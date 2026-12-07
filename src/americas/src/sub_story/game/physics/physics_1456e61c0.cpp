#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456e61c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/camera/camera_1437868d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14544edc0.h"
#include "americas/src/sub_story/game/physics/physics_14544ee10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e6f00.h"

int32_t class_146509a90::vf7(struct s_1456e61c0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140a27970_1 *v3;
    void *v4;
    struct s_1456e61c0_32 *v5;
    struct s_1456e61c0_33 *v6;
    struct s_1456e61c0_34 *v7;
    float v8;
    struct s_141c55dc0_0 *v9;
    struct s_1456e6330_2 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a4;
    v1 = this->vt->vf6(this, a2, a3, &local_58, local_a8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x50_32;
    v3 = (struct s_140a27970_1 *)a2->f0x0_64;
    v4 = (void *)a5;
    v5 = (struct s_1456e61c0_32 *)sub_1456e6ee0(v2, v3, (uint8_t)a3);
    if (v5 != NULL) {
        v6 = (struct s_1456e61c0_33 *)sub_144e63d10(v5->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1456e61c0_34 *)v6->f0x928_64;
            if (v7 != NULL) {
                v8 = v7->f0x28_f32;
                v9 = (struct s_141c55dc0_0 *)sub_140a27970(v2, v3, (uint8_t)a3);
                v10 = (struct s_1456e6330_2 *)a2->f0xf0_64;
                local_68 = *(uint128_t *)local_a8;
                ((void (*)(FD_ANYARGS))sub_1456e6330)(v9, &local_68, v10,   &v11);
                v12 = *(uint128_t *)local_a8;
                v13 = (uint128_t)as_u32(as_f32((uint32_t)v11) + v8);
                *(uint128_t *)&local_a8[48] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v14 = v_shuffle32x4(v12, *(uint128_u *)&local_a8[48], 0, 1, 6, 3);
                *(uint128_t *)local_a8 = v14;
                v15 = *(uint128_t *)a4;
                *(uint128_t *)&local_a8[32] = v_sub16x8(v14, v15);
                v16 = v_shuffle32x4(v_fsub32x4(v14, v15), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                return v1;
            }
        }
    }
    v18 = *(uint128_t *)a4;
    v19 = *(uint128_t *)local_a8;
    *(uint128_t *)&local_a8[16] = v_sub16x8(v19, v18);
    v16 = v_shuffle32x4(v_fsub32x4(v19, v18), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    return v1;
}

void sub_1456e6330(struct s_141c55dc0_0 *a1, void *a2, struct s_1456e6330_2 *a3)
{
    struct s_1456e6330_2 *v1;
    float v2;
    bool v3;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL && a3 != NULL) {
        v1 = (struct s_1456e6330_2 *)(a3->f0x160_64 == (uint64_t)a1 ? (uint64_t)a3 : (a3->f0x2d8_64 == (uint64_t)a1 ? (uint64_t)a3 + 376 : 0));
        if (v1 != NULL) {
            v2 = v1->f0x168_f32;
            v3 = f32_unordered(v2, -1.0f);
            if (f32_lessgreater(v2, -1.0f) || v3) {
                return;
            }
            local_18 = *(uint128_t *)a2;
            v1->f0x168_32 = (uint32_t)sub_141c55dc0(a1, ((struct s_140014c20_0 *)(&local_18)), ((uint64_t)a3 & 0xffffffffffffff00) | 1);
            return;
        }
    }
    local_28 = *(uint128_t *)a2;
    sub_141c55dc0(a1, ((struct s_140014c20_0 *)(&local_28)), ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    return;
}

int32_t class_146509a90::vf4(struct s_140a25b10_1 *a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v15, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v41, v45, v47, v48, v49, v50;
    uint64_t v4, v38, v46, v51, v52;
    uint32_t v12, v13, v36, v40, v43;
    float v14, v21;
    struct s_1456e63c0_33 *v16;
    struct s_1456e63c0_34 *v17;
    struct s_1456e63c0_35 *v18;
    uint8_t v19, v42;
    void *v20;
    v256_t v24, v35;
    struct s_1456e63c0_36 *v34;
    struct s_1456e63c0_32 *v37;
    struct s_140ea44c0_2 *v39;
    struct s_140ea44c0_3 *v44;
    uint128_t local_3338;
    uint8_t local_3328[32];
    uint8_t local_3308[24];
    uint8_t local_32ec[20];
    uint128_t local_32d8;
    uint128_t local_32c8;
    uint128_t local_32b8;
    uint128_t local_32a8;
    uint128_t local_3298;
    uint128_t local_3288;
    uint8_t local_3278[80];
    uint8_t local_3228[128];
    uint8_t local_31a8[1584];
    uint8_t local_2b78[572];
    uint8_t local_2938[37];
    uint8_t local_2908[2032];
    uint8_t local_2108[8320];

    __chkstk();
    if ((uint8_t)sub_1456e6f00(this->f0x50_32, a2) == 0) {
        return 0;
    }
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_3338 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a2, a3, &local_3338)   == 0) {
        return 0;
    }
    v5 = local_3338;
    *(uint128_t *)local_3308 = 0;
    *(uint128_t *)local_3278 = v5;
    if ((uint8_t)((struct class_146509900 *)(this))->sub_140a272b0(a2, a3, local_3278, ((uint64_t)(local_3308))) == 0) {
        return 0;
    }
    v6 = local_3338;
    v7 = v_fadd32x4(v6, *(uint128_u *)local_3308);
    *(uint128_t *)&local_32ec[4] = v6;
    v8 = v_shuffle32x4(v7, *(uint128_u *)&local_32ec[4], 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v2));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    *(uint128_t *)local_3328 = v11;
    v12 = this->f0x50_32;
    local_32c8 = v11;
    sub_140a267c0(v12, &local_3338, local_3308, &local_32c8);
    local_3288 = *(uint128_t *)local_3308;
    v13 = this->f0x38_32;
    if ((uint8_t)sub_140a266c0(v13, v12, &local_3338, local_3328, ((uint64_t)(&local_3288))) == 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 7);
    }
    v14 = this->f0x28_f32;
    local_32d8 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_140a26760(((struct s_1400044d0_16 *)(&local_32d8)), &local_3338, local_3328);
    if ((v12 >> 16) & 1) {
        v15 = local_3338;
        local_3338 = *(uint128_t *)local_3328;
        *(uint128_t *)local_3328 = v15;
        *(uint128_t *)local_3308 = *(uint128_u *)local_3308 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v16 = (struct s_1456e63c0_33 *)sub_1456e6ee0((uint8_t)v12, ((struct s_1406d3150_0 *)(a2->f0x0_64)), (uint8_t)a3);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_1456e63c0_34 *)sub_144e63d10(v16->f0x9c_32);
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_1456e63c0_35 *)v17->f0x928_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0xc_8;
    *(uint64_u *)&local_3308[16] = a4;
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v19) - 1) > 1) {
        if (v19 != 4) {
            return 0;
        }
        v20 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v16))->vf31())) + 8) + 32) + 40);
    } else {
        v20 = ((char *)((void *)v18)) + 176;
    }
    v21 = *(float_u *)v20;
    v22 = (uint128_t)as_u32(v21 - v14);
    ((struct class_14667b290 *)((struct class_14667b290 *)local_3228))->ctor();
    *(ptr_u *)local_2938 = local_2908;
    *(uint128_u *)&local_2938[8] = 0;
    *(uint64_u *)&local_2938[24] = 0x20ffffffff;
    *(uint32_u *)&local_2938[32] = 0;
    *(uint8_t *)&local_2938[36] = 0;
    *(v256_u *)&local_2908[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2908 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[32] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[40] = 0xffff;
    *(v256_u *)&local_2908[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[96] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[104] = 0xffff;
    *(v256_u *)&local_2908[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[160] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[168] = 0xffff;
    *(v256_u *)&local_2908[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[224] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[232] = 0xffff;
    *(v256_u *)&local_2908[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[288] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[296] = 0xffff;
    *(v256_u *)&local_2908[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[352] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[360] = 0xffff;
    *(v256_u *)&local_2908[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[416] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[424] = 0xffff;
    *(v256_u *)&local_2908[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[480] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[488] = 0xffff;
    *(v256_u *)&local_2908[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[544] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[552] = 0xffff;
    *(v256_u *)&local_2908[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[608] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[616] = 0xffff;
    *(v256_u *)&local_2908[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[672] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[680] = 0xffff;
    *(v256_u *)&local_2908[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[736] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[744] = 0xffff;
    *(v256_u *)&local_2908[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[800] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[808] = 0xffff;
    *(v256_u *)&local_2908[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[864] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[872] = 0xffff;
    *(v256_u *)&local_2908[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[928] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[936] = 0xffff;
    *(v256_u *)&local_2908[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[992] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1000] = 0xffff;
    *(v256_u *)&local_2908[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1064] = 0xffff;
    *(v256_u *)&local_2908[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1128] = 0xffff;
    *(v256_u *)&local_2908[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1192] = 0xffff;
    *(v256_u *)&local_2908[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1256] = 0xffff;
    *(v256_u *)&local_2908[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1320] = 0xffff;
    *(v256_u *)&local_2908[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1384] = 0xffff;
    *(v256_u *)&local_2908[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1448] = 0xffff;
    *(v256_u *)&local_2908[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1512] = 0xffff;
    *(v256_u *)&local_2908[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1576] = 0xffff;
    *(v256_u *)&local_2908[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1640] = 0xffff;
    *(v256_u *)&local_2908[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1704] = 0xffff;
    *(v256_u *)&local_2908[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1768] = 0xffff;
    *(v256_u *)&local_2908[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1832] = 0xffff;
    *(v256_u *)&local_2908[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1896] = 0xffff;
    *(v256_u *)&local_2908[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[1960] = 0xffff;
    *(v256_u *)&local_2908[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2908[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2908[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_2908[2024] = 0xffff;
    *(uint32_u *)&local_31a8[1552] = 0;
    *(uint128_u *)&local_31a8[1560] = 0;
    *(ptr_u *)&local_31a8[1576] = local_2b78;
    *(uint32_u *)&local_31a8[1568] = 6;
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_2b78[568] = 0;
    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v21), v22, (uint128_t)as_u32(v21)), (uint128_t)as_u32(v21));
    sub_14544ee10(((struct s_14544ee10_0 *)(local_31a8)));
    sub_144f65410(((struct s_140095710_0 *)(local_31a8)), ((struct s_1400cb5a0_34 *)(local_2938)));
    sub_14544edc0(((uint64_t)(local_31a8)), ((struct class_14667af70 *)(local_3228)));
    sub_14517f870(((struct class_14667b290 *)(local_3228)), v13, v23);
    v24 = *(v256_u *)(((char *)((void *)v16)) + 64);
    *(v256_u *)&local_3278[32] = *(v256_u *)(((char *)((void *)v16)) + 80);
    *(v256_u *)&local_3278[16] = v24;
    v25 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3278[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
    sub_140135d00(&local_3278[32], &local_3278[48]);
    v27 = local_3338;
    v28 = *(uint128_t *)local_3328;
    v29 = *(uint128_u *)&local_3278[32] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_3278[32] = v29;
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3278[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v27);
    v31 = *(uint128_t *)&local_3278[48];
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = *(uint128_t *)&local_3278[16];
    v34 = (struct s_1456e63c0_36 *)sub_144febb80(local_31a8);
    v35 = *(v256_u *)&local_3278[48];
    *(v256_u *)(((char *)((void *)v34)) + 112) = *(v256_u *)&local_3278[16];
    *(v256_u *)(((char *)((void *)v34)) + 144) = v35;
    *(uint128_t *)(((char *)((void *)v34)) + 48) = v33;
    *(uint128_t *)(((char *)((void *)v34)) + 64) = v29;
    *(uint128_t *)(((char *)((void *)v34)) + 80) = v31;
    *(uint128_t *)(((char *)((void *)v34)) + 96) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v28);
    v34->f0x15c_32 = 1;
    *(uint64_u *)&local_31a8[1144] = 0x800000;
    v36 = this->f0x50_32;
    *(uint64_u *)&local_31a8[1136] = sub_140a266a0(v36);
    *(uint64_u *)&local_31a8[1152] = sub_140a26680(v36);
    v37 = (struct s_1456e63c0_32 *)a2->f0x0_64;
    if ((uint8_t)a3 != 0) {
        v38 = sub_144de7c70(v37->f0x6e0_32);
        v39 = (struct s_140ea44c0_2 *)v37->f0x890_64;
        *(uint64_u *)&local_3328[24] = v38;
    } else {
        v40 = v37->f0x6e0_32;
        *(uint64_u *)&local_3328[24] = v37->f0x890_64;
        v39 = (struct s_140ea44c0_2 *)sub_144de7c70(v40);
    }
    sub_140a26840(v36, ((struct s_140003730_35 *)(this->f0x58_64)), local_32ec, a2, (uint8_t)a3);
    v41 = local_3338;
    v42 = this->f0x54_8;
    v43 = this->f0x50_32;
    local_3298 = *(uint128_t *)local_3328;
    local_32a8 = v41;
    v44 = (struct s_140ea44c0_3 *)sub_144fde790(a2->f0x170_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x17c_8);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_3328[24])), v39, v44, ((uint64_t)(&local_32a8)), ((uint64_t)(&local_3298)), (uint8_t)((v43 & 0x40) >> 6), (uint8_t)((v43 & 4) >> 2), (uint8_t)((v43 & 8) >> 3), (uint8_t)((v43 & 0x10) >> 4), (uint8_t)((uint32_t)(uint16_t)v43 >> 15), (v43 & 0x10400000) != 0, (uint8_t)((v43 >> 29) & 1), (v42 & 1) == 0, *(uint32_u *)local_32ec);
    sub_140ea4730(((struct s_140ea4730_0 *)(local_2108)), ((struct s_140095710_0 *)(local_31a8)), (uint8_t)((this->f0x50_32 >> 25) & 1), 0);
    ((struct class_1465098e0 *)((struct class_1465098e0 *)local_2108))->vf2(((struct s_140095710_0 *)(local_31a8)));
    v45 = *(uint128_t *)local_3308;
    v46 = *(uint64_u *)&local_3308[16];
    v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    local_32b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v45);
    v51 = sub_140a26e70(((struct class_146509900 *)(this)), ((struct s_140095710_0 *)(local_31a8)), ((uint64_t)(&local_32b8)), v46, ((uint64_t)(a2)));
    *(uint64_u *)&local_2b78[48] = 128;
    *(uint32_u *)&local_31a8[1572] = 0;
    v52 = *(uint64_u *)&local_31a8[1576];
    if ((uint64_t)local_2b78 != v52 && v52 != 0) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&local_31a8[1568] = 6;
    *(uint64_u *)&local_31a8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_31a8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_2938)));
    return v51;
}

void *sub_1456e6ee0(uint8_t a1, struct s_1456e6ee0_1 *a2, uint8_t a3)
{
    if (((a1 ^ a3) & 1) != 0) {
        return sub_140a22d50(a2->f0x6e0_32);
    }
    return (void *)a2->f0x890_64;
}
