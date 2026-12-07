#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

void *sub_144fe4780(struct s_144fe47a0_0 *a1)
{
    struct s_144fe4780_32 *v1;

    v1 = (struct s_144fe4780_32 *)sub_144fe47a0(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}
