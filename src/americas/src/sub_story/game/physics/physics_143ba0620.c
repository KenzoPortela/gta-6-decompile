#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ba0620(uint64_t a1, struct s_143ba0620_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    uint16_t v2;
    void *v3;

    v1 = a2->f0x18_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v2 << 6;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v3 + v5 + 8);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
        }
        v5 = v5 + 64;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
