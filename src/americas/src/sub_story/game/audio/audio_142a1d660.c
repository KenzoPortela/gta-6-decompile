#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1d660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/renderer/renderer_141817e90.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a1d660(struct s_142a1d660_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1419fb9e0_0 *v1;
    uint64_t v2, v3, v8, v10, v11, v27, v28;
    uint32_t v4, v5, v6, v12, v14, v15, v18, v20, v21, v23, v30;
    int32_t v7;
    void *v9, *v16, *v19, *v22, *v26;
    uint128_t v13, v17;
    struct s_142a1d660_34 *v24;
    uint16_t v25;
    bool v29;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1419fb9e0_0 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v3 = sub_1419fb9e0(v1);
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v4 = a1->f0x130f0_32;
    if (v4 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v5 = *(uint32_u *)v3;
    v6 = v4 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v8 = (int64_t)v7 << 32;
    v9 = (void *)a1->f0x130f8_64;
    v10 = ((v8 >> 33) ^ (v8 + v5)) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = (v11 >> 33) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & v6;
        v16 = v9 + (uint64_t)v15 * 656;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = v16 + 16;
            v20 = (uint16_t)v18;
            do {
                v21 = ctz32(v20);
                v22 = v19 + (uint64_t)v21 * 40;
                if (*(uint32_u *)v22 != v5) goto continue_142a1d764;
                if (*(uint32_u *)(v22 + 4) != (uint32_t)v7) goto continue_142a1d764;
                v23 = (v15 << 4) | v21;
                if (v23 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                if (*(uint64_u *)(v9 + (uint64_t)(v23 >> 4) * 656 + (uint64_t)(v21 & 0xf) * 40 + 24) == 0) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v24 = (struct s_142a1d660_34 *)sub_141817e90(a1, a2, a3, 0);
                if (v24 == NULL) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v25 = v24->f0x8_16;
                if (v25 == 0) {
                    v2 = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return v2;
                }
                v26 = (void *)v24->f0x0_64;
                v27 = ((uint64_t)v25 << 2) - 4;
                v28 = 0;
                v2 = 0;
                for (;;) {
                    v29 = *(uint32_u *)(v26 + v28) == a4;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v29;
                    if (v29) {
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    if (v27 != v28) {
                        v28 = v28 + 4;
                    } else {
                        break;
                    }
                }
                sub_144d9dab0(&g_149df78b0);
                return v2;
            continue_142a1d764:
                v30 = (v20 - 1) & v20;
                v20 = v30;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
