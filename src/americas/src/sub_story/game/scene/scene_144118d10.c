#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118d10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_140266500.h"

int32_t sub_144118d10(uint32_t a1, void *a2, struct s_140266500_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v14, v16, v17;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13;
    struct s_144118d10_32 *v15;

    v1 = a5;
    if (((a1 == 0) | (a4 == 0)) != 0) {
        return 0;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a4 & 0x7f;
    v4 = a4 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = a2 + (uint64_t)v5 * 1808;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 112) != a4) goto continue_144118d88;
                if ((int32_t)v1 < 0) {
                    return 0;
                }
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (uint64_t)(v11 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 1808);
                if (*(uint16_u *)(v13 + 48) <= v1) {
                    return 0;
                }
                v14 = *(uint32_u *)(*(uint64_u *)(v13 + 40) + (uint64_t)v1 * 80);
                if (v14 == 0) {
                    return 0;
                }
                v15 = (struct s_144118d10_32 *)sub_140266500(a3, v14);
                if (v15 == NULL) {
                    return 0;
                }
                return (uint32_t)v15->f0x48_16;
            continue_144118d88:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v17 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    return v17;
}
