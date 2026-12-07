#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420404f0.h"
#include "americas/src/sub_story/game/scene/scene_140956e10.h"

int8_t sub_1420404f0(struct s_1420404f0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140956e40(a1->f0x58_32, *(uint64_u *)a2);
    return (uint8_t)v1 & (uint8_t)((a1->f0xd4_32 >> 18) & 1);
}
