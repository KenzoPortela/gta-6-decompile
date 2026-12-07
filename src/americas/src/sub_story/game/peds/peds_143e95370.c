#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95370.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

void sub_143e95370(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143e95370_32 *v1;

    v1 = (struct s_143e95370_32 *)sub_141397390(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return;
        }
    }
    if (v1->f0x2b58_32 == 1) {
        sub_142f50c30(v1, a2); return;
    }
    return;
}
