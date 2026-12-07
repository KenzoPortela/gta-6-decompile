#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f080.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"

void sub_145f3f080(uint64_t a1, struct s_145f3f080_1 *a2)
{
    if ((a2->f0x30_32 & 4) != 0) {
        a2->f0x30_32 = a2->f0x30_32 & 0xfffffffb;
        sub_1455ea5d0((void *)a2 + 368);
    }
    return;
}
