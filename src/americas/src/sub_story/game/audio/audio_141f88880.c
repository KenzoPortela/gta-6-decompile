#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f88880.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int8_t sub_141f88880(uint32_t a1)
{
    struct s_141f88880_32 *v1;
    uint8_t v2;

    v1 = (struct s_141f88880_32 *)sub_144eaa5c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1f08_64 != 0;
    }
    return v2;
}
