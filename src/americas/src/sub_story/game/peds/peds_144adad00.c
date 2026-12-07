#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adad00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void *sub_144adad00(struct s_144adad00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    *(float_u *)v1 = *(float_u *)v1 + *(float_u *)a1->f0x8_64;
    return v1;
}
