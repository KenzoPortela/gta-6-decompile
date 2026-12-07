#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e4d30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"

void sub_1435e4d30(struct s_1435e4d30_0 *a1, struct s_1435e4d30_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v9;
    uint16_t v2, v5, v8;

    v1 = a2->f0x58_64;
    v2 = *(uint16_u *)&g_148f02dce;
    if (v1 == 0) {
        if (v2 != 0) {
            v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)v3 = 0;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
            }
        }
    } else if (v2 != 0) {
        sub_140a71dd0(a1, v2, v1, 32, 32, 0);
    }
    v4 = a2->f0x48_64;
    v5 = *(uint16_u *)&g_148f02dd0;
    if (v4 == 0) {
        if (v5 != 0) {
            v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v6 != 0) {
                *(uint64_u *)v6 = 0;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
            }
        }
    } else if (v5 != 0) {
        sub_140a71dd0(a1, v5, v4, (uint64_t)a2->f0x40_32 << 4, 16, 0);
    }
    v7 = a2->f0x50_64;
    v8 = *(uint16_u *)&g_148f02dd2;
    if (v7 == 0) {
        if (v8 != 0) {
            v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v9 != 0) {
                *(uint64_u *)v9 = 0;
                a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            }
        }
    } else if (v8 != 0) {
        sub_140a71dd0(a1, v8, v7, a2->f0x60_32, 0, 42);
    }
    return;
}
