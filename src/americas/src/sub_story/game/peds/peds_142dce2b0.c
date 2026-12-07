#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dce2b0(uint64_t a1, struct s_142dce2b0_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    void *v3;
    uint32_t v4;

    v1 = a2->f0x40_64;
    a2->f0x3c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = a2->f0x30_64;
    a2->f0x2c_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v3 = (void *)a2->f0x8_64;
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        do {
            sub_140164010(*(uint64_u *)(v3 + v6));
            v6 = v6 + 16;
        } while (v5 != v6);
        v3 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
