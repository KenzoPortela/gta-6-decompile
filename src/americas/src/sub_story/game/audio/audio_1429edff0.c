#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429edff0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"

int8_t sub_1429edff0(struct s_1429edff0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = ~(uint8_t)((uint32_t)1 << (a2 & 0x1f));
    a1->f0x3c_8 = a1->f0x3c_8 & v1;
    return v1;
}
