#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fdb0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14223fdb0(struct s_14223fdb0_0 *a1, uint32_t a2)
{
    struct s_14139b230_0 *v1, *v4, *v6, *v7, *v9;
    uint64_t v2, v5, v8;
    uint32_t v3;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (struct s_14139b230_0 *)sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_14139b230_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = v1;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_141a0c910(v6, v7);
            }
            v6 = (void *)v6 + 12;
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
        do {
            sub_14139b230(v4);
            v4 = (void *)v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    v9 = (struct s_14139b230_0 *)a1->f0x8_64;
    if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
