#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a28910.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"

void sub_144a28910(struct s_144a28ac0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27;
    void *v26;
    uint8_t local_88[48];

    sub_144a28ac0(a1, local_88);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint128_t *)&local_88[16];
    v3 = *(uint128_t *)&local_88[32];
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = *(uint32_u *)&local_88[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = *(uint32_u *)local_88;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_88[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    v26 = (void *)a1 + 176;
    v27 = *(uint128_t *)v26;
    if ((v_fcmp_une32x4(v27, v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v27, v25 ^ u128(0x8000000080000000, 0x8000000080000000))) != 0) {
            *(uint128_t *)v26 = v25;
        }
    }
    return;
}

void sub_144a28ac0(struct s_144a28ac0_0 *a1, struct s_144a28ac0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v59, v62, v63;
    void *v52;
    struct s_144a28ac0_32 *v55;
    uint64_t v56;
    bool v57;
    struct s_144a28ac0_0 *v58, *v61;
    uint32_t v60;
    v256_t v64;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = *(uint128_t *)((void *)a1 + 224);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 208));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            return;
        }
        sub_140809010(local_128);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v8, 0x3f800000)));
        v11 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v9));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
        v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v19 = v_fmuladd32x4(v_fneg32x4(v18), v9, v_fmul32x4(v17, v8));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
        v25 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v18));
        v26 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = rsqrtps(v31);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v24);
        v38 = rsqrtps(v30);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v25);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v16);
        v41 = v_shuffle32x4(v_fmul32x4(v39, v40), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v37, v40), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v39, v37), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v47 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v47), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v30, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v47, v47)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        *(uint128_t *)local_128 = v24;
                        *(uint128_t *)&local_128[16] = v_shuffle32x4(v25, *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                        *(uint128_t *)&local_128[32] = v_shuffle32x4(v16, *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                    }
                }
            }
        }
        v48 = *(uint128_t *)&local_128[48];
        v49 = *(uint128_u *)&local_128[16];
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = *(uint128_u *)local_128;
        v52 = (void *)a2 + 16;
        *(uint128_u *)v52 = *(uint128_u *)&local_128[16];
        v53 = *(uint128_u *)&local_128[32];
        *(uint128_u *)v52 = v49;
        *(uint128_u *)a2 = v51;
        *(uint128_u *)&a2->f0x20_64 = v53;
        v54 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v48);
    } else {
        v55 = (struct s_144a28ac0_32 *)a1->f0x100_64;
        v56 = a1->f0x108_64;
        if (((uint64_t)v55 | v56) != 0) {
            if (v55 == NULL) {
                v57 = v56 == 0;
                v58 = (struct s_144a28ac0_0 *)(v56 + 384);
            } else {
                v57 = (v55->f0x29c_8 & 2) == 0;
                v58 = (void *)v55 + 208;
                a1 = (void *)v55 + 32;
            }
        } else {
            if (a1->f0x124_8 == 0) {
                v59 = *(uint128_t *)((void *)a1 + 192);
                v60 = a1->f0x114_32;
                local_148 = *(uint128_t *)((void *)a2 + 48);
                local_138 = v59;
                sub_141b3aea0(a2, &local_138, v60, &local_148);
                return;
            }
            v57 = v56 == 0;
            v58 = (struct s_144a28ac0_0 *)(v56 + 384);
        }
        v61 = v57 ? a1 : v58;
        v62 = *(uint128_t *)((void *)v61 + 48);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = *(v256_u *)v61;
        a2->f0x20_64 = v61->f0x20_64;
        a2->f0x28_64 = v61->f0x28_64;
        *(v256_u *)a2 = v64;
        v54 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
    }
    *(uint128_t *)((void *)a2 + 48) = v54;
    return;
}
