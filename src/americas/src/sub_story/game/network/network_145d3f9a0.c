#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d3f9a0(void)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint32_u *)&g_14800a258;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14800a25c;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(ptr_u *)&g_14800a260;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v3 = *(ptr_u *)&g_14800a260;
        memcpy(v5, v3, (uint64_t)*(uint32_u *)&g_14800a25c << 3);
        v4 = v2;
        v6 = v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_14800a260 = v5;
    *(uint32_u *)&g_14800a258 = v6;
    return;
}
