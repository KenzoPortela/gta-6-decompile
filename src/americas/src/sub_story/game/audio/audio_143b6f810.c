#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b6f810.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"

void *sub_143b6f810(struct s_143b6f810_0 *a1)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v30;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v27, v29, v31, v32;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = a1->f0x0_32;
    v3 = (void *)a1 + 48;
    v4 = (void *)a1 + 16;
    v5 = v_fmul32x4(v1, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    v21 = v_shuffle32x4(v20, 0x3f800000, 1, 0, 4, 4);
    v22 = v_fmul32x4(v_shuffle32x4(v16, v17, 0, 0, 4, 4), v21);
    v23 = v_fmuladd32x4(v22, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v18), (uint128_t)(uint64_t)v_fmul32x4(v20, v19));
    v24 = v_fmuladd32x4(v_fneg32x4(v22), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v19), (uint128_t)(uint64_t)v_fmul32x4(v18, v20));
    v25 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v21);
    if (v2 == 2) {
        v26 = *(uint128_t *)v3;
        *(uint128_t *)local_f8 = v23;
        *(uint128_t *)&local_f8[16] = v25;
        *(uint128_t *)&local_f8[32] = v24;
        local_78 = v26;
        local_88 = *(uint128_t *)v4;
        v27 = sub_1419b0e80(&local_88, local_f8, &local_78);
    } else if (v2 == 1) {
        v28 = *(uint128_t *)v3;
        *(uint128_t *)local_f8 = v23;
        *(uint128_t *)&local_f8[16] = v25;
        *(uint128_t *)&local_f8[32] = v24;
        local_98 = v28;
        local_a8 = *(uint128_t *)v4;
        v27 = sub_1410432e0(&local_a8, local_f8, &local_98);
    } else {
        if (v2 != 0) {
            v29 = (uint64_t)local_f8;
            v30 = *(uint128_t *)v3;
            v31 = (uint64_t)local_b8;
            v32 = (uint64_t)local_c8;
        } else {
            v29 = (uint64_t)local_f8;
            v30 = *(uint128_t *)v3;
            v31 = (uint64_t)local_58;
            v32 = (uint64_t)local_68;
        }
        *(uint128_t *)v29 = v23;
        *(uint128_t *)(v29 + 16) = v25;
        *(uint128_t *)(v29 + 32) = v24;
        *(uint128_t *)v31 = v30;
        *(uint128_t *)v32 = *(uint128_t *)v4;
        v27 = sub_1416a2f10(v32, v29, v31);
    }
    a1->f0x40_64 = v27;
    return (void *)v27;
}

int8_t sub_143b6fad0(struct s_143b6fad0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x4_8 != 1 || a1->f0x10_16 < 2) {
        v1 = sub_143b6fb00(a1);
        a1->f0x18_64 = v1;
        v2 = v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_143b6fb00(struct s_143b6fb00_0 *a1)
{
    uint16_t v1;
    struct s_143b6fb00_32 *v2;
    uint64_t v3, v4;
    struct s_143b6fb00_33 *v5;

    v1 = a1->f0x10_16;
    if (v1 == 1) {
        v2 = (struct s_143b6fb00_32 *)sub_143b6f810(a1->f0x8_64);
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_143b6fb00_32 *)sub_1419b0da0();
        v3 = 0;
        v4 = v1;
        do {
            v5 = (struct s_143b6fb00_33 *)sub_143b6f810(a1->f0x8_64 + v3);
            if (v5 != NULL) goto continue_143b6fb35;
            if (v2 == NULL) {
                return 0;
            }
            VCALL(v2, 0)(v2, 1);
            return 0;
        continue_143b6fb35:
            v5->f0x30_32 = a1->f0x0_32;
            sub_1419b0ac0(v2, v5);
            v3 = v3 + 80;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x30_32 = a1->f0x0_32;
    return (uint64_t)v2;
}
