#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326d970.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"

void sub_14326d970(struct s_14326d970_0 *a1, struct s_14326d970_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v9, v10, v11;
    uint16_t v2, v8;
    struct s_144e6cf90_0 *v6;

    v1 = a3;
    if ((uint8_t)sub_144fd8570(a1, a3) == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_1484063ba;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        v4 = *(uint64_u *)(a1->f0x8_64 + (v1 << 3));
        v5 = (uint64_t)a2 + (v3 << 3) + 64;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a2, v2, 0);
            *(uint16_u *)((void *)a2 + (v3 << 1) + 0x6200) = 0;
        }
    }
    v6 = *(ptr_u *)(a1->f0x68_64 + (v1 << 3));
    v7 = sub_144e6cf90(v6);
    v8 = *(uint16_u *)&g_1484063c0;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = *(uint64_u *)(*(uint64_u *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 3)) + 40);
        v11 = (uint64_t)a2 + (v9 << 3) + 64;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(a2, v8, 0);
            *(uint16_u *)((void *)a2 + (v9 << 1) + 0x6200) = 0;
        }
    }
    return;
}
