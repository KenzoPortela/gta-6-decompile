#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d426d0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d426d0(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 6) + (v1 << 2));
    v3 = *(uint32_u *)&g_14840643c;
    v4 = *(ptr_u *)&g_148406440;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, v4, ((uint64_t)v3 << 6) + ((uint64_t)v3 << 2));
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_148406440 = v2;
    *(uint32_u *)&g_148406438 = a1;
    return;
}
