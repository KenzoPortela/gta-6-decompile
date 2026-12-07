#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416aa920.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1416aa9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416aa920(struct s_1416aa920_0 *a1)
{
    struct s_1416aa9b0_0 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1416aa9b0_0 *)a1->f0xb8_64;
    if (v1 != NULL) {
        sub_1416aa9b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    if (a1->f0xaa_16 != 0) {
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v3 = a1->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v4 = a1->f0x60_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
