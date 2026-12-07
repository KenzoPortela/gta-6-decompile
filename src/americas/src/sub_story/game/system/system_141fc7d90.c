#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void *sub_141fc7d90(uint32_t a1)
{
    struct s_141fc7d90_32 *v1;
    void *v2;

    v1 = (struct s_141fc7d90_32 *)sub_145049640(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 3288);
    }
    return v2;
}
