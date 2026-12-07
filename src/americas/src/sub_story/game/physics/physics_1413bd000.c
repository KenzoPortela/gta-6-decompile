#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413bd000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe80.h"
#include "americas/src/sub_story/game/scene/scene_142c15b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_1413bd000(uint64_t a1, struct s_1413bd000_1 *a2, struct s_1413bd000_2 *a3, uint128_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1413bd000_32 *v3;
    uint32_t local_2c;

    sub_1404a9aa0(a2->f0x20_64, &local_2c);
    v1 = local_2c;
    if (v1 != 0xa7feee09) {
        if (v1 != 0xba35fce6) {
            return sub_1413bd090(*(uint64_u *)(a3->f0x40_64 + 16), a4, a6, a5);
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 3;
    } else {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
    }
    v3 = (struct s_1413bd000_32 *)sub_1406bfe80(v2);
    if (v3 == NULL) {
        return sub_1413bd090(*(uint64_u *)(a3->f0x40_64 + 16), a4, a6, a5);
    }
    a4 = sub_14519d310(v3->f0x14_32, v3->f0x18_64, a4);
    return sub_1413bd090(*(uint64_u *)(a3->f0x40_64 + 16), a4, a6, a5);
}

uint64_t sub_1413bd090(uint64_t a1, float a2, float a3, uint8_t a4)
{
    struct s_1413bd090_32 *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4, v6;

    sub_140004b40(&g_147c22d70);
    v1 = *(ptr_u *)&g_147c22a68;
    v2 = *(uint32_u *)&g_147c22a64;
    if (v2 != 0) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            if (v3->f0x0_64 == a1) goto L_b6;
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 == *(uint32_u *)&g_147c22a60) {
        v5 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_142c15b30)((v2 > 1 ? v5 : 1) + v2, (uint8_t)v5);
        v6 = *(uint32_u *)&g_147c22a64;
        v1 = *(ptr_u *)&g_147c22a68;
    } else {
        v6 = v2;
    }
    *(uint32_u *)&g_147c22a64 = (uint32_t)v6 + 1;
    v3 = (void *)v1 + v6 * 24;
    v3->f0x0_64 = a1;
L_b6:
    v3->f0x8_32 = as_u32(a2);
    v3->f0xc_32 = as_u32(a3);
    v3->f0x10_8 = a4;
    return sub_144d9dab0(&g_147c22d70);
}
