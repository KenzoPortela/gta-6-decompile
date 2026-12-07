#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143995db0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

int8_t sub_143995db0(struct s_143995db0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = VCALL(a2, 3)(a2);
    v2 = (v1 == a1->f0x8_64) & (v1 != 0);
    if (v2 == 1) {
        *(uint8_t *)a1->f0x0_64 = 0;
    }
    return v2;
}
