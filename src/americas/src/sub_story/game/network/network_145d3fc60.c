#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d3fc60(struct s_145d3fc60_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(a2 < 33), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
    }
    v4 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v4 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v4)) == 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
