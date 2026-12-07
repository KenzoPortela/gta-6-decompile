#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf560.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1463b4460 *class_1463b4460::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b43c0 *)((struct class_1463b43c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1463b4460__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x70338070) | (a2 == 0xe3285937);
}

void *class_1463b4460__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe3285937;
    return a2;
}

void *sub_142fcf5c0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x70338070;
    return a2;
}

struct s_140014c20_0 *class_1463b4460::vf6(struct s_140014c20_0 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v26;
    uint8_t v22;
    float v23, v24, v25;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = *(uint128_t *)a4;
    v2 = this->f0x60_32;
    v3 = *(uint128_t *)(((char *)(a4)) + 16);
    v4 = this->f0x64_32;
    v5 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))));
    *(uint128_t *)a2 = v6;
    v7 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v8 = v_fmul32x4(v7, v7);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1e-6f)) {
        v9 = *(uint128_t *)(((char *)(a3)) + 112);
    } else {
        v9 = *(uint128_t *)(((char *)(a3)) + 112);
        v10 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_b8 = v9;
        sub_144dc3790(&local_b8, &local_98);
        v11 = v_shuffle32x4(v1, v5, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v13 = v_fsub32x4(local_98, v6);
        v14 = (uint32_t)v13;
        v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 0, 4, 1, 5))));
        v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), 0xbf800000, ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) == 0.0f), 0, 32) & 0x3f800000);
        v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v18 = insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32);
        v19 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000;
        v20 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fcmp_olt32x4(v20, v10);
        v22 = movemask64x2(v_shuffle32x4(v21, v21, 0, 0, 5, 5));
        if ((v22 & 1) != 0) {
            v23 = as_f32((uint32_t)v20);
        } else {
            v23 = as_f32((uint32_t)v10);
        }
        v24 = v23 * as_f32((uint32_t)v16);
        if ((v22 & 2) != 0) {
            v25 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 7, 7));
        } else {
            v25 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 7, 7));
        }
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v18, 0xbf800000, v19)) * v25);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v1, v6)));
    }
    local_c8 = v9;
    sub_144dc3790(&local_c8, local_a8);
    a2->f0x8_32 = *(uint32_u *)&local_a8[8];
    return a2;
}

float class_1463b43c0__vf7(uint64_t a1, struct s_142fcf7f0_1 *a2)
{
    return atan2f(*(uint128_u *)(((char *)((void *)a2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
}

void class_1463b43c0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463b43c0_vtbl *)((void *)&g_1463b43c0));
    v1 = (void *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

int8_t class_1463b43c0__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0x70338070;
}

struct class_14659e650 *class_1463b43c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a82978));
}

void sub_142fcf860(uint64_t a1, struct class_1463b4410 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b4410 *)(a2))->ctor(); return;
}

struct class_1463b4410 *class_1463b4410::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b43c0 *)((struct class_1463b43c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
