#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140604d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_140604d40(void)
{
    sub_140604d50();
    return 1;
}

void sub_140604d50(void)
{
    uint32_t v1, v4;
    struct s_140604d50_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0244b8;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(&g_14a024230, v4);
            v6 = v2->f0x8_64;
            v7 = sub_144da24a0(&g_14a024230, v4);
            VCALL(v5, 10)(v5, v7, v6, v4);
            v2 = (void *)v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}
