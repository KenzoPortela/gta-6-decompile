#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417faed0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/system/system_144dee8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455311b0.h"

void *sub_1417faed0(struct s_1417faed0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v9, v10, v11;
    uint32_t v2, v13, v14, v15;
    struct s_1417faed0_33 *v3;
    void *v6, *v7, *v12;
    struct s_1417faed0_32 *v8;

    v1 = a2;
    if ((a3 & 1) == 0) {
        v2 = *(uint32_u *)(a1->f0x220_64 + (v1 << 3));
        if ((~v2 & 0x3fffff) != 0) {
            v3 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v2);
            if (v3 != NULL) {
                return *(ptr_u *)v3->f0x30_64;
            }
        }
    } else {
        v4 = *(uint64_u *)(a1->f0x240_64 + (v1 << 3));
        v5 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0x298_32) & 0x3ffff;
        if (v5 == 0) {
            return NULL;
        }
        v6 = *(ptr_u *)&g_1498cc2d8;
        v7 = v6 - 48;
        v8 = v6 + ((uint32_t)(v5 * 3) << 4) - 48;
        for (;;) {
            if (v8->f0x0_64 <= v4) {
                v9 = v8->f0x25_8;
                if (*(uint64_u *)((void *)v8 + (v9 << 3)) >= v4) {
                    v10 = v9 + 1;
                    v11 = 0;
                    while (*(uint64_u *)((void *)v8 + (v11 << 3)) != v4) {
                        v11 = v11 + 1;
                        if (v10 == v11) {
                            return NULL;
                        }
                    }
                    v12 = (void *)v8 + (v11 << 1) + 38;
                    if ((uint8_t)sub_1455311b0(v12) != 0) break;
                    return sub_144dee8c0(v12);
                }
                v13 = (v8->f0x24_32 & 0xc) << 14;
                v14 = v8->f0x22_16;
            } else {
                v13 = ((uint32_t)v8->f0x24_8 & 3) << 16;
                v14 = v8->f0x20_16;
            }
            v15 = v13 | v14;
            if (v15 == 0) {
                return NULL;
            }
            v8 = v7 + (uint64_t)v15 * 48;
        }
    }
    return NULL;
}
