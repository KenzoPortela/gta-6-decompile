#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145274c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_145274c00(struct s_145274c00_0 *a1)
{
    struct s_145274c00_32 *v1;
    void *v2, *v6, *v7, *v18, *v22, *v25;
    struct s_145274df0_0 *v3;
    struct s_1400746e0_0 *v4;
    uint32_t v5, v9, v10, v11, v12, v13, v17, v20, v21, v24, v26, v27, v28, v29;
    struct s_145274c00_34 *v8;
    uint64_t v14, v15, v16;
    uint128_t v19, v23;
    uint32_t local_44;

    if (*(uint8_t *)&g_149fd62ef != 1) {
        return;
    }
    v1 = (struct s_145274c00_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2c_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145274df0_0 *)sub_144ec1270(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    v5 = v1->f0x2c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v1->f0x30_64;
    v7 = v6 + ((uint64_t)v5 << 3);
    do {
        v8 = *(ptr_u *)(*(uint64_u *)v6 + 224);
        if ((v8->f0x122_8 & 2) == 0) goto L_b17;
        local_44 = 0xffffffff;
        sub_1400746e0(v4, v8->f0x110_32, &local_44);
        v9 = local_44;
        if (v9 == -1) goto L_b17;
        v10 = *(uint32_u *)&g_149fd62f0;
        if (v10 == 0) goto L_b17;
        v11 = v8->f0x124_32;
        v12 = v10 - 1;
        v13 = v11 >> 20;
        v14 = ((v11 >> 9) & 0x7ff) | ((uint32_t)v8->f0x122_16 >> 2 << 11) | ((uint64_t)v13 << 25);
        v15 = ((v11 >> 28) ^ v14) * 0xff51afd7ed558ccd;
        v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
        v17 = (v16 >> 33) ^ v16;
        v18 = *(ptr_u *)&g_149fd62f8;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = v17 >> 7;
        for (;;) {
            v21 = v20 & v12;
            v22 = v18 + (uint64_t)v21 * 272;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint64_u *)(v25 + (v27 << 4)) != v14) goto continue_145274dca;
                    v28 = (v21 << 4) | v27;
                    if (v28 == -1) goto L_b17;
                    sub_145274df0(v3, *(uint32_u *)(v18 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24), v13, v9);
                    goto L_b17;
                continue_145274dca:
                    v29 = (v26 - 1) & v26;
                    v26 = v29;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    L_b17:
        v6 = v6 + 8;
    } while (v6 != v7);
    return;
}

void sub_145274df0(struct s_145274df0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    float v4;

    v1 = (uint16_t)sub_144fb4ea0(a1->f0x3c_32, a1->f0x40_64, a4);
    if (v1 == 0xffff) {
        return;
    }
    if (*(uint8_t *)&g_14763b881 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x30_64 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
    *(uint32_u *)(v3 + 16) = a2;
    *(uint32_u *)(v3 + 20) = a3;
    *(uint32_u *)(v3 + 24) = v2;
    v4 = *(float_u *)v3;
    *(float_u *)v3 = f32_min_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
    return;
}
