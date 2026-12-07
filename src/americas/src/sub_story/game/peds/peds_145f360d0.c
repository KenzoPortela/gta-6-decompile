#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f360d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"

int8_t sub_145f360d0(struct s_145f360d0_0 *a1)
{
    struct s_145f360d0_32 *v1;
    uint128_t local_18;

    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        local_18 = *(uint128_u *)a1;
        v1 = (struct s_145f360d0_32 *)sub_141a0d960(&local_18);
        if (v1 != NULL) {
            return v1->f0x1d8_8 ^ 1;
        }
    }
    return 0;
}
