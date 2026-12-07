#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14497a000(struct s_14497a000_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v6, *v7, *v8;
    uint8_t v2;
    uint64_t v4, v5;

    if (a2 < 14) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint32_t)a2 << 3);
    }
    v2 = a1->f0x1_8;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                sub_144df8490(v6, *(uint32_u *)v7);
                *(uint16_u *)(v6 + 4) = *(uint16_u *)(v7 + 4);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_8 = a2;
    return;
}
