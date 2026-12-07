#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1eeb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"

int32_t sub_143c1eeb0(uint32_t a1)
{
    struct s_143c1eeb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c1eeb0_32 *)sub_141979c80(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0xa0_32;
    }
    return v2;
}
