#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"

int8_t sub_144e737c0(struct s_144e737f0_0 *a1, struct s_144e737f0_1 *a2, uint32_t a3)
{
    struct s_144e737c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e737c0_32 *)sub_144e737f0(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0xa9_8 & 2) >> 1;
    } else {
        v2 = 0;
    }
    return v2;
}
