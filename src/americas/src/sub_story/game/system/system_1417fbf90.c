#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1457c6410.h"

void sub_1417fbf90(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6;
    struct s_1417fbf90_32 *v7;

    v1 = *(uint32_u *)&g_148002880;
    if (v1 == 0) {
        sub_1457c6410();
        v2 = *(uint32_u *)&g_148002880;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_148002888 + 1;
    *(uint32_u *)&g_148002888 = v3;
    if (v3 == (uint32_t)v2 && *(uint8_t *)&g_14800288f != 0) {
        v4 = sub_1400f6200(v2);
        sub_1417fc030((uint32_t)v4);
        v2 = *(uint32_u *)&g_148002880;
    }
    v5 = *(uint64_u *)&g_148002878 + ((a1 % (uint32_t)v2) << 3);
    v6 = *(uint64_u *)v5;
    v7 = (struct s_1417fbf90_32 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x0_64 = a1;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = v6;
    }
    *(ptr_u *)v5 = v7;
    return;
}

void sub_1417fc030(int32_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_1417fc030_32 *v7, *v8;

    v1 = (uint32_t)a1;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a1 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = *(uint32_u *)&g_148002880;
    v5 = *(ptr_u *)&g_148002878;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            while (v7 != NULL) {
                v8 = (struct s_1417fc030_32 *)v7->f0x10_64;
                v9 = v3 + ((v7->f0x0_64 % v1) << 3);
                v7->f0x10_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    *(uint32_u *)&g_148002880 = a1;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_148002878 = v3;
    return;
}
