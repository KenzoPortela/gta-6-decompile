#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e38ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"

int8_t sub_144e38ea0(uint16_t a1)
{
    struct s_144e38ea0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e38ea0_32 *)sub_144e385d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x462_8;
    }
    return v2;
}
