#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void *sub_14532e230(struct s_14532e230_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x110_64;
    v2 = a1->f0x118_64;
    return (void *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2192) != a1->f0x58_64 ? v1 : (v2 == 0 ? v1 : v2));
}
