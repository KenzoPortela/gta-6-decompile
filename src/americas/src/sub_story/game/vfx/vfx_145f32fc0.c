#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1453469c0.h"

void sub_145f32fc0(struct s_145f32fc0_0 *a1, uint8_t a2)
{
    void *v1, *v3;
    uint8_t v2;

    if (a2 < 5) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint32_t)a2 << 3);
    }
    v2 = a1->f0x1_8;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint32_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_8 = a2;
    return;
}
