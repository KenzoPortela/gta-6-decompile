#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140233920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_140233920(struct s_140233930_0 *a1)
{
    return sub_140233930(a1);
}

int8_t sub_140233930(struct s_140233930_0 *a1)
{
    uint8_t v1;
    struct s_140233930_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140233930_32 *)sub_144e59150(a1->f0x9c_32);
        v1 = v2->f0x14_8 & 1;
    }
    return v1;
}
