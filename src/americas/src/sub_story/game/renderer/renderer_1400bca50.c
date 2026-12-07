#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bca50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/system/system_144dee8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455311b0.h"

uint64_t sub_1400bca50(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4, *v9;
    uint64_t v2, v6, v7, v8;
    struct s_1400bca50_32 *v5;
    uint32_t v10, v11, v12;

    if (a2 == 0) {
        return 0;
    }
    v1 = a3 + ((uint64_t)a2 << 2);
    do {
        v2 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)a3) & 0x3ffff;
        if (v2 == 0) goto L_b13;
        v3 = *(ptr_u *)&g_1498cc2d8;
        v4 = v3 - 48;
        v5 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
        for (;;) {
            if (v5->f0x0_64 <= a1) {
                v6 = v5->f0x25_8;
                if (*(uint64_u *)((void *)v5 + (v6 << 3)) >= a1) {
                    v7 = v6 + 1;
                    v8 = 0;
                    for (;;) {
                        if (*(uint64_u *)((void *)v5 + (v8 << 3)) != a1) goto continue_1400bcade;
                        v9 = (void *)v5 + (v8 << 1) + 38;
                        if ((uint8_t)sub_1455311b0(v9) == 0) {
                            return sub_144dee8c0(v9);
                        }
                        return 0;
                    continue_1400bcade:
                        v8 = v8 + 1;
                        if (v7 == v8) goto L_b13;
                    }
                }
                v10 = (v5->f0x24_32 & 0xc) << 14;
                v11 = v5->f0x22_16;
            } else {
                v10 = ((uint32_t)v5->f0x24_8 & 3) << 16;
                v11 = v5->f0x20_16;
            }
            v12 = v10 | v11;
            if (v12 == 0) break;
            v5 = v4 + (uint64_t)v12 * 48;
        }
    L_b13:
        a3 = a3 + 4;
    } while (a3 != v1);
    return 0;
}
