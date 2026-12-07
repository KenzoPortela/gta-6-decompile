#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143e26330.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_141bc6450.h"

uint64_t sub_143e26330(uint64_t a1, struct s_143e26330_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        sub_141bc6450(a2->f0x20_64, v1);
    }
    return sub_1403c9020(a2);
}
