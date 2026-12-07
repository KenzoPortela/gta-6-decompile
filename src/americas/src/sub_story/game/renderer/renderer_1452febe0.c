#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1452febe0(struct s_1452febe0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 1);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
