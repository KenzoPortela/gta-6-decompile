#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145719ef0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"

void *sub_145719ef0(struct s_145719ef0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x4_32 > a2) {
        v1 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
        if (v1 != NULL) {
            return v1 + 16;
        }
    }
    return NULL;
}
