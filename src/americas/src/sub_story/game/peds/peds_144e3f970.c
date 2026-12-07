#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"

int8_t sub_144e3f970(struct s_144e3f970_0 *a1, int16_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == -1) {
        return 1;
    }
    return *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)a2 << 1)) == 0xffff;
}
