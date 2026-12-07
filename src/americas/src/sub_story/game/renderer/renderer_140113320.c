#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"

void sub_140113320(struct s_140113320_0 *a1, struct s_140113320_1 *a2, uint32_t a3)
{
    if (a1->f0xbd8_32 == 0) {
        if ((uint8_t)sub_144fbd200(a1) != 0 || (a1->f0xc7_8 & 0x20) != 0) {
            sub_1452e2fd0(a1, a2, a3); return;
        }
    }
    a2->f0x0_32 = 0;
    return;
}
