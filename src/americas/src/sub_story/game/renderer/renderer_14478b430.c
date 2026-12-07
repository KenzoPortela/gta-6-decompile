#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b430.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14478b430(uint64_t a1, struct s_14478b430_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    sub_14249dfa0((void *)a2 + 24);
    a2->f0x4_32 = 0;
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
