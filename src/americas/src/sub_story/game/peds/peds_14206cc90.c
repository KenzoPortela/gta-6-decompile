#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206cc90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"

void sub_14206cc90(void)
{
    int32_t v1;
    uint64_t v2, v3, v5, v6, v7, v10;
    struct s_14206cc90_33 *v4;
    uint32_t v8, v9;
    void *v11;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a9b33c0 + 24);
    *(uint32_u *)&g_14abb3284 = 0;
    v2 = *(uint64_u *)&g_14abb3288;
    if (v2 != 0) {
        sub_144d9c130(v2);
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a9b33c0 + 24);
    } else {
        v3 = (uint32_t)v1;
    }
    *(uint64_u *)&g_14abb3288 = 0;
    *(uint32_u *)&g_14abb3280 = 0;
    if ((uint32_t)v3 != 0) {
        sub_1454b5fa0(&g_14abb3280, v3);
    }
    if (v1 < 1) {
        return;
    }
    v4 = *(ptr_u *)&g_14a9b33c0;
    v5 = 0;
    do {
        v6 = v4->f0x10_64 & v5;
        if (v6 >= v4->f0x18_32) {
            v6 = 0;
        }
        v7 = sub_1404e1500(*(uint32_u *)(v4->f0x20_64 + v4->f0x1c_32 * v6 + 64));
        if (v7 == 0) {
            v8 = 0xbf800000;
        } else {
            v8 = *(uint32_u *)v7;
        }
        v9 = *(uint32_u *)&g_14abb3284;
        if (v9 == *(uint32_u *)&g_14abb3280) {
            sub_1454b5fa0(&g_14abb3280, (v9 > 1 ? v9 >> 1 : 1) + v9);
            v10 = *(uint32_u *)&g_14abb3284;
            v4 = *(ptr_u *)&g_14a9b33c0;
        } else {
            v10 = v9;
        }
        v11 = *(ptr_u *)&g_14abb3288;
        v5 = v5 + 1;
        *(uint32_u *)&g_14abb3284 = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v8;
    } while ((uint32_t)v1 != v5);
    return;
}
