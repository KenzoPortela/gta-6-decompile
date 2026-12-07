#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144805760.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144805760(struct s_144805760_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_144805760_32 *v5;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(2, v3 * 22);
    }
    v4 = (uint64_t)a3 * 22;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = v2 + v4;
        v6 = v3 * 22 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_64 = 0xffffffff0000ffff;
                v5->f0x8_32 = 0x4040000;
                v5->f0x14_16 = 0xffff;
            }
            v5 = (void *)v5 + 22;
            v6 = v6 - 22;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
