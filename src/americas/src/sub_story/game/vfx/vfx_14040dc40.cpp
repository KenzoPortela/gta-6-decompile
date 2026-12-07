#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040dc40.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"

uint64_t class_146385f90::vf1()
{
    struct s_14040dc40_32 *v1, *v2, *v28;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    void *v23, *v29;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14040dc40_32 *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14040dc40_32 *)this->f0x10_64;
    }
    v3 = v2->f0x70_f32;
    v4 = (uint128_t)as_u32(v3 * 0.01111111f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v3 * 0.017453292f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v5, v8));
    v10 = v_sitof32x4(v9);
    v11 = v9 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v11, 0), v14, v15);
    v17 = v_select32x4(v_sub32x4(0, v11), v14, v15);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(v19, 0x3f80000000000000);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 7), 0x3f800000);
    v22 = v_fadd32x4(v20, v21);
    *(uint128_t *)(((char *)((void *)this)) + 0xe190) = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
    v23 = (void *)v1->f0x18_64;
    local_88 = v7;
    VCALL(v23, 21)(v23, &local_88, &local_a8, &local_b8);
    v24 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_a8);
    v25 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_b8);
    local_a8 = v24;
    local_b8 = v25;
    v26 = v_sitof32x4(v_zext8to32x4(v2->f0x7c_32));
    v27 = v_fdiv32x4(v_fsub32x4(v25, v24), v26);
    this->f0xe1c0_64 = v27;
    v28 = (struct s_14040dc40_32 *)this->f0x28_64;
    v29 = (void *)v28->f0x18_64;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v28 = (struct s_14040dc40_32 *)VCALL(v29, 4)(v29, &local_98, v27, v26);
        v24 = local_a8;
        v30 = local_98;
        v25 = local_b8;
    }
    v31 = v_fmul32x4(v18, v24);
    v32 = v_fmul32x4(v24, v19);
    v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
    v34 = v_shuffle32x4(v_fadd32x4(v33, v32), v_fsub32x4(v33, v32), 0, 5, 2, 3);
    *(uint64_u *)(((char *)((void *)this)) + 0xe1a0) = v_fadd32x4(v_shuffle32x4(v34, v34, 1, 0, 6, 7), v30);
    *(uint64_u *)(((char *)((void *)this)) + 0xe1a8) = 0;
    v35 = v_fmul32x4(v18, v25);
    v36 = v_fmul32x4(v25, v19);
    v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v38 = v_shuffle32x4(v_fadd32x4(v37, v36), v_fsub32x4(v37, v36), 0, 5, 2, 3);
    *(uint64_u *)(((char *)((void *)this)) + 0xe1b0) = v_fadd32x4(v_shuffle32x4(v38, v38, 1, 0, 6, 7), v30);
    *(uint64_u *)(((char *)((void *)this)) + 0xe1b8) = 0;
    return (uint64_t)v28;
}
