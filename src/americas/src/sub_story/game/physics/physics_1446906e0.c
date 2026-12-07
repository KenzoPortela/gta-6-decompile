#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446906e0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"

void sub_1446906e0(struct s_1446906e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x340_32;
    if (!((v1 >> 8) & 1)) {
        a1->f0x340_32 = v1 | 0x100;
    }
    a1->f0x34a_8 = a1->f0x34a_8 | 4;
    a1->f0x353_8 = a1->f0x353_8 | 0x20;
    return;
}
