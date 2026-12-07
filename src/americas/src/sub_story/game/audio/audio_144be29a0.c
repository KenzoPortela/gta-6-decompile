#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be29a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

struct s_144be29a0_16 *sub_144be29a0(struct s_144be29a0_0 *a1)
{
    struct s_144be29a0_16 *v1;

    v1 = (struct s_144be29a0_16 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x14_32 = (v1->f0x14_32 & 0xefffffff) | (-(uint32_t)a1->f0x0_8 & 0x10000000);
    }
    return v1;
}
