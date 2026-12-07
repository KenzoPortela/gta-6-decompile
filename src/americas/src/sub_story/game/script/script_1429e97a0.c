#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e97a0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"

void sub_1429e97a0(struct s_1429e97a0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x4a_8;
    a1->f0x4a_8 = v1 == 0 ? 0 : (uint32_t)(uint16_t)(v1 - 1);
    return;
}
