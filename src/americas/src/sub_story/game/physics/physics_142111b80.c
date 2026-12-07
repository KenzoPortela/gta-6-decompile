#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111b80.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/renderer/renderer_14140d130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142111b80(struct s_142111b80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_14140f200_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 << 6;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                sub_14140f200(v5);
            }
            v5 = (void *)v5 + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
