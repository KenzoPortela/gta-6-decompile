#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408370.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"

uint64_t sub_141408370(struct s_141408370_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 136;
    v3 = 0;
    for (;;) {
        v4 = v2 + (uint64_t)*(uint8_t *)((void *)a1 + v3 + 12) * 56;
        if (*(uint32_u *)(v4 + 20) == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0;
        }
    }
    return sub_141637000(*(uint32_u *)(v4 + 16));
}
