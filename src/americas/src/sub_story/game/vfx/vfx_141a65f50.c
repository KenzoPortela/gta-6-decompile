#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/scene/scene_141858b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_141a65f50(struct s_141a65f50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6;
    uint32_t v7, v8;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a4;
    v2 = -a4 & (uint32_t)(a2 + v1 - 1);
    v3 = a3 * a2 + v2;
    v4 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), v3, v1);
    a1->f0x0_64 = (uint64_t)v4;
    memset(v4, 0, v2);
    if (a2 > 0x1ffff) {
        return;
    }
    v5 = (void *)(v2 + a1->f0x0_64);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = a2;
    if (a2 < 2) {
        v6 = v5;
    } else {
        v7 = 1;
        v6 = v5;
        do {
            *(uint32_u *)v6 = v7;
            v8 = v7 + 1;
            v6 = v5 + a1->f0x18_32 * v7;
            v7 = v8;
        } while (v7 < a1->f0x1c_32);
    }
    *(uint32_u *)v6 = 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}
