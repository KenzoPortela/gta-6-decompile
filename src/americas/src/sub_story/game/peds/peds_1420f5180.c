#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f5180.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

int8_t sub_1420f5180(void)
{
    struct s_1420f5180_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420f5180_32 *)sub_140bf1b30();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xb26e_8 & 4) >> 2;
    }
    return v2;
}
