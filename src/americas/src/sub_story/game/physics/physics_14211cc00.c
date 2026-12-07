#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cc00.h"
#include "americas/src/sub_story/game/physics/physics_14211cbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"

int32_t sub_14211cc00(struct s_144da2980_0 *a1, uint32_t a2)
{
    struct s_14211cc00_32 *v1;

    v1 = (struct s_14211cc00_32 *)sub_144da2980(a1);
    return *(uint32_u *)(v1->f0x30_64 + ((uint64_t)(v1->f0x56_16 + a2) << 3) + 4);
}
