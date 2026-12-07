#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458d61b0(struct s_1458d61b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    if (a1->f0x4_32 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 3);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
