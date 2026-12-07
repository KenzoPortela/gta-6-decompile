#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/scene/scene_140604bf0.h"

struct class_1462061c0 *class_1462061c0::ctor(void *a2, void *a3, uint32_t a4)
{
    ((struct class_1462e3fe0 *)((struct class_1462e3fe0 *)this))->ctor(5, 15);
    this->vt = ((struct class_1462061c0_vtbl *)((void *)&g_1462061c0));
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xff7fffffff7fffff;
    this->f0x110_64 = (uint64_t)a3;
    this->f0x118_64 = 0;
    this->f0x120_32 = a4;
    this->f0x124_32 = 0xffffffff;
    this->f0x128_8 = this->f0x128_8 & 0xfc;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf41(0, 0, 6);
    sub_14168b6f0(this, a2);
    return this;
}

void sub_14168b6f0(struct class_1462061c0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v13, *v14;
    uint64_t v12;
    uint8_t local_68;
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 32;
    v3 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v_fsub32x4(v1, *(uint128_u *)v2));
    v5 = v_fsub32x4(v1, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v_shuffle32x4(v5, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 1, 2, 4);
    local_68 = 0;
    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v5));
    v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x3f800000;
    sub_14011d0a0(a1, local_58, 1, 0);
    v13 = ((char *)((void *)a1)) + 240;
    *(uint64_u *)v13 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x7f7fffff7f7fffff;
    v14 = ((char *)((void *)a1)) + 256;
    *(uint64_u *)v14 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v14)) + 8) = 0xff7fffffff7fffff;
    v15 = *(uint128_t *)a2;
    v16 = v_fmin_x86_32x4(v15, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    v17 = v_fmax_x86_32x4(v15, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    *(uint128_t *)v13 = v16;
    *(uint128_t *)v14 = v17;
    v18 = *(uint128_t *)(((char *)(a2)) + 16);
    v19 = v_fmin_x86_32x4(v18, v16);
    v20 = v_fmax_x86_32x4(v18, v17);
    *(uint128_t *)v13 = v19;
    *(uint128_t *)v14 = v20;
    v21 = *(uint128_t *)v2;
    v22 = v_fmin_x86_32x4(v21, v19);
    v23 = v_fmax_x86_32x4(v21, v20);
    *(uint128_t *)v13 = v22;
    *(uint128_t *)v14 = v23;
    v24 = *(uint128_t *)(((char *)(a2)) + 48);
    *(uint128_t *)v13 = v_fmin_x86_32x4(v24, v22);
    *(uint128_t *)v14 = v_fmax_x86_32x4(v24, v23);
    return;
}
