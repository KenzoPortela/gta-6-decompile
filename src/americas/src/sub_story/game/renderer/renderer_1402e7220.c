#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/system/system_144dee8c0.h"

uint64_t sub_1402e7220(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v3;
    struct s_1402e7220_32 *v4;
    uint32_t v8, v9, v10;

    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    v3 = v2 - 48;
    v4 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    for (;;) {
        if (v4->f0x0_64 <= a2) {
            v5 = v4->f0x25_8;
            if (*(uint64_u *)((void *)v4 + (v5 << 3)) >= a2) {
                v6 = v5 + 1;
                v7 = 0;
                while (*(uint64_u *)((void *)v4 + (v7 << 3)) != a2) {
                    v7 = v7 + 1;
                    if (v6 == v7) {
                        return 0;
                    }
                }
                return sub_144dee8c0((void *)v4 + (v7 << 1) + 38);
            }
            v8 = (v4->f0x24_32 & 0xc) << 14;
            v9 = v4->f0x22_16;
        } else {
            v8 = ((uint32_t)v4->f0x24_8 & 3) << 16;
            v9 = v4->f0x20_16;
        }
        v10 = v8 | v9;
        if (v10 == 0) break;
        v4 = v3 + (uint64_t)v10 * 48;
    }
    return 0;
}
