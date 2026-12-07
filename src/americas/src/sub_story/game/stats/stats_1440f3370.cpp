#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440f3370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_141d79350.h"
#include "americas/src/sub_story/game/physics/physics_1420af9f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1440f3370(void *a1)
{
    void *v1;
    struct s_141d79350_0 *v2;
    uint128_t v3;
    struct class_1462b03e0 *v4;
    uint64_t v5;
    v256_t v6;
    uint32_t v7, v9;
    struct s_1440f3370_32 *v8;
    uint8_t local_138[32];
    uint8_t local_110[228];

    v1 = ((char *)(a1)) + 40;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v3 = *(uint128_u *)v1;
    *(v256_u *)local_138 = *(v256_u *)(((char *)(a1)) + 8);
    sub_141d79350(v2, ((struct s_141d79350_1 *)(((char *)(a1)) + 24)), v1);
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5 = *(uint64_u *)a1;
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
    v6 = *(v256_u *)local_138;
    *(uint128_u *)&local_110[160] = 0;
    *(v256_u *)&local_110[176] = v6;
    *(uint128_u *)&local_110[208] = v3;
    *(uint32_u *)&local_110[16] = 410;
    *(ptr_u *)local_110 = (void *)&g_1465a8220;
    *(uint32_u *)&local_110[224] = 0x1ffff;
    if (v5 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)&local_110[224] = v7;
    v4->vt->vf1(v4, local_110, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    return;
}
