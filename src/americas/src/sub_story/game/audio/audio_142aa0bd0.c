#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0bd0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

struct s_140e81040_0 *sub_142aa0bd0(struct s_142aa0bd0_0 *a1)
{
    struct s_140e81040_0 *v1;

    v1 = (struct s_140e81040_0 *)sub_1451dc190(a1->f0x30_64);
    if (v1 == NULL) {
        return v1;
    }
    return sub_140e81040(v1);
}
