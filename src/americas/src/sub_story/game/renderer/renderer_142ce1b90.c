#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_142ce1b90(struct s_142ce1b90_0 *a1, uint32_t a2, uint64_t a3)
{
    if (a1->f0xfb0_32 == 0) {
        a1->f0xfb0_64 = a2 | (a3 << 32);
        return;
    }
    return;
}
