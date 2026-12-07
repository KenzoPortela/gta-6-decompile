#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_14003eee0(uint32_t a1, struct s_140d15620_1 *a2)
{
    struct s_14003eee0_32 *v1;

    v1 = (struct s_14003eee0_32 *)sub_144fc0920(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140d153c0(v1->f0x14_32, v1->f0x18_64, a2);
    }
    return 0;
}
