#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e3650.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145361ab0.h"
#include "americas/src/sub_story/game/task/ai_145361cc0.h"

__regs_t sub_1453e3650(struct s_1453e3650_0 *a1)
{
    uint128_t xmm0;
    int64_t rax;
    struct s_1453e3650_32 *v1;
    struct s_1453e3650_33 *v2;
    int32_t v3, v5;
    uint16_t v4;
    uint128_t v6, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63;
    uint64_t v7, v8, v16, v65, v66, v67, v68;
    void *v9, *v11, *v12, *v17, *v21, *v42, *v43, *v64;
    float v10, v14, v18, v19, v20, v22;
    uint32_t v13, v15, v44;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x18_64 == 0) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_1453e3650_33 *)a1->f0x0_64;
    v3 = v2->f0x1690_32;
    v4 = *(uint32_u *)(a1->f0x8_64 + 0x1da6dc) * 48;
    if (v3 < 1) {
        rax = 0;
        v5 = v3;
    } else {
        local_134 = v3;
        v6 = asinf(0.0f);
        local_130 = (uint64_t)a1;
        v7 = 0;
        v8 = 6104;
        for (;;) {
            v9 = (void *)v2 + v8;
            v10 = *(float_u *)(v9 - 20);
            v11 = (void *)((uint64_t)(uint16_t)((uint32_t)v7 + v4) * 1696 + v1->f0x20_64);
            v12 = v9 - 24;
            v13 = v10 > 0.0f ? 1 : (uint32_t)(*(int32_u *)v12 > 0) << 1;
            if (v13 == 1) {
                v14 = *(float_u *)(v9 - 304);
                v15 = *(uint32_u *)(v9 - 300);
                v16 = *(uint64_u *)(v9 - 312);
                v17 = v9 - 16;
                v18 = 0.5f * *(float_u *)v17;
                *(float_u *)(v11 + 684) = v18 + v14;
                v19 = 0.5f * *(float_u *)v17;
                v20 = v14 - v19;
                *(float_u *)(v11 + 700) = v20;
                *(uint64_u *)(v11 + 688) = v16;
                *(float_u *)(v11 + 696) = v14;
                *(uint64_u *)local_f8 = v16;
                *(uint32_u *)&local_f8[12] = v15;
                *(float_u *)&local_f8[8] = v20;
                sub_145361ab0(v11 + 672, local_f8, v10, insert128(0x3f000000, as_u32(v19 + v18), 0, 32), v11);
            } else {
                if (v13 == 2) {
                    v21 = v11 + 1664;
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
                    v22 = *(float_u *)(v9 - 304);
                    sub_1406816d0(v11 + 672, v9 - 280, *(uint32_u *)v12, v22 + *(float_u *)(v9 - 288), v22);
                    v23 = *(uint32_u *)(v9 - 12);
                    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                    v25 = (uint128_t)as_u32(as_f32((uint32_t)v24) * 0.63661975f);
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v28 = v_sitof32x4(v27);
                    v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
                    v30 = v_fmul32x4(v29, v29);
                    local_128 = v_fmul32x4(v30, v29);
                    v31 = v_fmuladd32x4(v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), local_128, v29);
                    v32 = v27 & u128(0x100000001, 0x100000001);
                    v33 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v34 = v_select32x4(v_eq32x4(v32, 0), v31, v33);
                    v35 = v_select32x4(v_sub32x4(0, v32), v31, v33);
                    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v37 = v_fmul32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    v38 = (uint32_t)v36;
                    v39 = v_fsub32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37);
                    v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v41 = insert128(v37, as_u32(as_f32((uint32_t)v37) + as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3))), 0, 32);
                } else {
                    v42 = v11 + 1664;
                    *(uint8_t *)v42 = *(uint8_t *)v42 | 1;
                    v43 = v9 - 12;
                    v44 = *(uint32_u *)v43;
                    v45 = *(uint128_t *)(v9 - 296);
                    local_108 = *(uint128_t *)(v9 - 312);
                    local_118 = v45;
                    sub_1407ea160(v11 + 672, &local_108, &local_118, v44);
                    v46 = *(uint32_u *)v43;
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = (uint128_t)as_u32(as_f32((uint32_t)v47) * 0.63661975f);
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v51 = v_sitof32x4(v50);
                    v52 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v51, v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v47));
                    v53 = v_fmul32x4(v52, v52);
                    v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v55 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
                    v56 = v50 & u128(0x100000001, 0x100000001);
                    v57 = v_select32x4(v_eq32x4(v56, 0), v55, v54);
                    v58 = v_select32x4(v_sub32x4(0, v56), v55, v54);
                    v59 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v60 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v_sub32x4(v50, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v61 = (uint32_t)v60;
                    v62 = v_fsub32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59);
                    v40 = v_shuffle32x4(v62, v62, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v41 = insert128(v59, as_u32(as_f32((uint32_t)v59) + as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3))), 0, 32);
                }
                v63 = atan2f(v40, v41);
                a1 = (struct s_1453e3650_0 *)local_130;
                *(uint32_u *)(v11 + 1280) = v63;
                *(uint32_u *)(v11 + 1284) = 0x80000000;
                *(uint32_u *)(v11 + 1288) = v6;
                *(uint32_u *)(v11 + 1292) = 0x3f800000;
                *(uint32_u *)(v11 + 1312) = 0;
            }
            *(uint32_u *)(v11 + 1676) = *(uint32_u *)(v9 - 8);
            v64 = v11 + 1664;
            *(uint64_u *)v64 = *(uint64_u *)v64 | 0x1c0000000;
            ((void (*)(FD_ANYARGS))sub_1452f1180)(v11,   &xmm0);
            v65 = *(uint64_u *)v64;
            *(uint64_u *)v64 = v65 | 0x200;
            v2 = (struct s_1453e3650_33 *)a1->f0x0_64;
            if (*(uint8_t *)(v9 - 4) == 1 && (v2->f0xd9_8 & 2) != 0) {
                *(uint64_u *)v64 = v65 & 0xfffffffefffffdfe;
                *(uint32_u *)(v9 + 8) = *(uint32_u *)(v11 + 1656);
                *(uint64_u *)v9 = *(uint64_u *)(v11 + 1648);
                v66 = a1->f0x0_64 + 216;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 0x800000;
                v2 = (struct s_1453e3650_33 *)a1->f0x0_64;
            }
            *(uint16_u *)(v9 - 2) = v7;
            rax = v7 + 1;
            if (((rax < (int32_t)v2->f0x1690_32) & (v7 < 47)) != 0) {
                v7 = rax;
                v8 = v8 + 336;
            } else {
                break;
            }
        }
        v5 = local_134;
        if (v7 > 46) {
            if (v5 > 0) {
                return __tailcall(sub_145361cc0(a1->f0x8_64 + 0x1c8230, 1));
            }
            return __regs(  rax,   xmm0);
        }
    }
    v67 = (uint16_t)rax;
    for (;;) {
        rax = v67 + 1;
        v68 = v1->f0x20_64 + (uint64_t)(uint16_t)(v4 + v67) * 1696 + 1664;
        *(uint64_u *)v68 = *(uint64_u *)v68 & 0xfffffffefffffffe;
        if (v67 != 47) {
            v67 = rax;
            continue;
        }
        if (v5 > 0) {
            return __tailcall(sub_145361cc0(a1->f0x8_64 + 0x1c8230, 1));
        }
        return __regs(  rax,   xmm0);
    }
}
