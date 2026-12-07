#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668820.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"

void sub_144668820(void *a1)
{
    struct s_144668820_33 *v1;

    v1 = (struct s_144668820_33 *)sub_1400f7490(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14411b450(v1, v1->f0x40_8 == 0, 1); return;
}
