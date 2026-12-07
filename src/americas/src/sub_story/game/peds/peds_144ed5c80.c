#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"

int32_t sub_144ed5c80(struct s_144ed5c80_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if ((int32_t)a2 < 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x83c_8 > a2;
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    return (int32_t)*(int8_t *)((void *)a1 + a2 + 2056);
}
