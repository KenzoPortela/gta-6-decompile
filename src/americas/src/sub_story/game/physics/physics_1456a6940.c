#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a6940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1456a6940(struct s_1456a6940_0 *a1)
{
    struct s_1456a6940_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint8_t v3;
    void *v6, *v9, *v10, *v11, *v12;
    struct s_1456a6940_33 *v8;

    v1 = (struct s_1456a6940_32 *)a1->f0x30_64;
    for (;;) {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) break;
        v1 = (struct s_1456a6940_32 *)(v2 & 0xfffffffffffffff8);
        if (v1 == NULL) break;
    }
    v3 = v1->f0x11_8;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_140109ff0(v4, v3);
    }
    v5 = v1->f0x12_16;
    v6 = (void *)(*(uint64_u *)&g_1475eae98 + (uint64_t)v3 * 72);
    sub_140004b40(v6);
    v7 = *(uint64_u *)(v6 + 32) + ((uint32_t)(v5 * 3) << 4);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v7 + 8);
    v10 = *(ptr_u *)v9;
    v8->f0x8_64 = (uint64_t)v10;
    *(ptr_u *)v10 = v8;
    *(uint64_u *)v7 = 0;
    v11 = v6 + 56;
    *(uint64_u *)v9 = *(uint64_u *)v11;
    *(uint64_u *)v11 = v7;
    v12 = v6 + 64;
    *(uint64_u *)v12 = *(uint64_u *)v12 - 1;
    sub_144d9dab0(v6);
    sub_144fb0460(a1);
    sub_144fb03f0(a1); return;
}
