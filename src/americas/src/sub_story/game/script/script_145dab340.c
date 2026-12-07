#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145dab340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_145dab340(struct s_145dab340_0 *a1, struct s_145dab340_1 *a2)
{
    uint64_t v1, v2, v4, v5, v10;
    struct s_145dab340_33 *v3;
    struct s_145dab340_34 *v6;
    struct s_145dab340_35 *v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    bool v28;
    uint8_t local_f8[136];

    if (*(uint16_u *)(a2->f0x0_64 + 112) != 96) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_f8 = v1;
    *(uint64_u *)&local_f8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_145dab340_33 *)sub_1407ba630(local_f8);
    }
    v4 = a2->f0x8_64;
    v5 = a2->f0x10_64;
    *(uint64_u *)local_f8 = v4;
    *(uint64_u *)&local_f8[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_145dab340_34 *)sub_1407ba630(local_f8);
    }
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 == 3) {
        v7 = (struct s_145dab340_35 *)sub_144dd7540(v3->f0x9c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_140006170(v7->f0xb0c_32) != 0) {
                return;
            }
        }
    }
    v8 = *(uint128_t *)((void *)a2 + 40);
    v9 = v_fcmp_oeq32x4(v8, 0);
    if ((~(uint8_t)movemask32x4(v9) & 7) != 0) {
        v10 = (int64_t)(int32_t)a2->f0x4c_32 << 5;
        v11 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v18 = v13 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v9 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = (uint32_t)v22;
        v24 = (uint32_t)v9;
        v25 = v_shuffle32x4(v9, v22, 2, 2, 6, 6);
        v26 = v_shuffle32x4(v22, v9, 2, 2, 6, 6);
        v8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v22, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddb0 + v10);
        v27 = v_fadd32x4(v8, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v9, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v10));
    } else {
        v27 = u128(0x3f80000000000000, 0x0);
    }
    if (a2->f0x50_32 != -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3, v8, v9)   == 0) {
            sub_140ae0b10(v3, 0);
        }
    }
    v28 = v6 == NULL;
    if (!v28 && a2->f0x48_32 != -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6)   == 0) {
            sub_140ae0b10(v6, 0);
        }
    }
    *(uint32_u *)&local_f8[100] = 0;
    *(uint8_t *)&local_f8[106] = v28;
    *(ptr_u *)local_f8 = v6;
    *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
    *(uint64_u *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_f8[104] = 0;
    *(uint32_u *)&local_f8[112] = 0;
    *(uint64_u *)&local_f8[128] = 0xbf800000;
    *(uint32_u *)&local_f8[16] = a2->f0x48_32;
    *(uint128_t *)&local_f8[32] = *(uint128_t *)((void *)a2 + 24);
    *(uint128_t *)&local_f8[48] = v27;
    *(uint32_u *)&local_f8[20] = a2->f0x50_32;
    *(uint128_t *)&local_f8[64] = *(uint128_t *)((void *)a2 + 56);
    *(uint32_u *)&local_f8[96] = 0;
    *(uint64_u *)&local_f8[116] = a2->f0x54_64;
    *(uint32_u *)&local_f8[124] = a2->f0x5c_32;
    sub_140adf130(v3, local_f8);
    return;
}
