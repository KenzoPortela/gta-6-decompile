#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d109b0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d109e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

int8_t sub_140d109b0(struct s_140d109b0_0 *a1)
{
    if ((uint8_t)sub_140d15840(a1->f0x18_64) == 0) {
        return sub_140d109e0(a1->f0x18_64);
    }
    return 1;
}
