#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb0b10.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"

void *sub_144eb0b10(struct s_144eb0b10_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144eb0b40(a1->f0x8_16, a1->f0x10_32, a2);
    return (void *)(((uint64_t)(uint32_t)v1 << 3) + a1->f0x0_64);
}

int32_t sub_144eb0b40(uint16_t a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;

    v1 = ~a3 + a2;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = v1 + (uint32_t)sub_144e50630(a1);
    }
    return v2;
}
