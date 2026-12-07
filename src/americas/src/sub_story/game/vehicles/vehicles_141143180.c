#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"

int32_t sub_141143180(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v10, *v14;
    uint32_t v2, v15;
    uint16_t v3, v9;
    struct s_141143180_32 *v4, *v6;
    uint64_t v5, v8, v11, v12, v13;
    int64_t v7;

    if ((uint8_t)sub_142778150(a3) == 0) {
        v1 = (void *)&g_1498f7828;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    if ((uint8_t)sub_140c89690(*(uint64_u *)&g_14aae3b70, a2) == 0) {
        v1 = (void *)&g_1498f7828;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v3 = *(uint16_u *)&g_1478aba18;
    if (v3 == 0) {
        v1 = (void *)&g_1498f7828;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v4 = *(ptr_u *)&g_1478aba10;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 2376;
        if (*(uint32_u *)((void *)v6 + v8) < a2) {
            v5 = ~v5 + v7;
            v6 = (void *)v6 + 2376 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 2376 || v6->f0x0_32 != a2) {
        v1 = (void *)&g_1498f7828;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v9 = v6->f0x18_16;
    if (v9 == 0) {
        v1 = (void *)&g_1498f7828;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v10 = (void *)v6->f0x10_64;
    v11 = v9;
    v12 = (uint64_t)v10;
    do {
        v13 = v11 >> 1;
        v14 = (void *)(v12 + (v13 << 4));
        v15 = *(uint32_u *)v14;
        v11 = v15 >= a3 ? v13 : ~v13 + v11;
        v12 = v15 < a3 ? (uint64_t)v14 + 16 : v12;
    } while ((int64_t)v11 > 0);
    if (v12 == (uint64_t)v10 + ((uint32_t)v9 << 4)) {
        v1 = (void *)&g_1498f7828;
    } else {
        v1 = (void *)(*(uint32_u *)v12 == a3 ? v12 + 4 : (uint64_t)&g_1498f7828);
    }
    v2 = *(uint32_u *)v1;
    *(uint32_u *)a1 = v2;
    return v2;
}
