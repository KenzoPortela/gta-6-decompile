#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc4fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142dc4fa0(void *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v9, v10, v12;
    void *v4;
    uint64_t v5, v6, v7;
    struct s_142dc4fa0_32 *v8;
    struct s_142dc4fa0_33 *v11;

    sub_140004b40(&g_147c33280);
    v1 = *(uint32_u *)&g_149999bf4;
    if (v1 == *(uint32_u *)&g_149999bf0) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 9) {
            v3 = v1;
            v4 = (void *)&g_149999c00;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
            v3 = *(uint32_u *)&g_149999bf4;
        }
        if (v3 != 0) {
            memcpy(v4, *(uint64_u *)&g_149999bf8, (uint64_t)v3 << 4);
        }
        v5 = *(uint64_u *)&g_149999bf8;
        if (((v5 == 0) | (v5 == (uint64_t)&g_149999c00)) == 0) {
            sub_144d9c130(v5);
        }
        *(ptr_u *)&g_149999bf8 = v4;
        *(uint32_u *)&g_149999bf0 = v2;
        v6 = *(uint32_u *)&g_149999bf4;
    } else {
        v6 = v1;
        v4 = *(ptr_u *)&g_149999bf8;
    }
    *(uint32_u *)&g_149999bf4 = v6 + 1;
    v7 = ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint64_u *)v7 = 0x1ffff0001ffff;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    if (a2 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = *(ptr_u *)&g_14abb6918;
        v12 = (uint32_t)((a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    *(uint32_u *)(v7 + 4) = v10;
    *(uint32_u *)(v7 + 8) = a3;
    *(uint8_t *)(v7 + 12) = a4;
    return sub_144d9dab0(&g_147c33280);
}
