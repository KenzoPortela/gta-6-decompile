#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1900.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141af1900(uint32_t a1, struct class_14646d8b0 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    struct s_140392060_0 *v14;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    if (v1 == 0) {
        sub_144d9dab0(&g_147895a78); return;
    }
    v2 = *(ptr_u *)&g_147895a18;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a1) goto continue_141af197d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_147895a78); return;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    sub_144d9dab0(&g_147895a78); return;
                }
                sub_140392060(v14, a2);
                sub_144d9dab0(&g_147895a78); return;
            continue_141af197d:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_147895a78); return;
}
