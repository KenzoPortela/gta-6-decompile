#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8cd0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430d8cd0(struct s_1430d8cd0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    v3 = a1->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}
