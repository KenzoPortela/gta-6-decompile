#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d39f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/renderer/renderer_1455311b0.h"

void *sub_1404d39f0(uint32_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v9, *v10;
    uint64_t v2, v6, v7, v8;
    struct s_1404d39f0_32 *v5;
    uint32_t v11, v12, v13;

    if (a3 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = a2 + ((uint64_t)a1 << 2);
    do {
        v2 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)a2) & 0x3ffff;
        if (v2 == 0) goto L_b18;
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 - 48;
        v5 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
        for (;;) {
            if (v5->f0x0_64 <= a3) {
                v6 = v5->f0x25_8;
                if (*(uint64_u *)((void *)v5 + (v6 << 3)) >= a3) {
                    v7 = v6 + 1;
                    v8 = 0;
                    while (*(uint64_u *)((void *)v5 + (v8 << 3)) != a3) {
                        v8 = v8 + 1;
                        if (v7 == v8) goto L_b18;
                    }
                    v9 = (void *)v5 + (v8 << 1) + 38;
                    if (a4 == 0) {
                        if ((uint8_t)sub_1455311b0(v9) != 0) {
                            return NULL;
                        }
                    }
                    v10 = (void *)sub_144dee900(v9);
                    if (v10 == NULL) break;
                    return v10;
                }
                v11 = (v5->f0x24_32 & 0xc) << 14;
                v12 = v5->f0x22_16;
            } else {
                v11 = ((uint32_t)v5->f0x24_8 & 3) << 16;
                v12 = v5->f0x20_16;
            }
            v13 = v11 | v12;
            if (v13 == 0) break;
            v5 = v4 + (uint64_t)v13 * 48;
        }
    L_b18:
        a2 = a2 + 4;
    } while (a2 != v1);
    return NULL;
}
