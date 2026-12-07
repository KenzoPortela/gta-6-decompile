#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda110.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int8_t sub_145eda110(struct s_145eda110_0 *a1, struct s_145eda110_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x50_8 | 1;
    a1->f0x50_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x10_8 << 1) & 2);
    a1->f0x50_8 = v2;
    v3 = (v2 & 0xfb) | ((a2->f0x10_8 << 1) & 4);
    a1->f0x50_8 = v3;
    v4 = (v3 & 0xf7) | ((a2->f0x10_8 << 1) & 8);
    a1->f0x50_8 = v4;
    v5 = (v4 & 0xef) | ((a2->f0x10_8 << 1) & 0x10);
    a1->f0x50_8 = v5;
    v6 = (v5 & 0xdf) | ((a2->f0x10_8 << 1) & 0x20);
    a1->f0x50_8 = v6;
    return v6;
}
