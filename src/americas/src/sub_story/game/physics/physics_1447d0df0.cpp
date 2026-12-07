#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140168a50.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1447d0df0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint32_t v6, v8, v13, v14, v15;
    int32_t v7, v9, v10, v11, v12;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a10;
    v5 = (void *)a11;
    v6 = a5;
    v7 = a1 - 1;
    v8 = (uint32_t)a1 * a4;
    v9 = v6 + a3;
    v10 = v9 < v7 ? v9 : v7;
    v11 = a2 - 1;
    v13 = v8 + v10;
    v12 = v6 + a4;
    v14 = (v12 >= v11 ? v11 : v12) * (uint32_t)a1;
    v15 = v14 + (uint32_t)a3;
    *(uint32_u *)v1 = v8 + a3;
    *(uint32_u *)a6 = v15;
    *(uint32_u *)v2 = v13;
    *(uint32_u *)v4 = v13;
    *(uint32_u *)v5 = v10 + v14;
    *(uint32_u *)v3 = v15;
    return;
}

void class_14667b6b0::dtor()
{
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667b6b0));
    sub_1447d0eb0(this);
    this->vt = ((struct class_14667b6b0_vtbl *)((void *)&g_14667af70));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4(); return;
}

void sub_1447d0eb0(struct class_14667b6b0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x88_64 = 0;
    }
    v2 = a1->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x90_64 = 0;
    }
    return;
}

uint64_t class_14667b6b0::vf15(struct s_1447d0f00_1 *a2)
{
    v256_t v1, v2, v3;
    void *v4, *v5;

    sub_1447d0eb0(this);
    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 128);
    *(v256_u *)(((char *)((void *)this)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)this)) + 128) = v3;
    this->f0xa0_64 = 0;
    v4 = (void *)sub_144d9c140(16, (int64_t)(int32_t)a2->f0x98_32);
    this->f0x88_64 = (uint64_t)v4;
    memcpy(v4, ((void *)(a2->f0x88_64)), (int64_t)(int32_t)a2->f0x98_32);
    v5 = (void *)sub_144d9c140(16, (int64_t)(int32_t)a2->f0x98_32);
    this->f0x90_64 = (uint64_t)v5;
    return ((uint64_t)(memcpy(v5, ((void *)(a2->f0x90_64)), (int64_t)(int32_t)a2->f0x98_32)));
}

void sub_1447d0fc0(struct class_14667b6b0 *a1, struct s_1447d0fc0_1 *a2)
{
    uint128_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x12_16 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2, "PartIndex:");
    a1->f0x14_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2, "RadiusAroundCentroid:");
    VCALL(a2, 16)(a2, "BoundingBoxMin:", &local_28);
    v1 = local_28;
    a1->f0x30_64 = v1;
    a1->f0x38_32 = (uint32_t)(v1 >> 64);
    VCALL(a2, 16)(a2, "BoundingBoxMax:", &local_28);
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = v_shuffle32x4(local_28, *(uint128_u *)v2, 0, 1, 2, 7);
    VCALL(a2, 16)(a2, "centroid:", &local_28);
    local_38 = local_28;
    a1->vt->vf4(a1, &local_38);
    VCALL(a2, 16)(a2, "cg:", &local_28);
    local_48 = local_28;
    sub_144ee47b0(a1, &local_48);
    VCALL(a2, 15)(a2, "VolumeDistribution:", ((char *)((void *)a1)) + 96);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2, "Margin:");
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v4) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v2 = v_shuffle32x4(v4, *(uint128_u *)v2, 4, 5, 6, 3);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   >= 1) {
            v5 = sub_1447c2870(a2);
            a1->vt->vf12(a1, v5, 0xffffffff);
        }
    }
    return;
}

int8_t class_14667b6b0::vf23(struct s_1402bc310_32 *a2)
{
    int64_t v1, v3;
    uint64_t v2, v4;

    sub_1447d0eb0(this);
    sub_1447d0fc0(this, a2);
    this->f0x70_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2, "resolution:");
    this->f0x74_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2, "numPointsX:");
    this->f0x78_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2, "numPointsY:");
    this->f0x98_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2, "numTotalPoints:");
    this->f0x7c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2, "cellSizeX:");
    this->f0x80_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 14))(a2, "cellSizeY:");
    this->f0x90_64 = sub_144d9c140(16, (int64_t)(int32_t)this->f0x98_32);
    this->f0x88_64 = sub_144d9c140(16, (int64_t)(int32_t)this->f0x98_32);
    sub_1428ca690(a2);
    if ((int32_t)this->f0x98_32 >= 1) {
        v1 = 0;
        do {
            v2 = VCALL(a2, 5)(a2, 1);
            *(uint8_t *)(this->f0x88_64 + v1) = v2;
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x98_32);
    }
    sub_1428ca690(a2);
    if ((int32_t)this->f0x98_32 >= 1) {
        v3 = 0;
        do {
            v4 = VCALL(a2, 5)(a2, 1);
            *(uint8_t *)(this->f0x90_64 + v3) = v4;
            v3 = v3 + 1;
        } while (v3 < (int32_t)this->f0x98_32);
    }
    return 1;
}

void sub_1447d1290(struct s_1447d1290_0 *a1, struct s_1447d1290_1 *a2, int32_t a3, float a4)
{
    uint128_t xmm4;
    int32_t v1, v2, v3;
    float v4, v5, v7, v10, v11, v12, v14, v15, v16, v17;
    void *v6, *v8;
    uint64_t v9;
    uint128_t v13;
    uint128_t local_78;

    v1 = a1->f0x74_32;
    v2 = a3 / v1;
    v3 = a3 % v1;
    v4 = a1->f0x28_f32;
    v5 = a1->f0x38_f32;
    v6 = (void *)a1->f0xa0_64;
    if (v6 == NULL) {
        v7 = 0.0f;
        v8 = NULL;
    } else {
        v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, (uint32_t)v3));
        xmm4 = __clobbered_xmm4;
        v8 = (void *)a1->f0xa0_64;
    }
    v9 = a3;
    v10 = (v4 - (v5 + v7)) * 0.003921569f;
    v11 = v10 * (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x88_64 + v9);
    v12 = f32_fma(v10, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x90_64 + v9), a4);
    v13 = v_fmul32x4((uint128_t)a1->f0x7c_64, v_sitof32x4(insert128((uint128_t)(uint32_t)v3, (uint32_t)v2, 32, 32)));
    v14 = a1->f0x38_f32;
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v13, insert128(xmm4, as_u32(v12 + v11), 0, 32), 0, 1, 4, 3), v13, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 48));
    if (v8 == NULL) {
        v15 = 0.0f;
    } else {
        local_78 = *(uint128_t *)a2;
        v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, (uint32_t)v3, (uint32_t)v2, &local_78));
        v14 = a1->f0x38_f32;
    }
    v16 = v11 + v14;
    v17 = v12 + v15 + v16;
    a2->f0x8_32 = v_select32x4(insert128(xmm4, (uint32_t)-(int32_t)(v17 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(a1->f0x28_f32, v17)));
    return;
}

struct s_1447d13e0_0 *sub_1447d13e0(struct s_1447d13e0_0 *a1, void *a2)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x90_64 = 512;
    return a1;
}

void sub_1447d1420(struct s_1447d1420_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v2);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32);
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v16 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
    v22 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v22));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    v31 = v_shuffle32x4(v29, v21, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v33 = (uint32_t)v5;
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v29, v21, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v32, 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fsub32x4(v_shuffle32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), insert128(0xbf000000, as_u32(-0.5f * as_f32((uint32_t)v10)), 0, 32), 0, 1, 4, 3), v34);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fsub32x4(v_shuffle32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(v10, as_u32(as_f32((uint32_t)v10) * 0.5f), 0, 32), 0, 1, 4, 3), v34);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v29;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v30;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v21;
    a1->f0x14_32 = 1;
    return;
}

void sub_1447d1650(struct s_1447d1650_0 *a1, void *a2, struct s_1447d1650_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v4 = *(uint128_t *)a2;
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v7 = a3->f0x30_32;
    v8 = a3->f0x34_32;
    v9 = a3->f0x38_32;
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v5, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v5, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fadd32x4(v10, v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fsub32x4(v4, v10);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v2;
    a1->f0x14_32 = 1;
    return;
}

void sub_1447d1700(struct s_1447d1700_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    float v9, v10, v11;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v2);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
    v12 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v5);
    v18 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
    v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v24));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    v32 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v25, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
    v33 = v_shuffle32x4(v31, v23, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
    v35 = (uint32_t)v8;
    v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v31, v23, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v34, 0, 4, 1, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(0xbf000000, as_u32(-0.5f * v11), 0, 32), 0, 0, 4, 4), v12, 0, 1, 2, 4), v36);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(0x3f000000, as_u32(0.5f * v11), 0, 32), 0, 0, 4, 4), v3, 0, 1, 2, 4), v36);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v31;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v32;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v23;
    a1->f0x14_32 = 1;
    return;
}

void sub_1447d1930(struct s_1447d1930_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint32_u *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fsub32x4(v2, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fadd32x4(v3, v2);
    a1->f0x14_32 = 0;
    return;
}

void sub_1447d1960(struct s_1447d1960_0 *a1)
{
    int32_t v1, v2;
    uint8_t v3, v6;
    v256_t v4;
    uint128_t v5;
    uint8_t local_78[32];
    uint8_t local_58[80];

    a1->f0x94_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 == 1) {
        v2 = a1->f0x0_32;
        v3 = a1->f0x10_8 & 1;
        *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        *(uint128_t *)&local_58[16] = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v4 = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)&local_58[48] = *(v256_u *)(((char *)((void *)a1)) + 112);
        *(v256_u *)&local_58[32] = v4;
        sub_1447d1d40(a1, local_58, v3, v2);
    } else if (v1 == 0) {
        v5 = a1->f0x0_32;
        v6 = a1->f0x10_8 & 1;
        *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint128_t *)&local_78[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
        sub_1447d1a00(a1, local_78, v6, v5);
    }
    return;
}

void sub_1447d1a00(struct s_1447d1a00_0 *a1, void *a2, uint8_t a3, uint128_t a4)
{
    struct s_1447d1a00_32 *v1, *v7;
    void *v2, *v29, *v35, *v37;
    uint128_t v3, v4, v5, v6, v14, v20, v21, v22, v23, v24;
    float v8, v10, v11, v15, v16;
    int32_t v9, v13, v18, v25, v38, v39;
    uint32_t v12, v17, v19, v26, v27, v30, v31, v32, v33, v36;
    uint64_t v28, v34;
    uint8_t local_8c[8];
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[16];

    v1 = (struct s_1447d1a00_32 *)a1->f0x8_64;
    v2 = ((char *)(a2)) + 16;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v5 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a2, v3), v4), v3);
    v6 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v2, v3), v4), v3);
    *(uint128_t *)a2 = v5;
    *(uint128_t *)v2 = v6;
    v7 = (struct s_1447d1a00_32 *)a1->f0x8_64;
    if (a3 == 0) {
        v8 = v7->f0x70_f32;
        if (!(as_f32((uint32_t)a4) > v8)) {
            v9 = 1;
        } else {
            v10 = as_f32((uint32_t)a4) / v8;
            v11 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v12 = 1;
            v13 = f32_to_i32_trunc(v11 + v10);
            v9 = v13 > 1 ? (uint32_t)v13 : v12;
        }
    } else {
        v14 = v_fmul32x4(v_fsub32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = f32_min_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3))) / v7->f0x70_f32;
        v16 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v17 = 1;
        v18 = f32_to_i32_trunc(v16 + v15);
        v9 = v18 > 1 ? (uint32_t)v18 : v17;
    }
    v19 = a1->f0x94_32;
    v20 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v7->f0x7c_64);
    v21 = v_smax32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v5, v20))), 0);
    v22 = v_smin32x4(v_add32x4((uint128_t)v7->f0x74_64, u128(0xffffffffffffffff, 0xffffffffffffffff)), v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v6, v20))));
    v23 = (uint128_t)as_u32(1.0f / (float)v9);
    v24 = v_fround_rup32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v22, v21)), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
    v25 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)) * as_f32((uint32_t)v24)) << 1;
    v26 = (~(v25 >> 31) & v25) + v19;
    v27 = v26 < 512 ? v26 : 512;
    if (v19 < v27) {
        v28 = v27 * 12 - (((uint64_t)v19 << 2) + ((uint64_t)v19 << 3)) - 12;
        memset(((char *)((void *)a1)) + (uint64_t)v19 * 12 + 152, (v28 & 0xffffffffffffff00) | 255, v28 / 12 * 12 + 12);
    }
    a1->f0x94_32 = v27;
    if (v19 == v27) {
        return;
    }
    *(uint32_u *)&local_78[8] = (uint32_t)(v22 >> 32);
    if ((int32_t)(uint32_t)(v21 >> 32) >= (int32_t)(uint32_t)(v22 >> 32)) {
        return;
    }
    *(uint32_u *)&local_78[12] = v22;
    *(uint32_u *)&local_78[4] = v21;
    if ((int32_t)v21 >= (int32_t)v22) {
        return;
    }
    v29 = ((char *)((void *)a1)) + 152;
    v30 = v19;
    v31 = (uint32_t)(v21 >> 32);
    do {
        v32 = v30 + 1;
        v33 = *(uint32_u *)&local_78[4];
        for (;;) {
            *(uint32_u *)local_78 = 0xffffffff;
            local_84 = 0xffffffff;
            *(uint64_u *)local_80 = 0xffffffffffffffff;
            *(uint64_u *)local_8c = 0xffffffffffffffff;
            v34 = v32 - 1;
            sub_1447d0df0(v7->f0x74_32, v7->f0x78_32, v33, v31, v9, ((uint64_t)(local_80)), ((uint64_t)(&local_80[4])), ((uint64_t)(local_78)), ((uint64_t)(local_8c)), ((uint64_t)(&local_8c[4])), ((uint64_t)(&local_84)));
            v35 = ((char *)(v29)) + v34 * 12;
            *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)local_78;
            *(uint64_u *)v35 = *(uint64_u *)local_80;
            v36 = v32 - v27;
            if (v32 == v27) {
                return;
            }
            v37 = ((char *)(v29)) + (uint64_t)v32 * 12;
            *(uint32_u *)(((char *)(v37)) + 8) = local_84;
            *(uint64_u *)v37 = *(uint64_u *)local_8c;
            if (v36 == -1) {
                return;
            }
            v38 = v33 + v9;
            if (v38 < *(int32_u *)&local_78[12]) {
                v32 = v32 + 2;
                v33 = v38;
            } else {
                break;
            }
        }
        v39 = v31 + v9;
        v30 = v32 + 1;
        v31 = v39;
    } while ((int32_t)v31 < *(int32_u *)&local_78[8]);
    return;
}

void sub_1447d1d40(struct s_1447d1d40_0 *a1, void *a2, uint8_t a3, float a4)
{
    uint128_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v135, v137, v139, v140, v141, v142, v145, v147, v149, v164, v169, v172, v173, v175, v178, v181,
        v184, v187, v190, v191, v192;
    void *v3;
    struct s_1447d1d40_32 *v7;
    float v38, v39, v40, v41, v134, v136, v138, v143, v144, v146, v148, v154, v156, v158, v160, v163,
        v166, v177, v180, v182, v186, v188;
    bool v150, v152, v183, v189;
    uint32_t v151, v153, v155, v162, v168, v171, v174;
    uint32_t v157, v159, v161, v176;
    uint64_t v165, v167, v170, v179, v185;
    struct s_1447d1a00_0 *v193;
    uint8_t local_1e8[224];
    uint8_t local_108[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = ((char *)(a2)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    *(float_u *)&local_1e8[44] = a4;
    v6 = *(uint128_t *)(((char *)(a2)) + 64);
    v7 = (struct s_1447d1d40_32 *)a1->f0x8_64;
    *(ptr_u *)&local_1e8[200] = a1;
    v8 = *(uint128_t *)(((char *)((void *)v7)) + 48);
    *(uint128_t *)&local_1e8[48] = v5;
    v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v2, v1));
    v10 = (uint32_t)v9;
    v11 = v_fsub32x4(v2, v1);
    *(uint128_t *)&local_1e8[64] = v11;
    v12 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_1e8[80] = v14;
    v15 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v16 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v21 = *(uint128_t *)(((char *)((void *)v7)) + 32);
    *(uint128_t *)&local_1e8[96] = v19;
    *(uint128_t *)&local_1e8[112] = v20;
    v22 = v_fmuladd32x4(v20, v18, v_fmuladd32x4(v19, v17, v_fmul32x4(v16, v14)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v15, v22), v21) & v_fcmp_ole32x4(v8, v_fadd32x4(v22, v15))) & 7) != 0) {
        return;
    }
    v23 = *(uint128_t *)&local_1e8[48];
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v8, v21));
    v25 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v29 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v8));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v30, 0, 4, 1, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v_fadd32x4(v33, v28)) & v_fcmp_ole32x4(v_fsub32x4(v28, v33), v2)) & 7) != 0), 0)) {
        return;
    }
    v34 = *(uint128_t *)&local_1e8[48];
    v35 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_1e8[64], u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_1e8[64] = v15;
    v36 = v_fmul32x4(v34, v34);
    v37 = v_fmul32x4(v6, v6);
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    v42 = *(uint128_u *)(((char *)(v3)) + ((uint32_t)!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * v38, 0.5f), v39, v39) * v38))) << 4) + 16);
    v43 = v_shuffle32x4(0, v42, 4, 5, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    v49 = v_shuffle32x4(v48, v48, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_shuffle32x4(v_shuffle32x4(v49, v48, 0, 4, 1, 5), v49, 0, 1, -1, 4);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = *(uint128_t *)&local_1e8[96];
    v56 = v_fmul32x4(v4, *(uint128_u *)&local_1e8[80]);
    v57 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
    v58 = (uint32_t)v35;
    v59 = *(uint128_t *)&local_1e8[112];
    v60 = v_fmul32x4(v4, v_shuffle32x4(v58, v58, 0, 0, 0, 0));
    v61 = v_fmuladd32x4(v55, v34, v56);
    v62 = v_fmuladd32x4(v55, v34, v60);
    v63 = v_fneg32x4(v55);
    v64 = v_fmuladd32x4(v63, v34, v60);
    v65 = v_fneg32x4(v59);
    v66 = v_shuffle32x4(v_fmuladd32x4(v59, v6, v62), 0, 0, 1, 6, 3);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v48), 0, 0, 1, 2, 7);
    v68 = v_fmuladd32x4(v63, v34, v56);
    *(uint128_t *)&local_1e8[48] = v_fmuladd32x4(v65, v6, v68);
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = v_shuffle32x4(v_fmuladd32x4(v59, v6, v61), 0, 0, 1, 6, 3);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v48), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v70, v57), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
    v76 = v_shuffle32x4(v_fmul32x4(v66, v57), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v76, v67, 0, 2, 4, 6), v_shuffle32x4(v76, v67, 1, 3, 5, 7));
    v79 = v_shuffle32x4(v_fmuladd32x4(v65, v6, v62), 0, 0, 1, 6, 3);
    v80 = v_shuffle32x4(v_fmul32x4(v79, v48), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(v79, v57), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v_fmuladd32x4(v65, v6, v61), 0, 0, 1, 6, 3);
    *(uint128_t *)&local_1e8[112] = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fadd32x4(v_shuffle32x4(v78, 0, 0, 2, 4, 6), v_shuffle32x4(v78, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v75, 0, 0, 2, 4, 6), v_shuffle32x4(v75, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v84, 0, 0, 2, 4, 6), v_shuffle32x4(v84, 0, 1, 3, 5, 7)));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v48), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    *(uint128_t *)&local_1e8[96] = v86;
    v88 = v_shuffle32x4(v_fmul32x4(v85, v57), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    *(uint128_t *)&local_1e8[80] = v88;
    v90 = v_shuffle32x4(v_fmuladd32x4(v59, v6, v64), 0, 0, 1, 6, 3);
    v91 = v_shuffle32x4(v_fmul32x4(v90, v48), 0, 0, 1, 2, 7);
    v92 = *(uint128_t *)&local_1e8[80];
    v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    *(uint128_t *)&local_1e8[208] = v91;
    v94 = v_shuffle32x4(v_fmul32x4(v90, v57), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_shuffle32x4(v_fmuladd32x4(v59, v6, v68), 0, 0, 1, 6, 3);
    v97 = v_shuffle32x4(v_fmul32x4(v96, v48), 0, 0, 1, 2, 7);
    v98 = v_shuffle32x4(v_fmul32x4(v96, v57), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v98, v97, 0, 2, 4, 6), v_shuffle32x4(v98, v97, 1, 3, 5, 7));
    v102 = v_shuffle32x4(v_fmuladd32x4(v65, v6, v64), 0, 0, 1, 6, 3);
    v103 = v_shuffle32x4(v_fmul32x4(v102, v48), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_shuffle32x4(v_fmul32x4(v102, v57), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[48], 4, 5, 2, 7);
    v108 = v_shuffle32x4(v_fmul32x4(v107, v48), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_shuffle32x4(v_fmul32x4(v107, v57), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)))));
    v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
    v114 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)))));
    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    v116 = v_shuffle32x4(v_shuffle32x4(v115, v113, 0, 4, 1, 5), 0x7f7fffff, 0, 1, 5, 4);
    v117 = *(uint128_u *)&local_1e8[96];
    v118 = v_fadd32x4(v_shuffle32x4(v92, v117, 0, 2, 4, 6), v_shuffle32x4(v92, v117, 1, 3, 5, 7));
    v119 = *(uint128_u *)&local_1e8[208];
    v120 = v_fadd32x4(v_shuffle32x4(v94, v119, 0, 2, 4, 6), v_shuffle32x4(v94, v119, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v105, v103, 0, 2, 4, 6), v_shuffle32x4(v105, v103, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v110, v108, 0, 2, 4, 6), v_shuffle32x4(v110, v108, 1, 3, 5, 7));
    v123 = v_shuffle32x4(0, *(uint128_u *)&local_1e8[64], 4, 5, 2, 7);
    v124 = v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_1e8[112], v_fadd32x4(v_shuffle32x4(v118, 0, 0, 2, 4, 6), v_shuffle32x4(v118, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v120, 0, 0, 2, 4, 6), v_shuffle32x4(v120, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v101, 0, 0, 2, 4, 6), v_shuffle32x4(v101, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v121, 0, 0, 2, 4, 6), v_shuffle32x4(v121, 0, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v122, 0, 0, 2, 4, 6), v_shuffle32x4(v122, 0, 1, 3, 5, 7))), v116);
    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, -1, -1, 4), v116);
    v126 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
    v127 = (uint32_t)v125;
    v128 = v_fadd32x4(v125, v_shuffle32x4(0, v124, 0, 5, 2, 3));
    v129 = v_fadd32x4(v128, v_shuffle32x4(v126, v126, 0, -1, -1, 4));
    v130 = v_fmuladd32x4(v48, v113, v_fmuladd32x4(v57, v115, v123));
    *(uint128_t *)&local_1e8[128] = v130;
    v131 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v123)));
    v132 = (uint32_t)v128;
    *(uint128_t *)&local_1e8[144] = v131;
    v133 = (uint32_t)v129;
    v134 = as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 3, 3));
    v135 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v123)));
    v136 = f32_min_x86(v134, 3.4028235e38f);
    v137 = v_shuffle32x4(v131, v131, 1, 1, 3, 3);
    v138 = f32_min_x86(as_f32((uint32_t)v137), v136);
    v139 = insert128(v137, as_u32(v138), 0, 32);
    v140 = v_shuffle32x4(v135, v135, 1, 1, 3, 3);
    *(uint128_t *)&local_1e8[160] = v135;
    v141 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v123)));
    v142 = v_shuffle32x4(v141, v141, 1, 1, 3, 3);
    *(uint128_t *)&local_1e8[176] = v141;
    v143 = f32_max_x86(v134, -3.4028235e38f);
    v144 = f32_max_x86(as_f32((uint32_t)v137), v143);
    v145 = insert128(v137, as_u32(v144), 0, 32);
    v146 = f32_max_x86(as_f32((uint32_t)v140), v144);
    v147 = insert128(v140, as_u32(v146), 0, 32);
    v148 = f32_min_x86(as_f32((uint32_t)v140), v138);
    v149 = insert128(v140, as_u32(v148), 0, 32);
    v150 = v148 > as_f32((uint32_t)v142);
    v151 = v150 ? 3 : (v138 > as_f32((uint32_t)v140) ? 2 : (v136 > as_f32((uint32_t)v137) ? 1 : (int32_t)-(int32_t)!(3.4028235e38f > v134)));
    v152 = as_f32((uint32_t)v142) > v146;
    v153 = v152 ? 3 : (as_f32((uint32_t)v140) > v144 ? 2 : (as_f32((uint32_t)v137) > v143 ? 1 : (int32_t)-(int32_t)!(v134 > -3.4028235e38f)));
    if (v153 == 0 || v151 == 0) {
        v154 = 3.4028235e38f;
        v155 = 0xffffffff;
        v156 = -3.4028235e38f;
        v157 = 0xffffffff;
    } else {
        v154 = f32_min_x86(as_f32((uint32_t)v130), 3.4028235e38f);
        v155 = -(int32_t)!(3.4028235e38f > as_f32((uint32_t)v130));
        if (!(as_f32((uint32_t)v130) > -3.4028235e38f)) {
            v156 = -3.4028235e38f;
            v157 = 0xffffffff;
        } else {
            v156 = as_f32((uint32_t)v130);
            v157 = 0;
        }
    }
    if (v153 == 1) {
        v158 = v154;
        v159 = v157;
    } else if (v151 == 1) {
        v158 = v154;
        v159 = v157;
    } else {
        v158 = f32_min_x86(as_f32((uint32_t)v131), v154);
        v155 = v154 > as_f32((uint32_t)v131) ? 1 : v155;
        if (!(as_f32((uint32_t)v131) > v156)) {
            v159 = v157;
        } else {
            v156 = as_f32((uint32_t)v131);
            v159 = 1;
        }
    }
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v145, v140) & (uint32_t)v_fcmp_uge32x4(v147, v142)) & 1) != 0) {
        v160 = v158;
        v161 = v159;
    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v142, v149) & (uint32_t)v_fcmp_olt32x4(v140, v139)) & 1) != 0) {
        v160 = v158;
        v161 = v159;
    } else {
        v160 = f32_min_x86(as_f32((uint32_t)v135), v158);
        v155 = v158 > as_f32((uint32_t)v135) ? 2 : v155;
        if (!(as_f32((uint32_t)v135) > v156)) {
            v161 = v159;
        } else {
            v156 = as_f32((uint32_t)v135);
            v161 = 2;
        }
    }
    if (__builtin_expect(!!(v152), 1)) {
        v162 = v161;
    } else if (v150) {
        v162 = v161;
    } else {
        v155 = v160 > as_f32((uint32_t)v141) ? 3 : v155;
        if (as_f32((uint32_t)v141) > v156) {
            v162 = 3;
        } else {
            v162 = v161;
        }
    }
    v163 = v7->f0x70_f32;
    if (a3 != 0) {
        v164 = (uint128_t)as_u32(v163);
    } else {
        v164 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_1e8[44], v163));
    }
    v165 = (uint64_t)local_1e8 + ((int64_t)v153 << 4);
    v166 = *(float_u *)(v165 + 132);
    v167 = (uint64_t)local_1e8 + ((int64_t)v151 << 4);
    v168 = f32_to_i32_trunc(f32_round_ceil((v166 - *(float_u *)(v167 + 132)) / as_f32((uint32_t)v164)));
    if (v168 < 1) {
        return;
    }
    v169 = *(uint128_t *)(v165 + 128);
    v170 = v167 + 128;
    v171 = v153;
    v172 = (uint128_t)as_u32(v166);
    v173 = v_fsub32x4(*(uint128_t *)(local_1e8 + ((int64_t)v155 << 4) + 128), v169);
    v174 = v153;
    v175 = v_fsub32x4(*(uint128_t *)(local_1e8 + ((int64_t)v162 << 4) + 128), v169);
    v176 = v168;
    do {
        v177 = as_f32((uint32_t)v172) - as_f32((uint32_t)v164);
        v178 = insert128(v172, as_u32(v177), 0, 32);
        v179 = (uint64_t)local_1e8 + ((int64_t)v171 << 4);
        v180 = (v177 - *(float_u *)(v179 + 132)) / as_f32((uint32_t)v_shuffle32x4(v173, v173, 1, 1, 3, 3));
        v181 = ~insert128(v172, (uint32_t)-(int32_t)(v180 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v180)), 0, 32);
        v182 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v181)), u128(0x3f8000003f800000, 0x3f8000003f800000), v181));
        v183 = f32_unordered(v182, 1.0f);
        if (f32_lessgreater(v182, 1.0f) || v183) {
            v184 = v173;
        } else {
            v184 = v_fsub32x4(*(uint128_t *)v170, *(uint128_u *)(local_1e8 + ((int64_t)v155 << 4) + 128));
            v171 = v155;
            v155 = v151;
        }
        v185 = (uint64_t)local_1e8 + ((int64_t)v174 << 4);
        v186 = (v177 - *(float_u *)(v185 + 132)) / as_f32((uint32_t)v_shuffle32x4(v175, v175, 1, 1, 3, 3));
        v187 = ~insert128(v172, (uint32_t)-(int32_t)(v186 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v186)), 0, 32);
        v188 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v187)), u128(0x3f8000003f800000, 0x3f8000003f800000), v187));
        v189 = f32_unordered(v188, 1.0f);
        if (f32_lessgreater(v188, 1.0f) || v189) {
            v190 = v175;
        } else {
            v190 = v_fsub32x4(*(uint128_t *)v170, *(uint128_u *)(local_1e8 + ((int64_t)v162 << 4) + 128));
            v174 = v162;
            v162 = v151;
        }
        v191 = insert128(v175, as_u32(f32_fma(v188, as_f32((uint32_t)v175), *(float_u *)(v185 + 128))), 0, 32);
        v192 = insert128(v173, as_u32(f32_fma(v182, as_f32((uint32_t)v173), *(float_u *)(v179 + 128))), 0, 32);
        v193 = ((struct s_1447d1960_0 *)(*(ptr_u *)&local_1e8[200]));
        *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v192, v178, 0, 4, -1, -1), v192, 0, 1, -1, 4);
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v191, v172, 0, 4, -1, -1), v191, 0, 1, -1, 4);
        sub_1447d1a00(v193, local_108, 0, v164);
        v172 = v178;
        v173 = v184;
        v175 = v190;
        v176 = v176 - 1;
    } while (v176 != 0);
    return;
}

void sub_1447d27e0(struct s_1447d27e0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    uint128_t local_88;
    uint8_t local_78[48];

    if (a2 != NULL) {
        v1 = VCALL(a2, 0)(a2);
        v2 = a1->f0x94_32;
        if (v2 != 0) {
            v3 = (uint64_t)a1 + (uint64_t)v2 * 12 + 152;
            v4 = ((char *)((void *)a1)) + 152;
            do {
                sub_1447d1290(((struct s_140168a50_0 *)(a1->f0x8_64)), ((struct s_140014c20_0 *)(&local_88)), *(uint32_u *)v4, v1);
                *(uint128_t *)local_78 = local_88;
                sub_1447d1290(((struct s_140168a50_0 *)(a1->f0x8_64)), ((struct s_140014c20_0 *)(&local_88)), *(uint32_u *)(((char *)(v4)) + 4), v1);
                *(uint128_t *)&local_78[16] = local_88;
                sub_1447d1290(((struct s_140168a50_0 *)(a1->f0x8_64)), ((struct s_140014c20_0 *)(&local_88)), *(uint32_u *)(((char *)(v4)) + 8), v1);
                *(uint128_t *)&local_78[32] = local_88;
                VCALL(a2, 1)(a2, a1->f0x8_64, local_78);
                v4 = ((char *)(v4)) + 12;
            } while ((uint64_t)v4 != v3);
        }
    }
    return;
}
