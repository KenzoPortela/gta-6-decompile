#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"

int8_t sub_14528b2d0(struct s_14528b2d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x38_32;
    v2 = sub_14528b300(a1->f0x36_8, v1);
    if ((uint8_t)v2 != 0) {
        a1->f0x38_32 = v1 + 1;
    }
    return v2;
}

int8_t sub_14528b300(uint8_t a1, int32_t a2)
{
    return ((a2 < 32) | ~a1) & 1;
}
