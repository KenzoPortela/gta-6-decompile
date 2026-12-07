#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5e90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t sub_141dd5e90(struct s_141dd5e90_0 *a1, uint16_t a2)
{
    int32_t v1;

    v1 = a1->f0x54_32;
    if (v1 != 32) {
        a1->f0x54_32 = v1 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v1 << 1) + 20) = a2;
    }
    return v1;
}
