#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1452f5040.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_144f59440.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_1452f5040(struct s_1452f5040_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v7, v8, v11, v16, v26, v35;
    void *v2, *v3, *v21;
    struct s_1452f5040_32 *v4;
    uint32_t v5;
    float v9, v10, v12, v13, v14, v15, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34;
    uint128_t v17;
    uint8_t local_e8[16];

    if (a1->f0x9c_32 != 0) {
        v1 = a1->f0x90_32;
        sub_1452f5480(((struct s_140007b80_0 *)(local_e8)), ((struct s_1452f5480_1 *)(((char *)((void *)a1)) + 128)));
        v2 = *(ptr_u *)local_e8;
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)&local_e8[8];
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1452f5040_32 *)a1->f0x8_64;
        v5 = v4->f0x134_32;
        if (v5 == 0) {
            a1->f0x90_32 = 0xffffffff;
            return;
        }
        v6 = 0;
        v7 = 0;
        v8 = 12;
        do {
            v9 = (float)(int32_t)(uint32_t)*(uint16_u *)(v4->f0x138_64 + v6) * 0.00024414435f;
            v10 = v9 * v9;
            if (1e-6f > v10) goto continue_1452f5190;
            v11 = (uint64_t)(uint32_t)(v1 + v7) << 2;
            v12 = *(float_u *)(((char *)(a3)) + v11);
            if (v10 > 0.48999998f) {
                if (v12 >= 1.0f) {
                    *(uint8_t *)(a1->f0xa0_64 + v7) = 255;
                    goto continue_1452f5190;
                }
                v13 = as_f32(rsqrtss(as_u32(v10)));
                v14 = f32_fma(v13, v10 * v13, -3.0f) * (v13 * -0.5f) * 0.7f;
            } else {
                v14 = 1.0f;
            }
            v15 = *(float_u *)(((char *)(a2)) + v11) * a1->f0x8c_f32;
            if (v15 > 1.0f || 0.0f > v15) {
                v16 = a1->f0xa0_64 + v7;
                v17 = (uint128_t)(uint32_t)-(int32_t)!(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
                v18 = (float)(int32_t)(uint32_t)*(uint8_t *)v16 * 0.003921569f;
                v19 = v12 * v14;
                v20 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x39800080, (uint32_t)-(int32_t)(v18 < v12), 0, 32), insert128(v17, as_u32(as_f32((uint32_t)v17) * 0.3f), 0, 32), v17)), v12 - v18, v18);
                *(uint8_t *)v16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(255.0f, f32_min_x86(1.0f, v20), 0.5f)), 0, 32))));
                v21 = (void *)a1->f0xb0_64;
                v22 = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v21)) + v7);
                if (!(v22 > v19)) goto continue_1452f5190;
                if (v22 > v20) {
                    v23 = v10 * (v20 * v20);
                    *(float_u *)(((char *)(v2)) + v8) = v23;
                    *(float_u *)(((char *)(v3)) + v8) = v23;
                }
                if (!(v20 > v19)) goto continue_1452f5190;
                v24 = as_f32((uint32_t)-(int32_t)(1e-6f < v20) & as_u32(f32_sqrt(v19 / v20)));
                if (!(v22 > v24)) goto continue_1452f5190;
                v25 = f32_fma(255.0f, v24, 0.5f);
            } else {
                v26 = a1->f0xa0_64 + v7;
                v27 = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)v26;
                v28 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3b808081, (uint32_t)-(int32_t)(v27 < v12), 0, 32), (uint128_t)as_u32(v15 * 0.3f), (uint128_t)as_u32(v15))), v12 - v27, v27);
                if (v28 > 1.0f) {
                    v29 = 1.0f;
                } else {
                    v29 = v28;
                }
                v30 = f32_fma(v29, 255.0f, 0.5f);
                if (0.0f > v28) {
                    v30 = 0.5f;
                }
                v31 = v12 * v14;
                *(uint8_t *)v26 = f32_to_i32_trunc(v30);
                v21 = (void *)a1->f0xb0_64;
                v32 = 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v21)) + v7);
                if (!(v32 > v31)) goto continue_1452f5190;
                if (v32 > v28) {
                    v33 = v10 * (v28 * v28);
                    *(float_u *)(((char *)(v2)) + v8) = v33;
                    *(float_u *)(((char *)(v3)) + v8) = v33;
                }
                if (!(v28 > v31)) goto continue_1452f5190;
                v34 = as_f32((uint32_t)-(int32_t)(1e-6f < v28) & as_u32(f32_sqrt(v31 / v28)));
                if (!(v32 > v34)) goto continue_1452f5190;
                v25 = f32_fma(255.0f, v34, 0.5f);
            }
            *(uint8_t *)(((char *)(v21)) + v7) = f32_to_i32_trunc(v25);
        continue_1452f5190:
            v7 = v7 + 1;
            v6 = v6 + 22;
            v8 = v8 + 64;
        } while (v5 != v7);
        a1->f0x90_32 = 0xffffffff;
    } else if (a1->f0x98_32 != 0) {
        a1->f0x9c_32 = 0;
        v35 = a1->f0xa0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        a1->f0xa0_64 = 0;
        a1->f0x98_32 = 0;
    }
    return;
}

void sub_1452f5480(struct s_1452f5480_0 *a1, struct s_1452f5480_1 *a2)
{
    uint64_t v1;
    uint8_t local_88[56];
    uint8_t local_50[56];

    ((struct class_14667c190 *)((struct class_14667c190 *)local_50))->ctor_2(((struct s_1400ebd90_0 *)(a2->f0x0_64)), a2->f0xd0_32);
    ((struct class_14667c190 *)((struct class_14667c190 *)local_88))->ctor(((struct s_1400ebd90_0 *)(a2->f0x0_64)), a2->f0xd0_32);
    v1 = *(uint64_u *)&local_88[48];
    a1->f0x0_64 = *(uint64_u *)&local_50[48];
    a1->f0x8_64 = v1;
    return;
}

struct class_14667c190 *class_14667c190::ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1452f54e0_33 *v1;
    uint64_t v2, v3, v4;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14667c190_vtbl *)((void *)&g_14667c190));
    v1 = (struct s_1452f54e0_33 *)sub_144f59440(((void *)(a2->f0x230_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    if (v1 == NULL) {
        return this;
    }
    v2 = v1->f0x28_64;
    v3 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v3 != (uint64_t)sub_144f73280) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = *(uint32_u *)(v1->f0x68_64 + 20);
    }
    this->f0x18_32 = v4;
    this->f0x10_64 = v2;
    this->f0x30_64 = v2;
    return this;
}
