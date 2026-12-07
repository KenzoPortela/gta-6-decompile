#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143762290.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143762290(uint64_t a1, struct s_143762290_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x0_64;
    v8 = (uint32_t)v6 << 4;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v7 + v9);
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
