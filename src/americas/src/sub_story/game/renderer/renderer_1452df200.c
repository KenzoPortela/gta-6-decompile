#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df200.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452df200(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    sub_1452df210(a1, a2, a3, a4, a5, a6); return;
}

void sub_1452df210(void *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v9, v11, v12, v13, v15, v24, v26, v30, v33, v35, v42, v43;
    void *v2;
    float v3, v5, v25, v27, v44;
    uint32_t v4;
    uint128_t v6, v10, v21, v22, v23, v31, v32, v41, v45;
    v256_t v7, v8, v14, v16, v17, v18, v19, v20, v28, v29, v34, v36, v37, v38, v39, v40;
    uint8_t local_1f8[288];

    v1 = (uint64_t)local_1f8 & 0xffffffffffffff00;
    v2 = (void *)a6;
    v3 = as_f32(a5);
    v4 = *(uint128_t *)v2;
    v5 = 1.0f - 1.0f / a3;
    v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
    if (!(as_f32((uint32_t)a2) > 1e-6f) || !(v3 > 1e-6f) || !(a3 > 1e-6f)) {
        v7 = zext256_32(as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < a3), 0, 32), v6, u128(0xc97423f0c97423f0, 0xc97423f0c97423f0))))));
        v8 = v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v1 + 192;
        *(v256_t *)v9 = v8;
        v10 = powf(f32_max_x86(as_f32((uint32_t)a2), 1e-6f), trunc128_256(v8) ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = v1 + 188;
        *(float_u *)v11 = f32_max_x86(a4, 1e-6f);
        v12 = v1 + 240;
        *(uint128_t *)v12 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / v3), 0, 32);
        __chkstk();
        v13 = v1 - 1024;
        v14 = zext256_32((uint32_t)v10);
        v15 = 0;
        do {
            v16 = v_fmax_x86_32x8(and256(*(v256_u *)(a1 + v15), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc));
            v17 = or256(and256(v16, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v16, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v_fmuladd32x8(v17, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v17, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v16, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81))))), *(v256_u *)v9), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v19 = v_ftosi_rne32x8(v_fadd32x8(v18, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
            v20 = v_fsub32x8(v18, v_sitof32x8(v19));
            *(v256_t *)(v13 + v15) = v_fmax_x86_32x8(v_fmul32x8(v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v_fmuladd32x8(v20, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x8(v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), v_add32x8(v_shl32x8(v19, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)))), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v15 + 32;
        } while (v15 != 1024);
        v21 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(a5)), 0, 32), *(uint128_u *)v12, u128(0xc2375556c2375556, 0xc2375556c2375556));
        v22 = expf(-4.5833334e-5f / *(float_u *)v11);
        v23 = expf(v21);
        v24 = 0;
        v25 = as_f32(v4);
        for (;;) {
            v26 = v24 << 2;
            v27 = *(float_u *)(v13 + v26) - v25;
            v25 = f32_fma(v27, 1.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), v22, v23)), v25);
            *(float_u *)(a1 + v26) = 1.0f / v25;
            if (__builtin_expect(!!(v24 == 255), 0)) {
                *(float_u *)v2 = v25;
                return;
            }
            v24 = v24 + 1;
        }
    }
    v28 = zext256_32(as_u32(f32_max_x86(1e-6f, v5)));
    v29 = v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0);
    v30 = v1 + 192;
    *(v256_t *)v30 = v29;
    v31 = powf(a2, trunc128_256(v29) ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / f32_max_x86(a4, 1e-6f)), 0, 32);
    __chkstk();
    v33 = v1 - 1024;
    v34 = zext256_32((uint32_t)v31);
    v35 = 0;
    do {
        v36 = v_fmax_x86_32x8(and256(*(v256_u *)(a1 + v35), v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), v256(0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc, 0x283424dc283424dc));
        v37 = or256(and256(v36, v256(0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff, 0x7fffff007fffff)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmax_x86_32x8(v_fmin_x86_32x8(v_fmul32x8(v_select32x8(v_fcmp_oeq32x8(v36, *(v256_u *)&g_145f437e0), v256(0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x8(v_fmuladd32x8(v37, v_fmuladd32x8(v37, v_fmuladd32x8(v37, v_fmuladd32x8(v37, v256(0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f, 0x3d74552f3d74552f), v256(0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397, 0xbeee7397beee7397)), v256(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), v256(0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6, 0xc02153f6c02153f6)), v256(0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x8(v37, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x8(v_add32x8(and256(v_lshr32x8(v36, 23), *(v256_u *)&g_14615afc0), v256(0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81, 0xffffff81ffffff81))))), *(v256_u *)v30), v256(0x4301000043010000, 0x4301000043010000, 0x4301000043010000, 0x4301000043010000)), v256(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v39 = v_ftosi_rne32x8(v_fadd32x8(v38, v256(0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000, 0xbf000000bf000000)));
        v40 = v_fsub32x8(v38, v_sitof32x8(v39));
        *(v256_t *)(v33 + v35) = v_fmax_x86_32x8(v_fmul32x8(v_fmuladd32x8(v40, v_fmuladd32x8(v40, v_fmuladd32x8(v40, v_fmuladd32x8(v40, v256(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), v256(0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), v256(0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), v256(0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), v256(0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x8(v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), v_add32x8(v_shl32x8(v39, 23), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)))), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v35 + 32;
    } while (v35 != 1024);
    v41 = insert128(0xb8403d2b, as_u32(-4.5833334e-5f / as_f32(a5)), 0, 32);
    v42 = 0;
    v25 = as_f32(v4);
    for (;;) {
        v43 = v42 << 2;
        v44 = *(float_u *)(v33 + v43) - v25;
        if (!(v44 >= 0.0f)) {
            v45 = v41;
        } else {
            v45 = v32;
        }
        v25 = f32_fma(1.0f - as_f32((uint32_t)as_u128(expf(v45))), v44, v25);
        *(float_u *)(a1 + v43) = 1.0f / v25;
        if (v42 == 255) {
            *(float_u *)v2 = v25;
            return;
        }
        v42 = v42 + 1;
    }
}
