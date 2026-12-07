#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da61a0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/system/system_142474970.h"

void sub_144da61a0(struct s_144da61a0_0 *a1)
{
    if (a1->f0x1b1a0_32 != 0) {
        sub_144da61b0(a1); return;
    }
    return;
}

void sub_144da61b0(struct s_144da61b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_142474a90(a1);
        v1 = (void *)a1->f0x48_64;
    }
    VCALL(v1, 146)(v1, a1->f0x1b1a0_32, (void *)a1 + 160);
    a1->f0x1b1b0_64 = 0;
    *(uint128_u *)&a1->f0x1b1a0_32 = 0;
    return;
}
