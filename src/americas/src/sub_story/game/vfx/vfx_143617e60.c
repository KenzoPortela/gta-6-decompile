#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143617e60.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143617e60(uint32_t a1)
{
    struct s_143617e60_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = *(ptr_u *)&g_148ef8c38;
    if (((a1 != 1) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v3 + v5 + 16);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 76);
            }
            v5 = v5 + 40;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)&g_148ef8c38 = 0;
    return;
}
