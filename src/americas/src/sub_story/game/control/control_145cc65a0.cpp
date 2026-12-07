#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc65a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"

int8_t class_146260250::vf164(struct s_145cc65a0_1 *a2, void *a3)
{
    sub_14123c620(((struct class_14625cbb0 *)(this)), (uint16_t)(this->f0x110_32 + 1));
    this->f0x130_32 = a2->f0x130_32;
    this->f0xf8_32 = a2->f0xf8_32;
    *(uint8_t *)a3 = 1;
    return 1;
}
