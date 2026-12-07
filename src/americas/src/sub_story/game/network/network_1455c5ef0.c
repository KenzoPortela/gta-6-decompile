#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"

void sub_1455c5ef0(struct s_1455c5ef0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    a1->f0x68_f32 = a1->f0x68_f32 + *(float_u *)&g_14abbef4c;
    v1 = *(uint32_u *)&g_1492e0e48;
    v2 = atomic_and32((uint64_t)&a1->f0x14_32, v1);
    if (__builtin_expect(!!(a1->f0x60_8 == 1), 0)) {
        v3 = *(uint32_u *)&g_1492e0e4c;
        v4 = atomic_and32((uint64_t)&a1->f0x14_32, v3);
        return;
    }
    return;
}
