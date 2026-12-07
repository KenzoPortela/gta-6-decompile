#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cbe070.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"

int8_t sub_144cbe070(struct class_146720e30 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)((void *)a1 + (uint64_t)a2 * 48 + 1504);
    return (v1 == 4) | (v1 == 1);
}
