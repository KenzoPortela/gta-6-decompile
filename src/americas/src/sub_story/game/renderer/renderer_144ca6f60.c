#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6f60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ca6f60(uint64_t a1, struct s_144ca6f60_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
