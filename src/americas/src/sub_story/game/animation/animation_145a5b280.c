#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b280.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a5b280(void)
{
    struct s_145a5b2b0_0 *v1;

    v1 = (struct s_145a5b2b0_0 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145a5b2b0(v1);
    }
    *(ptr_u *)&g_147bc7fe0 = v1;
    return;
}

struct s_145a5b2b0_0 *sub_145a5b2b0(struct s_145a5b2b0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    return a1;
}
