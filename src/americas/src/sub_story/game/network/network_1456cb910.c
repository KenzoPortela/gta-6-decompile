#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cb910.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145310a50.h"

int8_t sub_1456cb910(void *a1, struct s_1456cb910_1 *a2)
{
    struct s_1456cb910_32 *v1;
    uint32_t v2, v3, v62;
    uint8_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v52, v54, v55, v56, v58, v59, v60, v64, v65, v67, v68, v69, v71, v72, v74,
        v75, v76;
    float v48, v49, v50, v51, v53, v73;
    struct s_1456cb910_34 *v57;
    struct s_1456cb910_35 *v61;
    struct s_1456cb910_36 *v63;
    void *v66;
    uint64_t v70;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1456cb910_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x40_64 + 52);
    v3 = v2 & 0x280000;
    v4 = 1;
    v5 = v3 != 0x80000;
    if ((v2 >> 20) & 1 || ((uint8_t)v2 & v5) != 0) {
        return v4;
    }
    sub_145310a50(v1, local_158);
    v6 = *(uint128_t *)local_158;
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v8, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v7, 0x3f800000));
    v10 = v_fadd32x4(v9, v9);
    v11 = *(uint32_u *)&local_158[12];
    v12 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v18 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f800000, 0x0));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v23 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = (uint32_t)v23;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v28 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v22, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v25, v26), v_select32x4(v_fcmp_olt32x4(v25, v27), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v26, v27), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v29 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))), v_fadd32x4(v22, 0x3f800000), 0, 1, 2, 4);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    } else {
        v34 = u128(0x3f80000000000000, 0x0);
    }
    v35 = (uint32_t)v34;
    v36 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v6, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v6, 4, 1, 2, 7);
    v39 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v6, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v6))));
    v40 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v39, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v42 = rcpps(v40);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v44);
    v46 = rcpps(v45);
    v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v48 = as_f32((uint32_t)v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45));
    v49 = v48 * v48;
    v50 = v49 * v49;
    v51 = f32_fma(v50 * v50 * v48, f32_fma(v49, f32_fma(v49, f32_fma(v49, f32_fma(v49, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v49 * v48, f32_fma(v49, f32_fma(v49, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v47 & (((uint32_t)v45 & 0x80000000) | 0x3fc90fdb)) + v48));
    v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v40)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v44)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v51 + as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v51), 0, 32)));
    v53 = as_f32((uint32_t)v52) + as_f32((uint32_t)v52);
    v54 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v53), 0, 32), insert128(v52, as_u32(v53 + -6.2831855f), 0, 32), v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 < -3.1415927f), 0, 32), insert128(v52, as_u32(v53 + 6.2831855f), 0, 32), insert128(v52, as_u32(v53), 0, 32)));
    v55 = cosf(v54);
    v56 = as_u128(sinf(v54)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v56, v55, 0, 4, -1, -1), v56, 0, 1, -1, 4);
    v57 = (struct s_1456cb910_34 *)a2->f0x20_64;
    v58 = v_shuffle32x4(*(uint128_t *)((void *)v57 + 64), (uint128_t)v57->f0x30_32, 0, 4, -1, -1);
    v59 = v_fmax_x86_32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58);
    v60 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
    sub_1403180d0(local_158, v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < as_f32((uint32_t)v59)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
    v61 = *(ptr_u *)a1;
    v62 = v61->f0xe8_32 & 0x380000;
    if (v62 == 0x180000) {
        v63 = (struct s_1456cb910_36 *)(uint64_t)v62;
        v64 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f);
    }
    v66 = *(ptr_u *)&g_14ab56e38;
    if (v66 == NULL) {
        v63 = (struct s_1456cb910_36 *)(uint64_t)v62;
        v64 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f);
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v67 = *(uint128_t *)(v66 + 112);
    v68 = local_c8;
    local_108 = v67;
    sub_144dc3790(&local_108, &local_d8);
    v69 = local_d8;
    local_128 = v68;
    local_118 = v69;
    v70 = sub_1405a5fe0(&local_118, v54, &local_128);
    local_138 = *(uint128_t *)((void *)v61 + 112);
    v63 = (struct s_1456cb910_36 *)sub_1405a5f70(&local_138, v54, &local_c8);
    if ((uint8_t)v70 != (uint8_t)(uint64_t)v63) {
        v64 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f);
    }
    local_148 = v67;
    sub_144dc3790(&local_148, &local_e8);
    v71 = local_e8;
    v63 = *(ptr_u *)(sub_144dd79f0(v61->f0x9c_32) + 4584);
    if (v63 != NULL) {
        v72 = v_fsub32x4(v71, v68);
        v73 = v63->f0x1c0_f32 + 0.1f;
        v74 = v_fmul32x4(v72, v72);
        if (v73 * v73 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) {
            v75 = v_shuffle32x4(v_fmul32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_158), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    v64 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f);
}
