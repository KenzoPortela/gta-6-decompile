#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467270.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143467270(uint64_t a1, struct s_143467270_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_143466c00((void *)a2 + 16);
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}
