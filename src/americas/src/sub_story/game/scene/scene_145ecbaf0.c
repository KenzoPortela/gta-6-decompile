#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbaf0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"

void sub_145ecbaf0(uint8_t a1, uint8_t a2, struct s_145ecbaf0_2 *a3)
{
    if ((a2 & 1) != 0) {
        if ((a1 & 0xc0) == 0) {
            a3->f0x48_64 = a3->f0x48_64 | ((uint64_t)1 << (a1 & 0x3f));
            return;
        }
    } else if ((a1 & 0xc0) == 0) {
        a3->f0x48_64 = a3->f0x48_64 & rol64(0xfffffffffffffffe, a1 & 0x3f);
    }
    return;
}
