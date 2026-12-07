#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void *sub_144eaa5a0(uint32_t a1)
{
    struct s_144eaa5a0_32 *v1;
    void *v2;

    v1 = (struct s_144eaa5a0_32 *)sub_144eaa5c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1f08_64;
    }
    return v2;
}
