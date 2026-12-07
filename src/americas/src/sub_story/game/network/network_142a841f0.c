#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a841f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a841f0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v7;
    int32_t v4, v6, v8;
    void *v9;
    uint16_t v10;

    for (;;) {
        v1 = *(uint16_u *)&g_147458318;
        for (;;) {
            if ((uint16_t)v1 == 0) {
                v2 = *(uint64_u *)&g_147458310;
                if (v2 != 0) {
                    sub_144d9c130(v2);
                }
                *(uint64_u *)&g_147458310 = 0;
                *(uint32_u *)&g_147458318 = 0;
                *(uint8_t *)&g_147458308 = 1;
                return;
            }
            v3 = *(uint64_u *)&g_147458310 + 8;
            if (*(uint64_u *)v3 != 0) {
                *(uint64_u *)v3 = 0;
            }
            if (*(uint8_t *)&g_147458308 != 1) break;
            if ((uint16_t)v1 < 2) {
                v1 = (uint32_t)(uint16_t)v1 - 1;
            } else {
                v4 = 0;
                v5 = 16;
                do {
                    v6 = v4 + 1;
                    v7 = *(uint64_u *)&g_147458310 + v5;
                    *(uint128_u *)(v7 - 16) = *(uint128_u *)v7;
                    v8 = (uint32_t)*(uint16_u *)&g_147458318 - 1;
                    v4 = v6;
                    v5 = v5 + 16;
                } while (v8 > v4);
                v1 = v8;
            }
            *(uint16_u *)&g_147458318 = v1;
        }
        v9 = *(ptr_u *)&g_147458310;
        v10 = v1 - 1;
        *(uint16_u *)&g_147458318 = v10;
        *(uint128_u *)v9 = *(uint128_u *)(v9 + ((uint32_t)v10 << 4));
    }
}
