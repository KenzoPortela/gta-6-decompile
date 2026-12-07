#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410b70.h"
#include "americas/src/sub_story/game/task/ai_1416abb80.h"
#include "americas/src/sub_story/game/task/ai_1416ad0c0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143410b70(uint64_t a1, struct s_143410b70_1 *a2)
{
    uint64_t v1, v2, v3;

    sub_1416abb80((void *)a2 + 264);
    v1 = a2->f0x110_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x110_64 = 0;
    sub_14340d100((void *)a2 + 248);
    v2 = a2->f0x100_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x100_64 = 0;
    sub_14340d320((void *)a2 + 16);
    sub_1416ad0c0(a2);
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
