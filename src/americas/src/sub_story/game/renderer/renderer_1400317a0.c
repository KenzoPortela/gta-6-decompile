#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29e0.h"

void sub_1400317a0(struct s_1400317a0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3, *v6;

    v1 = a1->f0x8_64 & 0xfffffffffffffffc;
    v2 = *(uint8_t *)(v1 + 11) + (uint32_t)*(uint8_t *)(v1 + 10);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v1 + 24);
    v4 = (uint32_t)a2 >> 2;
    v5 = 0;
    for (;;) {
        v6 = v3 + (v5 << 2);
        if ((*(uint32_u *)v6 & 0x7ff) == v4) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    sub_144fd2b30(a1, v6, a3); return;
}
