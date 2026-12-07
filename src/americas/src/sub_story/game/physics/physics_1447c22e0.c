#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c22e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"

void sub_1447c22e0(struct s_1447c22e0_0 *a1, void *a2)
{
    uint8_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint8_t local_78[16];
    uint128_t local_68;

    if ((uint8_t)(a1->f0x1ac_8 - 2) > 2) {
        return;
    }
    v1 = a1->f0x8c_8;
    if (v1 == 0) {
        v2 = as_f32((uint32_t)sub_1409b3bd0(a1, a1->f0x160_32));
        v3 = (uint128_t)as_u32(v2 * 0.63661975f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v6 = v_ftosi_rtz32x4(v5);
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v18 = v_fmul32x4(u128(0x3f800000, 0x0), v15);
        v19 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v15, u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
        *(uint128_t *)a2 = v_fmuladd32x4(v17, 0, v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v16, 4, 1, 2, 3));
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v17, 0, v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 2, 4, 4), v16, 0, 5, 2, 3));
        v21 = v_fmuladd32x4(v17, u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 0, 5, 4), v18, 2, 0, 6, 4), v16, 0, 1, 6, 3));
        v22 = 0;
    } else {
        if (v1 == 1) {
            local_68 = *(uint128_t *)&a1->f0x160_32;
            sub_14543b480(a1, local_78, &local_68);
            v23 = *(uint128_t *)local_78;
            v24 = *(uint32_u *)&local_78[12];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_fadd32x4(v23, v23);
            v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v25));
            v32 = v_fmuladd32x4(v_fneg32x4(v25), v30, v_fmul32x4(v27, v26));
            v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a2 + 32) = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
            v22 = 0;
            *(uint128_t *)(a2 + 48) = v22;
            return;
        }
        if (v1 != 2) {
            return;
        }
        v34 = sub_1409b9680(a1->f0x80_32, a1->f0x84_32, a1->f0x160_32);
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(a2 + 8) = 0;
        *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a2 + 24) = 0;
        v21 = u128(0x3f800000, 0x0);
        v22 = v_shuffle32x4(v34, v34, -1, -1, 4, -1);
    }
    *(uint128_t *)(a2 + 32) = v21;
    *(uint128_t *)(a2 + 48) = v22;
    return;
}
