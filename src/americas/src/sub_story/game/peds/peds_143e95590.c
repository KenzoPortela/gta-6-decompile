#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95590.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

void sub_143e95590(uint32_t a1, uint8_t a2)
{
    struct s_143e95590_32 *v1;

    v1 = (struct s_143e95590_32 *)sub_141397390(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return;
    }
    sub_142f522c0(v1, a2); return;
}
