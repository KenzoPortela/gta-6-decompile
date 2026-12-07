#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1453e1140.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"

void *sub_1453e1140(uint32_t a1)
{
    uint64_t v1, v4, v8;
    void *v2, *v3, *v5;
    uint32_t v6, v9;
    struct s_1453e1140_32 *v7;
    uint8_t v10;

    if ((a1 & 0x1fffffff) == 0) {
        return NULL;
    }
    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    if (v1 == 0) {
        v2 = (void *)&g_1498cc220;
    } else {
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = (uint32_t)(v1 * 3) << 4;
        for (;;) {
            v5 = v3 + v4;
            v6 = (((uint32_t)*(uint8_t *)(v5 - 12) & 3) << 16) | *(uint16_u *)(v5 - 16);
            if (v6 == 0) break;
            v4 = (uint64_t)v6 * 48;
            v1 = v6;
        }
        v2 = v3 + v1 * 48 - 10;
    }
    v7 = (struct s_1453e1140_32 *)sub_144dee900(v2);
    if (v7 != NULL) {
        v8 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v7->f0x6_16 << 4);
        v9 = *(uint32_u *)(v8 + 12);
        v10 = *(uint8_t *)(v8 + 14);
        if ((uint8_t)(v10 < (uint8_t)v9 ? (uint32_t)v10 : v9) != 0) {
            return *(ptr_u *)v8;
        }
    }
    return NULL;
}
