#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ffbd40(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_147f4b634;
    v3 = *(ptr_u *)&g_147f4b638;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 + 8);
                *(uint64_u *)(v6 + 16) = *(uint64_u *)(v7 + 16);
                *(uint32_u *)(v6 + 24) = *(uint32_u *)(v7 + 24);
                *(uint8_t *)(v6 + 28) = 0;
            }
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147f4b638 = v1;
    *(uint32_u *)&g_147f4b630 = a1;
    return;
}
