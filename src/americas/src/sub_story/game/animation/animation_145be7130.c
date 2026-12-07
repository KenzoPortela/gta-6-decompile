#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7130.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/network/network_141ddf8c0.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/physics/physics_1436191e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145be7130(void)
{
    struct s_1436191e0_0 *v1;
    struct s_145be7130_32 *v2;

    v1 = *(ptr_u *)&g_148ef9b40;
    if (v1 != NULL) {
        sub_1436191e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = (struct s_145be7130_32 *)sub_144f97130(56);
    if (v2 != NULL) {
        v2->f0x28_64 = 0;
        v2->f0x30_32 = 0;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x20_8 = 1;
    }
    *(ptr_u *)&g_148ef9b40 = v2;
    sub_141ddf8c0(); return;
}
