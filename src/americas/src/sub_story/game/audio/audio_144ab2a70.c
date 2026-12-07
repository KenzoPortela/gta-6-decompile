#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

void sub_144ab2a70(void *a1, uint64_t a2)
{
    struct s_144ab2a70_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ab2a70_32 *)sub_1400bf810(a2, 0, 0);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 5) {
        v2 = 0;
    } else {
        v2 = v1->f0x118_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
