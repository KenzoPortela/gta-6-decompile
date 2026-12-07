#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145576fe0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"

void sub_145576fe0(void *a1, struct s_145576fe0_1 *a2)
{
    uint32_t v1;

    v1 = ((a2->f0x80_32 >> 3) & 0x80) + ((uint64_t)((a2->f0x7c_32 >> 7) & 3) << 1);
    *(uint32_u *)a1 = ((uint32_t)(uint8_t)sub_144eab5a0(a2) << 19) | v1;
    return;
}
