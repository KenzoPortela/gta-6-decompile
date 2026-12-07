#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83120.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_141d83120(struct s_141d83120_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            sub_14525fbb0(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
