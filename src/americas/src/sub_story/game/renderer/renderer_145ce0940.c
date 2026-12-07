#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0940.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

void sub_145ce0940(struct s_145ce0940_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    a1->f0x1d_8 = 1;
    if ((uint32_t)sub_144e66270(0xffffffff) != 0) {
        v1 = 0xffffffff;
    } else {
        sub_1450864d0(&g_147bd0b10, &local_1c);
        v1 = local_1c;
    }
    a1->f0x60_32 = v1;
    a1->f0x194_8 = a2;
    sub_14132ad80((void *)a1 + 104, 0xf911eba2);
    a1->f0x88_32 = 7;
    return;
}
