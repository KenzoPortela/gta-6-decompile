#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdddf0.h"
#include "americas/src/sub_story/game/text/text_1403416b0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143cdddf0(void *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v7, v8, v9;
    void *v3, *v6, *v10, *v11, *v13;
    uint32_t local_2c;

    sub_144f61e80(&local_2c);
    v1 = *(uint32_u *)&g_1492df964;
    if (v1 != *(uint32_u *)&g_1492df960) {
        v2 = v1;
        v3 = *(ptr_u *)&g_1492df968;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = (void *)&g_1492df970;
        } else {
            v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
            v5 = *(uint32_u *)&g_1492df964;
        }
        v6 = *(ptr_u *)&g_1492df968;
        if (v5 != 0) {
            v7 = v5;
            v8 = (v7 << 3) + (v7 << 4);
            v9 = 0;
            do {
                v10 = v3 + v9;
                if (v10 != NULL) {
                    v11 = v6 + v9;
                    *(uint16_u *)(v10 + 16) = *(uint16_u *)(v11 + 16);
                    *(uint128_u *)v10 = *(uint128_u *)v11;
                    *(uint32_u *)(v10 + 20) = *(uint32_u *)(v11 + 20);
                }
                v9 = v9 + 24;
            } while (v8 != v9);
            v6 = *(ptr_u *)&g_1492df968;
        }
        if (((v6 == NULL) | ((void *)v6 == &g_1492df970)) == 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_1492df968 = v3;
        *(uint32_u *)&g_1492df960 = v4;
        v2 = *(uint32_u *)&g_1492df964;
    }
    *(uint32_u *)&g_1492df964 = v2 + 1;
    if (v3 != NULL) {
        v12 = local_2c;
        v13 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(uint128_u *)v13 = *(uint128_u *)a1;
        *(uint8_t *)(v13 + 16) = a2;
        *(uint8_t *)(v13 + 17) = a3;
        *(uint32_u *)(v13 + 20) = v12;
    }
    return;
}
