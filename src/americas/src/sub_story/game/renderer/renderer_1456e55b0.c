#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e55b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/control/control_1409cf5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456e55b0(struct s_1456e55b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9, v12, v13;
    uint32_t v3;
    void *v4, *v10, *v11;
    struct s_140c4eb90_0 *v6;
    struct s_140c4eb90_1 *v7;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = (struct s_140c4eb90_0 *)(v2 + 8);
        v7 = v4 + 8;
        v8 = v5;
        do {
            if ((uint64_t)v6 != 8) {
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)((void *)v7 - 8);
                *(uint128_u *)v6 = 0;
                sub_140c4eb90(v6, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = v4 + v9;
            *(uint32_u *)(v10 + 12) = 0;
            v11 = v10 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
