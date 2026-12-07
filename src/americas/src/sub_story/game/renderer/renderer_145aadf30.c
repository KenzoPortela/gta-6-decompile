#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadf30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214b0.h"
#include "americas/src/sub_story/game/peds/peds_142d9f040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145aadf30(struct s_145aadf30_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x64_32 = 0;
    a1->f0x69_8 = 0;
    a1->f0x34_32 = 0;
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_141d214b0(a1, 0);
    sub_141d214b0(a1, 1); return;
}
