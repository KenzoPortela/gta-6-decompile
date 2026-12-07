#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ec60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334ec60(struct s_14334ec60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        if (a1->f0x22_16 != 0) {
            v2 = a1->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(a1->f0x18_64 + v4 + 8);
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
