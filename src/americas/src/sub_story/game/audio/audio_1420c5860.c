#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5860.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t sub_1420c5860(uint64_t a1)
{
    struct s_1420c5860_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420c5860_32 *)sub_144f96a30(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
