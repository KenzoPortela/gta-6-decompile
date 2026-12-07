#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c00.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141985c00(struct s_141985c00_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v3;

    sub_141089da0(a1);
    a1->f0x10_64 = (uint64_t)a2;
    if (a1->f0xa_16 >= a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)sub_144d9c140(4, (int64_t)(int32_t)a3 << 2);
    if (v1 != 0) {
        memcpy(v3, v2, (uint32_t)v1 << 2);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a3;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
