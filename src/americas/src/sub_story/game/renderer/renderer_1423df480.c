#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423df480.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"

uint64_t sub_1423df480(struct s_1423df480_0 *a1, struct s_1423df480_1 *a2, void *a3, struct s_1423df480_3 *a4, uint64_t a5)
{
    uint32_t v1, v36;
    void *v2, *v12, *v24, *v26, *v41, *v48, *v56, *v58, *v63, *v64, *v66;
    uint64_t v3, v39;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v20, v21, v22, v23, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v40, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55,
        v57, v59, v60, v61, v62, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    float v8, v16, v17, v19;
    int32_t v18;
    uint8_t v37;
    bool v38;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x5c_32;
    if (v1 > 7) {
        return 0;
    }
    v2 = (void *)a5;
    v3 = *(int32_u *)(g_14674d4b4 + ((uint64_t)v1 << 2)) + (uint64_t)g_14674d4b4;
    switch ((uint64_t)v1) {
    case 0:
        v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        *(uint32_u *)v2 = v7;
        v8 = a1->f0x2c_f32;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v8 * v8 > as_f32((uint32_t)v7));
    case 1:
        v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a2);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        *(uint32_u *)v2 = v7;
        v8 = a2->f0xc_f32 + a1->f0x2c_f32;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v8 * v8 > as_f32((uint32_t)v7));
    case 2:
        v12 = (void *)a1 + 32;
        v13 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)a2);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        *(float_u *)v2 = v16;
        v17 = a2->f0xc_f32 + a1->f0x2c_f32;
        if (!(v17 * v17 > v16)) {
            return 0;
        }
        v18 = (uint32_t)a4->f0x18_16 + 20;
        v19 = (float)v18;
        v20 = v_fsub32x4(*(uint128_t *)v12, v_fadd32x4(*(uint128_t *)((void *)a4 + 64), *(uint128_u *)((void *)a4 + 32)));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        return ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | (uint8_t)(v19 * v19 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
    case 3:
        v23 = *(uint128_t *)a3;
        v24 = a3 + 16;
        v25 = *(uint128_t *)v24;
        v26 = (void *)a1 + 32;
        v27 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v23, v25), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v25, v23), *(uint128_u *)v26) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        *(uint32_u *)v2 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v30 = *(uint128_t *)v26;
        v31 = a1->f0x2c_32;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = v_fcmp_ole32x4(*(uint128_t *)a3, v_fadd32x4(v32, v30));
        v34 = v_fcmp_ole32x4(v_fsub32x4(v30, v32), *(uint128_u *)v24);
        v35 = v33 & v34;
        v36 = movemask32x4(v35);
        v37 = ~(uint8_t)v36;
        v38 = (v37 & 7) == 0;
        v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        return (v39 & 0xffffffffffffff00) | (uint8_t)v38;
    case 4:
        v40 = *(uint128_t *)a1;
        v41 = (void *)a1 + 16;
        v42 = *(uint128_t *)v41;
        v43 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v40, v42), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v42, v40), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        *(uint32_u *)v2 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v46 = *(uint128_t *)a2;
        v33 = v_fcmp_ole32x4(v46, *(uint128_u *)v41);
        v34 = v_fcmp_ole32x4(*(uint128_t *)a1, v46);
        v35 = v33 & v34;
        v36 = movemask32x4(v35);
        v37 = ~(uint8_t)v36;
        v38 = (v37 & 7) == 0;
        v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        return (v39 & 0xffffffffffffff00) | (uint8_t)v38;
    case 5:
        v47 = *(uint128_t *)a1;
        v48 = (void *)a1 + 16;
        v49 = *(uint128_t *)v48;
        v50 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v47, v49), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v49, v47), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        *(uint32_u *)v2 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v53 = *(uint128_t *)a2;
        v54 = a2->f0xc_32;
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v33 = v_fcmp_ole32x4(*(uint128_t *)a1, v_fadd32x4(v55, v53));
        v34 = v_fcmp_ole32x4(v_fsub32x4(v53, v55), *(uint128_u *)v48);
        v35 = v33 & v34;
        v36 = movemask32x4(v35);
        v37 = ~(uint8_t)v36;
        v38 = (v37 & 7) == 0;
        v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        return (v39 & 0xffffffffffffff00) | (uint8_t)v38;
    case 6:
        v56 = (void *)a1 + 16;
        v57 = *(uint128_t *)a3;
        v58 = a3 + 16;
        v59 = *(uint128_t *)v58;
        v60 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v57, v59), v_fmul32x4(v_fsub32x4(v_fadd32x4(*(uint128_t *)v56, *(uint128_u *)a1), v_fadd32x4(v57, v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        *(uint32_u *)v2 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v35 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)v58) & v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)v56);
        v36 = movemask32x4(v35);
        v37 = ~(uint8_t)v36;
        v38 = (v37 & 7) == 0;
        v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        return (v39 & 0xffffffffffffff00) | (uint8_t)v38;
    case 7:
        v63 = a3 + 16;
        v64 = (void *)a1 + 48;
        v65 = *(uint128_t *)v64;
        v66 = (void *)a1 + 64;
        v67 = v_fadd32x4(*(uint128_t *)v63, *(uint128_u *)a3);
        local_58 = *(uint128_t *)v66;
        local_48 = v65;
        local_68 = v_fmul32x4(v67, u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint32_u *)v2 = (uint32_t)sub_145054730(&local_48, &local_58, &local_68);
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v63);
        v69 = *(uint128_t *)a3;
        v70 = *(uint128_t *)v64;
        v71 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v69, v68);
        v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v66);
        v73 = v_fmuladd32x4(v_fneg32x4(v70), u128(0x3f0000003f000000, 0x3f0000003f000000), v72);
        v74 = v_fadd32x4(v_fmuladd32x4(v70, u128(0x3f0000003f000000, 0x3f0000003f000000), v72), v_fmuladd32x4(v_fneg32x4(v69), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v68)));
        v75 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v76 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v71, v71, 1, 2, 4, 7))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7)), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_shuffle32x4(v73, v73, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v75, v71), v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v38 = v_shuffle32x4(v76, v76, 0, 1, 6, 6) == 0;
        v39 = (uint64_t)&local_48;
        return (v39 & 0xffffffffffffff00) | (uint8_t)v38;
    default:
        __unreachable();
    }
}
