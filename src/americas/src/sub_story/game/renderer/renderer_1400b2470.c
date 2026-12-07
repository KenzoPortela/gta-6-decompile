#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"

void *sub_1400b2470(struct s_1400b2470_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;
    bool v4;
    void *v5;

    v1 = a2;
    do {
        v2 = a1->f0x49c0_64;
        *(uint16_u *)((void *)a1 + (v1 << 1) + 0x49c8) = v2;
        v3 = atomic_cas64((uint64_t)&a1->f0x49c0_64, v2, (((uint32_t)v2 << 16) | (v2 & 0xffffffff00000000) | v1) + 0x100000000);
        v4 = v2 == v3;
        v5 = (void *)(v4 ? v2 : v3);
    } while (v2 != v3);
    return v5;
}
