#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e81a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1432e81a0(uint32_t a1)
{
    void *v1, *v4, *v11, *v14, *v24;
    uint32_t v2, v5, v8, v13, v15, v17, v18, v21, v22, v23;
    uint8_t v3, v9, v10;
    uint64_t v6, v7, v12, v16, v19, v20;

    sub_140004b40(&g_14a4a0368);
    v1 = (void *)sub_1432ce520(&g_14a4a02f0, a1, 1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_14a4a0368); return;
    }
    v2 = *(uint32_u *)&g_14a4a0340;
    v3 = (v2 == 0) | (a1 == 0);
    if (v3 != 0) {
        v4 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | v3);
    } else {
        v5 = v2 - 1;
        v6 = *(uint64_u *)&g_14a4a0348;
        v7 = v5 & a1;
        v4 = (void *)(v6 + (v7 << 4));
        v8 = *(uint32_u *)v4;
        v9 = v8 != 0;
        v10 = v9;
        if (((v8 != a1) & v9) == 1) {
            v11 = (void *)(v6 + 16);
            for (;;) {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v5;
                v12 = v7 << 4;
                v4 = (void *)(v6 + v12);
                v13 = *(uint32_u *)v4;
                v10 = v13 != 0;
                if (v13 == 0) break;
                if (v13 == a1) break;
            }
        }
        if (v10 != 0) {
            v14 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v4 - v6 + 16) >> 4) & v5) << 4));
            v15 = *(uint32_u *)v14;
            v16 = v2;
            v17 = v15;
            while (v17 != 0) {
                v18 = v16 - 1;
                v19 = (uint32_t)v16;
                v20 = ((uint64_t)(v17 & v18) << 4) + v6;
                if ((uint32_t)(((((uint64_t)v4 < v20 ? v19 : 0) << 4) + (uint64_t)v4 - v20) >> 4) >= (uint32_t)(((((uint64_t)v14 >= v20 ? 0 : v19) << 4) + (uint64_t)v14 - v20) >> 4)) {
                    v21 = v18;
                } else {
                    *(uint128_u *)v4 = *(uint128_u *)v14;
                    v22 = *(uint32_u *)&g_14a4a0340;
                    v6 = *(uint64_u *)&g_14a4a0348;
                    v21 = v22 - 1;
                    v16 = v22;
                    v4 = v14;
                }
                v14 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v14 - v6 + 16) >> 4) & v21) << 4));
                v23 = *(uint32_u *)v14;
                v17 = v23;
            }
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_14a4a0344 = *(uint32_u *)&g_14a4a0344 - 1;
        }
    }
    v24 = *(ptr_u *)v1;
    VCALL(v24, 5)(v24, v4);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    sub_144d9dab0(&g_14a4a0368); return;
}
