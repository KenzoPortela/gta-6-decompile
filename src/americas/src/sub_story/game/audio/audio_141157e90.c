#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141157e90.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t sub_141157e90(uint64_t a1)
{
    struct s_140271460_0 *v1;

    v1 = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140271460)(v1, 1);
}
