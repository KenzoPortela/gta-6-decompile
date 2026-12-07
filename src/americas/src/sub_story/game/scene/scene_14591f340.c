#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14591f340(struct s_14591f340_0 *a1, struct s_14591f340_1 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_14591f340_32 *v3;
    uint32_t v4;
    struct s_14591f340_33 *v5;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    sub_1406f6140(a1);
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x270_32 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v2 & 0x1f) << 17) | v4);
    sub_141a5aca0(a1);
    v5 = (struct s_14591f340_33 *)a1->f0x230_64;
    while (v5 != NULL) {
        sub_14591f3e0(v5);
        v5 = (struct s_14591f340_33 *)v5->f0x0_64;
    }
    sub_144d9dab0(v1); return;
}

void sub_14591f3e0(struct s_14591f3e0_0 *a1)
{
    if (a1->f0x60_64 != 0) {
        sub_143a04730(a1); return;
    }
    return;
}
