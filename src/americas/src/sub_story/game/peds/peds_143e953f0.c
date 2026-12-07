#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e953f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"

void sub_143e953f0(uint32_t a1, uint8_t a2)
{
    struct s_143e953f0_32 *v1;

    v1 = (struct s_143e953f0_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0 && v1->f0x2b58_32 == 1) {
        if ((uint8_t)sub_1452dd4c0(v1->f0xb1b4_32, v1->f0xb1b8_32) != 0) {
            sub_142f47c80(v1, a2); return;
        }
    }
    return;
}
