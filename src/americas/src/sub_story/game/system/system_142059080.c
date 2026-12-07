#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142059080.h"
#include "americas/src/sub_story/game/renderer/renderer_141408be0.h"

void sub_142059080(struct s_142059080_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x8_16;
    if ((uint8_t)sub_141408be0(v1, a1->f0x18_16) == 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x10_64 + v2;
        if (*(uint16_u *)(v6 + 30) == 0) {
            *(uint32_u *)(a1->f0x0_64 + v3 + 8) = a1->f0x20_32;
        } else {
            *(uint128_t *)(a1->f0x0_64 + v3) = *(uint128_t *)*(uint64_u *)v6;
            v5 = a1->f0x8_16;
        }
        v4 = v4 + 1;
        v2 = v2 + 40;
        v3 = v3 + 16;
    } while (v4 < v5);
    return;
}
