#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c36900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"

void sub_143c36900(struct s_143c36900_0 *a1, struct s_143c36900_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    int32_t v1;
    uint8_t v2, v5, v12, v13;
    uint64_t v3, v4, v8, v9, v14, v33;
    void *v6;
    struct s_143c36900_32 *v7;
    struct s_143c36900_33 *v10;
    struct s_143c36900_34 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v34, v35;
    uint8_t local_10a;
    uint8_t local_109;
    uint8_t local_108[107];

    v1 = a10;
    v2 = a9;
    local_109 = a8;
    local_10a = a7;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = a6;
    v6 = (void *)a5;
    *(uint64_u *)local_108 = v3;
    *(uint64_u *)&local_108[8] = v4;
    if (v3 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_143c36900_32 *)sub_1407ba630(local_108);
    }
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    *(uint64_u *)local_108 = v8;
    *(uint64_u *)&local_108[8] = v9;
    if (v8 == 0) {
        return;
    }
    v10 = (struct s_143c36900_33 *)sub_1407ba630(local_108);
    if (((v10 == NULL) | (v7 == NULL)) != 0) {
        return;
    }
    if (v7->f0x30_8 == 3) {
        v11 = (struct s_143c36900_34 *)sub_144dd7540(v7->f0x9c_32);
        if (v11 != NULL) {
            if ((uint8_t)sub_140006170(v11->f0xb0c_32) != 0) goto L_b19;
        }
    }
    if (a3 != -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 81))(v10)   == 0) {
            sub_140ae0b10(v10, 0);
        }
    }
    *(uint8_t *)&local_108[106] = 0;
    *(ptr_u *)local_108 = v10;
    v12 = local_109;
    v13 = local_10a;
    *(uint64_u *)&local_108[8] = 0xffffffff00000000;
    *(uint128_t *)&local_108[64] = 0;
    *(uint64_u *)&local_108[80] = 0;
    *(uint64_u *)&local_108[88] = 0x3f80000000000000;
    *(uint16_u *)&local_108[104] = 0;
    *(uint32_u *)&local_108[20] = 0xffffffff;
    *(uint64_u *)&local_108[96] = 0;
    *(uint32_u *)&local_108[16] = (int16_t)a3;
    v14 = (int64_t)v1 << 5;
    *(uint128_t *)&local_108[32] = *(uint128_t *)a4;
    v15 = *(uint128_t *)v6;
    v16 = v_fmul32x4(v15, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = (uint32_t)v28;
    v30 = (uint32_t)v27;
    v31 = v_shuffle32x4(v27, v28, 2, 2, 6, 6);
    v32 = v_shuffle32x4(v28, v27, 2, 2, 6, 6);
    *(uint128_t *)&local_108[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v28, 1, 1, 5, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v31, v31, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddb0 + v14), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v28, v27, 1, 1, 5, 5)), v_shuffle32x4(v32, v32, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v14));
    if (v5 == 0) {
        v33 = 0;
    } else if (v7->f0x30_8 == 3) {
        v33 = 16;
        *(uint32_u *)&local_108[96] = v33;
    } else {
        if (v10->f0x30_8 == 3) {
            v33 = 32;
        } else {
            v33 = 16;
        }
        *(uint32_u *)&local_108[96] = v33;
    }
    if ((v13 | v12 | v2) != 1) {
        sub_1412854e0(v7, local_108);
    } else {
        v34 = v13 == 0 ? (uint32_t)v33 : (uint32_t)(v33 + 64);
        v35 = v12 == 0 ? v34 : v34 + 512;
        *(uint32_u *)&local_108[96] = v2 == 0 ? v35 : v35 + 1024;
        sub_1412854e0(v7, local_108);
    }
L_b19:
    if (v7->f0xa0_32 != v10->f0xa0_32) {
        sub_14128acf0(sub_144e29d40(v7->f0x9c_32), 1); return;
    }
    return;
}
