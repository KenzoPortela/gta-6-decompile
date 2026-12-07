#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f1f1e0(uint64_t a1, struct s_142f1f1e0_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    uint16_t v2;
    void *v3, *v6, *v7;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)v2 * 24;
    v5 = 0;
    do {
        v6 = v3 + v5;
        *(uint32_u *)(v6 + 12) = 0;
        v7 = v6 + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v6 + 8) = 0;
        *(uint64_u *)v7 = 0;
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
