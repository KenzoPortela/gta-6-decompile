#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e9eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"

void sub_1453e9eb0(void *a1)
{
    struct s_1453e9eb0_32 *v1;
    uint16_t v2, v4, v6, v7, v10;
    void *v3, *v5, *v8, *v9;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x14198_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x14188_64;
    v4 = v2;
    do {
        v5 = v3 + ((uint32_t)((uint64_t)v4 * 9) << 4);
        *(uint16_u *)(v5 + 97) = 1;
        v6 = *(uint32_u *)(v5 + 4);
        v7 = *(uint32_u *)v5;
        v8 = a1 + ((uint64_t)v7 << 2);
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        if (v7 != v6) {
            v9 = a1 + ((uint64_t)v6 << 2);
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        }
        v10 = *(uint16_u *)(v5 + 78);
        v4 = v10;
    } while (v4 != 0);
    return;
}
