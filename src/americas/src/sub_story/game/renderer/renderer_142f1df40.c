#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f1df40(uint64_t a1, struct s_142f1df40_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v6 = a2->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0xa_16 != 0) {
        v7 = a2->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
