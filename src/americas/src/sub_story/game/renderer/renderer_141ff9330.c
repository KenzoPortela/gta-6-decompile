#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9330.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t sub_141ff9330(uint32_t a1, uint32_t a2)
{
    struct s_141ff9330_32 *v1;
    uint32_t v2;

    v1 = (struct s_141ff9330_32 *)sub_144da0df0(a1);
    v2 = (a2 >> 10) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1->f0x28_8 >> 4));
}
