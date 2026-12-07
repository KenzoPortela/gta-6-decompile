#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c13e70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c13e70(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v6;
    struct s_142c13e70_32 *v3, *v4, *v5;

    v1 = *(uint32_u *)&g_147c228b0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_147c228a8 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = v3;
    while (v4->f0x0_32 != a1) {
        v4 = (struct s_142c13e70_32 *)v4->f0x20_64;
        if (v4 == NULL) {
            return;
        }
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v5 = (struct s_142c13e70_32 *)v3->f0x20_64;
            if (v5 == NULL) {
                return;
            }
            if (v5->f0x0_32 != a1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 32;
        v3 = v5;
    }
    *(uint64_u *)v2 = v3->f0x20_64;
    v3->f0xc_32 = 0;
    v6 = (void *)v3->f0x10_64;
    if ((uint64_t)v3 + 24 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(v6);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    *(uint32_u *)&g_147c228b8 = *(uint32_u *)&g_147c228b8 - 1;
    return;
}
