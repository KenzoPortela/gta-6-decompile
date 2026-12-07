#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b520.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14478b520(uint64_t a1, struct s_14478b520_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_14249dfa0((void *)a2 + 8); return;
}
