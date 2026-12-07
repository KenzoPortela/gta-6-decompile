#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453ceaa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1453ceaa0(uint32_t a1, uint128_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v22;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    bool v14;
    uint64_t v15, v16;
    int32_t v18, v20;
    int64_t v19;
    struct s_1407ab840_0 *v21;

    sub_140004b40(&g_14764b4a0);
    v1 = *(uint32_u *)&g_14764b4c0;
    if (v1 == 0) {
        return sub_144d9dab0(&g_14764b4a0);
    }
    v2 = *(ptr_u *)&g_14764b4c8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1296;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 80) != a1) goto continue_1453ceb22;
                v13 = (v6 << 4) | v12;
                v14 = v13 == -1;
                v15 = v14 ? 0 : (v12 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1296) + 16;
                v16 = v14 ? 0 : v15 + 8;
                if (v14) {
                    return sub_144d9dab0(&g_14764b4a0);
                }
                v17 = (void *)(v15 + 72);
                v18 = *(uint32_u *)v17;
                if (v18 < 1) {
                    return sub_144d9dab0(&g_14764b4a0);
                }
                v19 = 0;
                v20 = v18;
                for (;;) {
                    v21 = *(ptr_u *)(v16 + (v19 << 3));
                    if (v21 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1407ab840)(v21, a2, 0);
                        v20 = *(uint32_u *)v17;
                    }
                    v19 = v19 + 1;
                    if (v19 >= v20) {
                        return sub_144d9dab0(&g_14764b4a0);
                    }
                }
            continue_1453ceb22:
                v22 = (v11 - 1) & v11;
                v11 = v22;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return sub_144d9dab0(&g_14764b4a0);
}
