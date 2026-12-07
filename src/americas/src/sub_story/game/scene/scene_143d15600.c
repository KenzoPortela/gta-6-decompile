#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d15600.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"

void sub_143d15600(struct s_143d15600_0 *a1, uint32_t a2)
{
    if (a2 == 3) {
        a1->f0x28_32 = (a1->f0x28_32 & 0xfffffff9) | a1->f0x30_32 | 4;
        a1->f0x94_32 = *(uint32_u *)&g_14abbef44;
    } else {
        if (a2 == 2) {
            a1->f0x28_32 = (a1->f0x28_32 & 0xfffffff9) | a1->f0x30_32 | 2;
            a1->f0x90_32 = *(uint32_u *)&g_14abbef44;
            return;
        }
        if (a2 == 1) {
            a1->f0x28_32 = (a1->f0x28_32 & 0xfffffff9) | a1->f0x30_32;
            return;
        }
    }
    return;
}
