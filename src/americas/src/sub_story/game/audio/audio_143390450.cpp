#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143390450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/system/system_1432eb090.h"
#include "americas/src/sub_story/game/system/system_1432eb0b0.h"
#include "americas/src/sub_story/game/system/system_144e3b040.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/system/system_145577ad0.h"
#include "americas/src/sub_story/game/system/system_145577af0.h"
#include "americas/src/sub_story/game/system/system_145577b10.h"
#include "americas/src/sub_story/game/physics/physics_1455bdbe0.h"

void sub_143390450(struct s_143390450_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    struct s_143390450_32 *v2;
    struct s_143390450_33 *v3;
    struct s_143390450_34 *v4;
    struct s_143390450_35 *v5;
    uint32_t v6;
    uint64_t v8, v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_c0[40];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint128_t *)a4 = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    if (a1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_c0))->ctor_117();
    for (;;) {
        if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_c0))) == 0) break;
        if ((uint8_t)sub_145577ad0(((void *)(*(uint64_u *)&local_c0[32]))) == 0) {
            if ((uint8_t)sub_145577af0(((void *)(*(uint64_u *)&local_c0[32]))) == 0) continue;
        }
        v2 = (struct s_143390450_32 *)sub_1432eb090(((void *)(*(uint64_u *)&local_c0[32])));
        v3 = (struct s_143390450_33 *)sub_1432eb0b0(((void *)(*(uint64_u *)&local_c0[32])));
        v4 = (struct s_143390450_34 *)sub_145577b10(((void *)(*(uint64_u *)&local_c0[32])));
        v5 = (struct s_143390450_35 *)sub_144e3b040(((void *)(*(uint64_u *)&local_c0[32])));
        v6 = v2->f0x4_32;
        if (v6 == 0) continue;
        v7 = (void *)v2->f0x8_64;
        v8 = 0;
        do {
            v9 = v8 << 2;
            if (*(uint32_u *)(((char *)(v7)) + v9) != a2) goto continue_14339053f;
            *(uint32_u *)a3 = (uint32_t)sub_14010e490(a1, *(uint32_u *)(v3->f0x8_64 + v9));
            if (v4->f0x4_32 > (uint32_t)v8) {
                *(uint128_t *)a4 = *(uint128_t *)(v4->f0x8_64 + (v8 << 4));
            }
            if (v5->f0x4_32 <= (uint32_t)v8) {
                return;
            }
            v10 = *(uint128_t *)(v5->f0x8_64 + (v8 << 4));
            v11 = v_fmul32x4(v10, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v18 = v13 & u128(0x100000001, 0x100000001);
            v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
            v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
            v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = (uint32_t)v22;
            v25 = (uint32_t)v23;
            v26 = v_shuffle32x4(v23, v22, 2, 2, 6, 6);
            v27 = v_shuffle32x4(v22, v23, 2, 2, 6, 6);
            *(uint128_t *)a5 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v22, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 1, 1, 5, 5)), v_shuffle32x4(v27, v27, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            return;
        continue_14339053f:
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    return;
}
