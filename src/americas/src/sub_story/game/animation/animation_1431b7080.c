#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b7080.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4cb0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

void sub_1431b7080(struct s_1431b7080_0 *a1)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (a1->f0xb4_8 != 0) {
        a1->f0xb0_32 = 7;
        return;
    }
    if (a1->f0xb0_32 == 7) {
        return;
    }
    if (a1->f0x2c_32 != 0) {
        v1 = (void *)a1 + 48;
        v2 = 0;
        do {
            sub_145364dc0(v1, 7);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x2c_32);
    }
    a1->f0xb0_32 = 7;
    return;
}
