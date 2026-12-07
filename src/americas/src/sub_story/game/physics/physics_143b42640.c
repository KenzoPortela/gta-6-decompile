#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b42640.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff4e0.h"

void sub_143b42640(struct s_143b42640_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_28[16];

    sub_140073530(local_28, a1->f0x30_32, a1->f0x34_32);
    if (a2 != 0) {
        sub_141fff4e0(local_28);
    }
    v1 = a1->f0x28_32;
    a1->f0x28_32 = a3 == 0 ? (v1 & 0xfeffefff) | 0x1000 : v1 | 0x1001000;
    return;
}
