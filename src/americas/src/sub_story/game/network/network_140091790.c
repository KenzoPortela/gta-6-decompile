#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/audio/audio_14004be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a30.h"
#include "americas/src/sub_story/game/script/script_143649be0.h"
#include "americas/src/sub_story/game/scene/scene_144da3280.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0500.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0510.h"

void sub_140091790(struct s_140091790_0 *a1, void *a2, uint16_t a3, struct s_144db7bf0_0 *a4)
{
    uint64_t v1, v4, v7, v9, v10, v11, v17, v21;
    void *v2;
    uint32_t v3, v5, v8, v12, v13, v14, v15, v16, v19, v20;
    int32_t v6;
    uint128_t v18;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint128_t local_a8;

    if ((uint8_t)sub_1435d2a30() == 0) {
        return;
    }
    *(uint32_u *)&local_b8[4] = (uint32_t)sub_1421be650();
    v1 = a1->f0x8_64 + (uint64_t)a3 * 112;
    v2 = (void *)(v1 + 52);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)&local_b8[8] = *(uint32_u *)&g_14ab5cdc4;
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(v1 + 56) + (v4 << 2));
        if (v6 < 0) {
            v7 = *(uint32_u *)(v1 + 44) + (uint32_t)v4;
            v8 = ((uint32_t)(v6 << 12) & 0x7000000) | 0xffffff;
            v9 = v7 * 9 + v7 * 18 + v7 + a1->f0x28_64;
            v10 = 64;
        } else {
            v11 = sub_1455c0510((uint32_t)v6);
            v12 = *(uint32_u *)(v1 + 40);
            v13 = *(uint64_u *)&local_b8[8];
            v14 = *(uint32_u *)&local_b8[4];
            *(uint32_u *)local_b8 = 0x3f800000;
            local_bc = 0;
            sub_144da3280(v12, v13 + v12 + (uint32_t)v11, v14, local_b8, &local_bc);
            v15 = local_bc;
            if (v15 != *(uint32_u *)&g_149f361c8) {
                v16 = v15;
            } else {
                v17 = (uint64_t)(uint32_t)sub_1455c0500((uint32_t)v6) * 3;
                v16 = ((uint32_t)*(uint8_t *)(g_148d3ba22 + v17) << 16) | *(uint16_u *)(g_148d3ba20 + v17) | 0xff000000;
            }
            v18 = (uint128_t)as_u32(0.003921569f * *(float_u *)local_b8);
            v19 = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4(v16))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80400) & 0xffffff;
            if (v19 == 0) goto continue_b10;
            v20 = v19 | ((uint32_t)(v6 << 12) & 0x7000000);
            v21 = *(uint32_u *)(v1 + 44) + (uint32_t)v4;
            v9 = v21 * 9 + v21 * 18 + v21 + a1->f0x28_64;
            v10 = (uint32_t)sub_1455c0500((uint32_t)v6);
            v8 = v20;
        }
        local_a8 = *(uint128_t *)a2;
        sub_144db7bf0(a4, &local_a8, v8, v10, v9);
        v5 = *(uint32_u *)v2;
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
