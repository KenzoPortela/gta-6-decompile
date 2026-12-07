#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baaf40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"

void class_1461f8040::vf3()
{
    uint32_t v1, v5, v6;
    uint8_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v55, v57;
    float v27, v52, v53, v54;
    void *v56;

    if (__builtin_expect(!!(this->f0x34_32 == 0 || this->f0x38_32 == 0), 0)) {
        return;
    }
    v1 = this->f0x120_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        this->f0x120_32 = v1 & 0xffffffef;
    } else {
        v2 = 1;
        v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)this)) + 96));
        v4 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)this)) + 112));
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0) {
                v2 = *(uint8_t *)&g_14abbe2e1;
            }
        }
        v5 = (v1 >> 1) & 1;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = this->f0x120_32;
            if (((uint8_t)v6 & 8) == 0) {
                if (((uint8_t)v5 & v2) == 0 || this->f0x140_8 != 0) {
                    v7 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
                    v8 = v_fmuladd32x4(v4, v7, v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 4, 4), v_shuffle32x4(v4, v4, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v8, v8)));
                    v10 = rsqrtps(v9);
                    v11 = v_fmul32x4(v4, v4);
                    v12 = (uint32_t)v4;
                    v13 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v8, v8, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v14 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
                    v15 = v_select32x4(v14, v7, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 5, 2, 3));
                    v16 = v_select32x4(v14, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8);
                    v17 = rcpps(v15);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
                    v19 = rcpps(v18);
                    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
                    v22 = v_fmul32x4(v21, v21);
                    v23 = v_fmul32x4(v22, v22);
                    v24 = v_fmuladd32x4(v_fmul32x4(v21, v_fmul32x4(v23, v23)), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v22), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21, v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                    v25 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v26 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v25), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v25), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24)), v_select32x4(v13, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v27 = f32_min_x86(0.0f, this->f0x130_f32) - *(float_u *)&g_14abbef4c;
                    this->f0x130_f32 = v27;
                    v28 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27));
                    v29 = v_fdiv32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 232), (uint128_t)this->f0xf0_32, 0, 4, 2, 3));
                    v30 = v_fcmp_uge32x4(v29, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
                    this->f0x134_32 = (uint32_t)sub_1453ede80(this->f0x134_32, v26, v_shuffle32x4(v30, v30, 1, 1, 7, 7));
                    this->f0x138_32 = (uint32_t)sub_1453ede80(this->f0x138_32, v_shuffle64x2(v26, v26, 1, 2), v30);
                    v31 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
                    if (__builtin_expect(!!((v_shuffle32x4(v31, v31, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
                        this->f0x120_32 = v6 & 0xfffffff5;
                        this->f0x130_32 = 0;
                        return;
                    }
                } else {
                    v32 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
                    v33 = v_fmuladd32x4(v3, v32, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v33, v33)));
                    v35 = rsqrtps(v34);
                    v36 = v_fmul32x4(v3, v3);
                    v37 = (uint32_t)v3;
                    v38 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v33, v33, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v39 = v_shuffle32x4(0, v38, 4, 1, 2, 3);
                    v40 = v_select32x4(v39, v32, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v36, v_shuffle32x4(v36, v36, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), 0, 5, 2, 3));
                    v41 = v_select32x4(v39, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33);
                    v42 = rcpps(v40);
                    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v41);
                    v44 = rcpps(v43);
                    v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
                    v47 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v48 = v_fmul32x4(v46, v46);
                    v49 = v_fmul32x4(v48, v48);
                    v50 = v_fmuladd32x4(v_fmul32x4(v46, v_fmul32x4(v49, v49)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v46, v48), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v46, v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
                    v51 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v47), v_select32x4(v_fcmp_olt32x4(0, v41), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v40, v47), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v41, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50)), v_select32x4(v38, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v52 = f32_max_x86(0.0f, this->f0x130_f32) + *(float_u *)&g_14abbef4c;
                    v53 = v52 / this->f0xe4_f32;
                    this->f0x130_f32 = v52;
                    this->f0x138_32 = (uint32_t)sub_1453ede80(this->f0x138_32, v_shuffle64x2(v51, v51, 1, 2), ~(uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32));
                    v54 = v52 / this->f0xec_f32;
                    this->f0x134_32 = (uint32_t)sub_1453ede80(this->f0x134_32, v51, ~(uint128_t)(uint32_t)-(int32_t)(v54 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32));
                }
            }
            v55 = this->f0x134_64;
            v56 = ((char *)((void *)this)) + ((uint64_t)this->f0xd4_8 << 3);
            v57 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 188), (uint128_t)*(uint32_u *)(((char *)(v56)) + 196), 0, 4, 2, 3);
            this->f0x134_64 = v_select32x4(v_fcmp_olt32x4(v55, v57), v57, v_fmin_x86_32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 192), (uint128_t)*(uint32_u *)(((char *)(v56)) + 200), 0, 4, 2, 3), v55));
            this->f0x120_32 = (v6 & 0xfffffff0) | 2;
            this->f0xcc_64 = 0;
            this->f0xd4_8 = 0;
        } else {
            this->f0x140_8 = 0;
        }
    }
    return;
}
