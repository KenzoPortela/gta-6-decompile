#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"

struct class_1463d6d70 *class_1463d6d70::ctor_2(uint64_t a2, struct s_14176b130_1 *a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x83f01860, a2, a3);
    this->vt = ((struct class_1463d6d70_vtbl *)((void *)&g_1463d6d70));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 72)), 0.0f, 0.0f, 0.0f);
    this->f0x70_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    sub_14176b130(this, a3);
    return this;
}

void sub_14176b130(struct class_1463d6d70 *a1, struct s_14176b130_1 *a2)
{
    float v1, v16;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x94_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 156) = 0;
    a1->f0xac_64 = 0x3f800000bf800000;
    a1->f0xb4_32 = 0;
    a1->f0xb8_16 = 0;
    a1->f0x90_8 = 0;
    a1->f0x58_32 = 0;
    v1 = a2->f0x998_f32;
    a1->f0x98_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 2400);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint64_t)v2;
    v5 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v8 = rsqrtps(v7);
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fmul32x4(v9, v9);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v16 = f32_min_x86(0.7853982f, as_f32((uint32_t)v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15)) & 0x7fffffff));
    if (0.0f > v1) {
        a1->f0x60_f32 = v16;
    } else {
        a1->f0x6c_f32 = v16;
    }
    return;
}
