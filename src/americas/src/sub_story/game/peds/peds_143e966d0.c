#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e966d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

void sub_143e966d0(uint32_t a1, uint8_t a2)
{
    struct s_143e966d0_32 *v1;

    v1 = (struct s_143e966d0_32 *)sub_141397390(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return;
    }
    sub_142f52320(v1, a2); return;
}
