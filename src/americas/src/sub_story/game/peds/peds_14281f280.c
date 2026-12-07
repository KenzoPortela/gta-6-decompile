#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f280.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281f280(uint64_t a1, struct s_14281f280_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0xa_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x0_64;
    v7 = (uint64_t)v5 * 40;
    v8 = 0;
    do {
        sub_140164010(*(uint64_u *)(v6 + v8 + 8));
        v8 = v8 + 40;
    } while (v7 != v8);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
