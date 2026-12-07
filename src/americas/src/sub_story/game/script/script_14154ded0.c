#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/camera/camera_141665590.h"
#include "americas/src/sub_story/game/camera/camera_144a5f790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14154ded0(uint32_t a1)
{
    struct s_141665590_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    uint128_t v8, v12;

    sub_140004b40(&g_14a031590);
    v1 = (struct s_141665590_0 *)sub_141549da0(a1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_14a031590); return;
    }
    sub_141665590(v1);
    v2 = *(uint32_u *)&g_14a02e358;
    if (v2 == 0) {
        sub_144d9dab0(&g_14a031590); return;
    }
    v3 = *(ptr_u *)&g_14a02e360;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_14154df73;
                v16 = v15 | (v10 << 4);
                if (v16 == -1) {
                    sub_144d9dab0(&g_14a031590); return;
                }
                sub_144a5f7d0(v16);
                sub_144d9dab0(&g_14a031590); return;
            continue_14154df73:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_14a031590); return;
}
