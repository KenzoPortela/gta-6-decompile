#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145425720.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_145425720(struct s_145425720_0 *a1, struct s_145425720_1 *a2)
{
    struct s_145425720_32 *v1;
    struct s_145425720_33 *v2;
    uint8_t local_8[6];

    v1 = (struct s_145425720_32 *)a2->f0x8_64;
    if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2 = (struct s_145425720_33 *)a1->f0x8_64;
        *(uint16_u *)&local_8[4] = a2->f0x1c_16;
        *(uint32_u *)local_8 = a2->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v1, local_8, 259);
    }
    return;
}
