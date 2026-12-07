#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142034090.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"

struct class_14646fb50 *class_14646fb50::ctor(uint32_t a2, void *a3, void *a4)
{
    uint8_t v1, v2, v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint128_t local_a8;
    uint8_t local_98[8];

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(10, a2);
    this->vt = ((struct class_14646fb50_vtbl *)((void *)&g_14646fb50));
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x100_64 = (uint64_t)a3;
    this->f0x10c_8 = 1;
    this->f0x10d_8 = (this->f0x10d_8 & 0xa1) | 0x10;
    this->f0x10e_8 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0xff7fffffff7fffff;
    this->f0x34_32 = this->f0x34_32 | 0x20100;
    sub_145071240(((struct s_1400016d0_33 *)(this)), 1);
    this->f0x9a_16 = 8;
    v1 = this->f0x10d_8 & 0xfe;
    this->f0x10c_8 = (this->f0x10c_8 & 0x7f) | (*(uint8_t *)(((char *)(a4)) + 37) << 7);
    v2 = v1 | *(uint8_t *)(((char *)(a4)) + 38);
    this->f0x10d_8 = v2;
    v3 = (v2 & 0xf7) | (*(uint8_t *)(((char *)(a4)) + 39) << 3);
    this->f0x10d_8 = v3;
    this->f0x10d_8 = (v3 & 0xbf) | (*(uint8_t *)(((char *)(a4)) + 40) << 6);
    if (a3 == NULL) {
        v4 = 0.0f;
    } else {
        local_a8 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_a8, local_98);
        v5 = *(uint32_u *)&local_98[4];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint32_u *)local_98;
        v8 = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6, 0, 4, 1, 5);
        v9 = v_fround_rne32x4(v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v10 = v_fmuladd32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v8);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v9) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v12, v10), v_fmuladd32x4(v_fneg32x4(v10), v12, u128(0x8000000080000000, 0x8000000080000000)));
        v14 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v6), as_f32((uint32_t)v13) * 0.35f));
        v15 = v_fmul32x4(v13, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v16 = (uint128_t)as_u32(0.5f * *(float_u *)local_98);
        v17 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 1, 1, 3, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5));
        v18 = (uint32_t)v17;
        v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v20 = v_fround_rne32x4(v_fmul32x4(v19, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v21 = v_fmuladd32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v19);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v20) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v21, v23), v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v4 = as_f32((uint32_t)v24) - as_f32((uint32_t)v_fround_rdn32x4(v24));
    }
    this->f0x108_32 = as_u32(v4);
    return this;
}
