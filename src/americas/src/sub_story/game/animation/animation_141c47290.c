#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f466b0.h"

void sub_141c47290(struct s_141c47290_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        sub_144f466b0(a1); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 * 416;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (__builtin_expect(!!(*(uint8_t *)(v5 + 400) != 1), 1)) {
            v6 = 0;
        } else {
            v6 = *(uint128_t *)*(uint64_u *)(v5 + 352);
        }
        *(uint64_u *)(v5 + 380) = v6;
        *(uint32_u *)(v5 + 388) = (uint32_t)(v6 >> 64);
        v4 = v4 + 416;
        if (v3 == v4) {
            sub_144f466b0(a1); return;
        }
    }
}
