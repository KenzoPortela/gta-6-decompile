#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cacd0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457cacd0(struct s_1457cacd0_0 *a1)
{
    int32_t v1, v3;
    void *v2, *v5;
    uint64_t v4;

    v1 = a1->f0x0_32;
    if (v1 != 1) {
        v2 = (void *)a1 + v1;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x4_32;
    if (v3 != 1) {
        v4 = v3 + (uint64_t)a1;
        v5 = (void *)(v4 + 4);
        if (v4 != -4) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
