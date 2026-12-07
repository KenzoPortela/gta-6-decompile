#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145da2310.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145da2310(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_149271d74;
    v3 = *(ptr_u *)&g_149271d78;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149271d78 = v1;
    *(uint32_u *)&g_149271d70 = a1;
    return;
}
