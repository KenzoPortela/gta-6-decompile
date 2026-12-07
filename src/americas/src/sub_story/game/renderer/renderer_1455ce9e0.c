#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ce9e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"

void sub_1455ce9e0(struct s_1455ce9e0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0xce_8 = (a1->f0xce_8 & 0xef) | (a2 << 4);
    v1 = a1->f0x80_64 + 27;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfd) | (a2 << 1);
    return;
}
