#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f2450.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/frontend/frontend_142f70690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"

struct s_1458f24d0_0 *sub_1458f2450(struct s_1458f24d0_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6;

    v1 = *(ptr_u *)&g_147efe948;
    v2 = *(uint32_u *)&g_147efe944 - 1;
    v3 = v1 + v2 * 40;
    if (v3 != a1) {
        sub_1458f24d0(a1, v3);
        v2 = *(uint32_u *)&g_147efe944 - 1;
        v1 = *(ptr_u *)&g_147efe948;
    }
    *(uint32_u *)&g_147efe944 = v2;
    v4 = v1 + v2 * 40;
    *(uint32_u *)(v4 + 4) = 0;
    v5 = v4 + 8;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)v4 = 0;
    *(uint64_u *)v5 = 0;
    return a1;
}

struct s_1458f24d0_0 *sub_1458f24d0(struct s_1458f24d0_0 *a1, struct s_1458f24d0_1 *a2)
{
    uint8_t v1;

    a1->f0x18_32 = a2->f0x18_32;
    v1 = (a1->f0x21_8 & 0xfe) | (a2->f0x21_8 & 1);
    a1->f0x21_8 = v1;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_8 = a2->f0x20_8;
    a1->f0x21_8 = (v1 & 0xfd) | (a2->f0x21_8 & 2);
    sub_1458f2540(a1, a2);
    a1->f0x21_8 = (a1->f0x21_8 & 0xfb) | (a2->f0x21_8 & 4);
    return a1;
}

struct s_1458f2540_0 *sub_1458f2540(struct s_1458f2540_0 *a1, struct s_1458f2590_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1458f2590(a1, a2);
    }
    return a1;
}
