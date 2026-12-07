#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f4fe0.h"
#include "americas/src/sub_story/game/audio/audio_1417acb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458f4fe0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14aa282f4;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, *(uint64_u *)&g_14aa282f8, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_14aa282f8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14aa282f8 = v1;
    *(uint32_u *)&g_14aa282f0 = a1;
    return;
}
