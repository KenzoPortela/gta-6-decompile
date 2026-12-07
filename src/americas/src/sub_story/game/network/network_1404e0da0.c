#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1452d5ae0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1404e0da0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (sub_1452d5ae0(a1, a2) == 0) {
        sub_1457d1ec0(&g_146cb4798, 1, 2574, 0xbd82e6fe);
        *(uint32_u *)v1 = 0;
        return 0;
    }
    return sub_1404e0e20(sub_1452d5b70(a1, a2), a3, a4, v1);
}

int8_t sub_1404e0e20(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v5, *v6, *v8;
    uint64_t v2, v3, v4, v7;
    uint32_t v9;
    uint8_t v10;
    uint64_t local_48;

    v1 = (void *)strstr(a1, "\r\n");
    if (v1 == NULL) {
        *(uint32_u *)a4 = 0;
        return 0;
    }
    v2 = strlen(a2);
    v3 = *(uint64_u *)_strnicmp;
    v4 = (int32_t)v2;
    for (;;) {
        v5 = v1 + 2;
        v1 = (void *)strstr(v5, "\r\n");
        if (v1 == NULL) break;
        v6 = (void *)strchr(v5, 58);
        if ((((uint64_t)v6 - (uint64_t)v5 == v4) & (v6 != NULL)) != 1) continue;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(a2, v5, v4)   != 0) continue;
        v7 = *(uint64_u *)isspace;
        v8 = v6 + 1;
        for (;;) {
            if ((uint64_t)v8 >= (uint64_t)v1) {
                local_48 = (uint64_t)v8;
                *(uint32_u *)a4 = 0;
                return 0;
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v7))((uint32_t)*(int8_t *)v8)   != 0) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        local_48 = (uint64_t)v8;
        v9 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v8 + 1;
        if (a3 != NULL) {
            if (v9 < *(uint32_u *)a4) {
                sub_144dac8f0(a3, &local_48, v9);
                v10 = 1;
                *(uint32_u *)a4 = v9;
                return v10;
            }
            sub_1457d1ec0(&g_146cb4798, 1, 5606, 0x9153e393);
        }
        v10 = 0;
        *(uint32_u *)a4 = v9;
        return v10;
    }
    *(uint32_u *)a4 = 0;
    return 0;
}
