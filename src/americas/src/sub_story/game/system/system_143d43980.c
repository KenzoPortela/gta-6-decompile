#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d43980.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d43980(struct s_143d43980_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12;
    void *v2, *v8, *v9;
    struct s_143d43980_32 *v11;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 2) + (v5 << 3);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 8);
                *(uint64_u *)v8 = *(uint64_u *)v9;
            }
            v7 = v7 + 12;
        } while (v6 != v7);
    }
    if (a3 != a2) {
        v10 = (v5 << 2) + (v5 << 3);
        v11 = (struct s_143d43980_32 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_16 = 0xffff;
            }
            v11 = (void *)v11 + 12;
            v12 = v12 - 12;
        } while (v12 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
