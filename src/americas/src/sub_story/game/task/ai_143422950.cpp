#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int8_t class_146402540::vf8(uint64_t a2, void *a3)
{
    struct class_146402540 *self = this;
    uint64_t rax;
    struct s_143422950_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143422950_32 *)self->f0x1d0_64;
    v2 = (v1 != NULL) & (self->f0x1e8_32 != 0);
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        v4 = v1->f0x48_64;
        if (((v1->f0x50_32 != 0) & (v4 == 0)) == 0) {
            v5 = v1->f0x30_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = ((char *)((void *)v1)) + 96;
            v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
            v12 = v_sitof32x4(v11);
            v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
            v16 = v11 & u128(0x100000001, 0x100000001);
            v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
            v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
            v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v22 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 0, 7, 7), 0x3f800000);
            v23 = v_fadd32x4(v21, v22);
            local_68 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 6, 5), v_fsub32x4(v22, v21), 5, 1, -1, 3);
            local_78 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0 ? (uint64_t)v7 : (uint64_t)v1 + 16);
            self = (struct class_146402540 *)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a3, 9))(a3, v4, &local_78, ((char *)((void *)v1)) + 84, &local_68);
            v3 = v3;
        } else {
            self = NULL;
        }
    }
    return (uint8_t)v3 & (uint8_t)(uint64_t)self;
}
