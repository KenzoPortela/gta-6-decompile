#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a56770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_143a56770(struct s_143a56770_0 *a1, struct s_143a56770_1 *a2, struct s_143a56770_2 *a3)
{
    struct s_143a56770_32 *v1;
    uint8_t v2, v9;
    struct s_143a56770_33 *v3, *v27;
    struct s_143a56770_34 *v4;
    struct s_1415c3660_0 *v5;
    v256_t v6;
    uint32_t v7, v10, v28;
    uint16_t v8;
    struct s_143a56770_36 *v11;
    float v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint8_t local_1b0[56];
    uint128_t local_178;
    uint8_t local_168[172];
    uint8_t local_b8[48];
    uint8_t local_88[16];

    v1 = (struct s_143a56770_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x14_32;
    if ((v2 & 0x40) != 0) {
        v3 = (struct s_143a56770_33 *)v1->f0x1710_64;
        if (v3 != NULL) {
            v4 = (struct s_143a56770_34 *)v3->f0x18_64;
            if (v4 != NULL) goto L_b20;
        }
    }
    if ((v2 & 0x12) == 0 || (v1->f0x171_8 & 0x20) != 0) {
        return 0;
    }
    v5 = (struct s_1415c3660_0 *)sub_140bc1710(v1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(v256_t *)&g_1461618e0;
    *(uint32_u *)local_168 = 0xffffffff;
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[100] = v6;
    *(uint64_u *)&local_168[132] = 0xbf80000000000000;
    *(uint64_u *)&local_168[140] = 0;
    *(uint64_u *)&local_168[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_168[156] = 0xbf800000;
    *(uint8_t *)&local_168[168] = 0;
    *(uint64_u *)&local_168[160] = 0;
    *(uint16_u *)&local_168[169] = 6272;
    *(uint8_t *)&local_168[171] = 0;
    v7 = a2->f0x14_32;
    *(uint32_u *)&local_168[4] = v7;
    v8 = v7 & 2;
    v9 = (uint8_t)((*(uint32_u *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) >> 6);
    sub_141a2e150(a1, local_168, 0, 0, v9, (uint8_t)(v8 >> 1));
    v10 = a1->f0x9c_32;
    v11 = (struct s_143a56770_36 *)sub_144e63d10(v10);
    if ((v11->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v11->f0x688_64) != 0) {
            if (*(uint8_t *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v10) + 1672)) + 48) == 2) {
                if ((uint8_t)(*(uint8_t *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v10) + 1672)) + 250) - 12) <= 2) {
                    *(uint32_u *)&local_168[108] = 0x404ccccd;
                    *(uint8_t *)&local_168[169] = *(uint8_t *)&local_168[169] & 0xfd;
                }
            }
        }
    }
    if ((*(uint8_t *)&local_168[4] & 2) != 0) {
        *(uint8_t *)&local_168[169] = (*(uint8_t *)&local_168[169] & 0x77) | 8;
    }
    *(uint16_u *)local_1b0 = 1;
    *(uint64_u *)&local_1b0[48] = 0;
    *(uint16_u *)&local_1b0[40] = 0;
    *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1b0[16] = local_168;
    *(ptr_u *)&local_1b0[24] = a3;
    v12 = a2->f0x4_f32;
    if (v12 != 3.4028235e38f) {
        v13 = (uint128_t)as_u32(v12 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(0, v26, 4, 1, 2, 3), v25, 0, 4, 1, 5);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(0, v25 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v26, 0, 4, 1, 5);
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
        local_178 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_178, local_88);
        *(ptr_u *)&local_1b0[8] = local_b8;
    }
    sub_1415c3660(v5, local_1b0);
    if (a3->f0x380_16 == 0) {
        return 0;
    }
    v27 = (struct s_143a56770_33 *)v1->f0x1710_64;
    if (v27 == NULL) {
        return 0;
    }
    v4 = (struct s_143a56770_34 *)v27->f0x18_64;
L_b20:
    if (sub_140df34e0(v4) != 0) {
        v28 = *(uint32_u *)&g_14abbef40 - v4->f0x830_32;
        return v28 < 1001;
    }
    return 0;
}
