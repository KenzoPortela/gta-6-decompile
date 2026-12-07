#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141937840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141937840(struct class_14653b5d0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v10;
    uint64_t v3, v4, v6, v8, v11, v12, v13;

    v1 = a1->f0x1d4_32;
    sub_140004b40(&g_1492dce20);
    v2 = v1 & 0x3fffff;
    if (v2 <= 31) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_1492dc9cc;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = v3 + (uint64_t)g_1492dc9c0;
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                v7 = *(uint32_u *)(g_1492dc9c8 + v3);
                v8 = sub_144d9dab0(&g_1492dce20);
                if (v7 != v1) {
                    a1->f0x1d4_32 = 0;
                    return v8;
                }
                v9 = a1->f0x1d4_32;
                v10 = v9 & 0x3fffff;
                if (a2 == 0) {
                    if (v10 > 31) {
                        v8 = v9;
                        a1->f0x1d4_32 = 0;
                        return v8;
                    }
                    v11 = (uint64_t)v10 * 24;
                    if (*(uint32_u *)(g_1492dc9c8 + v11) != v9) {
                        v8 = v9;
                        a1->f0x1d4_32 = 0;
                        return v8;
                    }
                    v12 = v11 + (uint64_t)g_1492dc9c0;
                    sub_140004b40(&g_1492dce20);
                    *(uint128_u *)v12 = 0;
                } else {
                    if (v10 > 31 || v9 == 0) {
                        v8 = v9;
                        a1->f0x1d4_32 = 0;
                        return v8;
                    }
                    v13 = (uint64_t)v10 * 24;
                    if (*(uint32_u *)(g_1492dc9c8 + v13) != v9) {
                        v8 = v9;
                        a1->f0x1d4_32 = 0;
                        return v8;
                    }
                    sub_140004b40(&g_1492dce20);
                    *(uint32_u *)(g_1492dc9cc + v13) = *(uint32_u *)&g_14abbef40 + 250;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v6 = 0;
            }
        }
    }
    v8 = sub_144d9dab0(&g_1492dce20);
    a1->f0x1d4_32 = 0;
    return v8;
}
