#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5820.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_141dfeee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f46e0.h"
#include "americas/src/sub_story/game/network/network_145b35bd0.h"

void sub_143bb5820(void)
{
    struct s_143bb5820_32 *v1;

    sub_145b35bd0();
    v1 = *(ptr_u *)&g_14929a660;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458f4880(v1->f0x0_64, v1->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_14929a660 = 0;
    return;
}
