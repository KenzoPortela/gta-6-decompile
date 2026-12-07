#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edfe0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"

void sub_1429edfe0(struct s_1429edfe0_0 *a1, uint8_t a2)
{
    a1->f0x3c_8 = a1->f0x3c_8 | (uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}
