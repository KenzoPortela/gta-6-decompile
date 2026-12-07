#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144058f10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"

uint64_t sub_144058f10(uint32_t a1)
{
    uint16_t v1;
    struct s_144058f10_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3f00;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499a3ef8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_144058f10_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void *sub_144058f80(uint32_t a1)
{
    uint16_t v1;
    struct s_144058f80_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3f18;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3f10;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_144058f80_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

uint64_t sub_144058ff0(uint32_t a1, uint32_t a2)
{
    struct s_144058ff0_32 *v1;
    uint16_t v2;
    struct s_1404e85c0_0 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_144058ff0_32 *)sub_144058f80(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_16;
        v3 = (struct s_1404e85c0_0 *)v1->f0x8_64;
        sub_1404e85c0(v3, v2, &local_24, a2);
        v4 = local_24;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1404e85c0(v3, v2, &local_28, 0);
            v6 = local_28;
            if (v6 == 0) {
                return 0;
            }
            v5 = v6;
        }
        return sub_144058f10(v5);
    }
    return 0;
}
