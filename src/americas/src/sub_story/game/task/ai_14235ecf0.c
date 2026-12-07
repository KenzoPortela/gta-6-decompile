#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235ecf0.h"
#include "americas/src/sub_story/game/task/ai_14235eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14235ecf0(uint64_t a1, struct s_14235ecf0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x122_16 != 0) {
        v1 = a2->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14235eb90(a2);
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
