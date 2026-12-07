#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433e6ca0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1433e6ca0(struct s_1433e6ca0_0 *a1, struct s_1433dd9e0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_1433e6ca0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_78;

    if ((uint8_t)sub_140e55880(a1) == 0) {
        sub_144f92060(a1, a2); return;
    }
    v1 = a1->f0x28_32;
    if ((v1 & 0x3f8000) == 0xb8000) {
        v2 = v1;
    } else {
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 44);
            v3 = v3 + 1;
        } while ((v4 & 0x3f8000) != 0xb8000);
        v2 = v4;
    }
    v5 = *(ptr_u *)&g_14ab7f748;
    v6 = *(uint128_t *)(v5->f0x0_64 + (v2 & 0x7fff) * v5->f0x8_32);
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a1,   &v7);
    v8 = (uint32_t)v7;
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v6);
    v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v24 = v_fadd32x4(v22, v23);
    sub_144f92060(a1, &local_78);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v24, 0, 4, 1, 5), v_shuffle32x4(v6, v24, 2, 1, 5, 7), 2, 1, 4, 6), local_78);
    return;
}
