#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142008b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034900.h"
#include "americas/src/sub_story/game/network/network_141d66380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142008b50(struct s_142008b50_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v8;
    uint32_t v2;
    void *v6, *v7;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = a1->f0x8_64 + 24;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_1463da658;
                v7 = (void *)(v4 + v5);
                *(uint64_u *)(v6 + 8) = *(uint64_u *)(v7 - 16);
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 - 8);
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v7;
                *(uint8_t *)(v6 + 28) = *(uint8_t *)(v7 + 4);
            }
            v5 = v5 + 32;
        } while (v3 != v5);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
