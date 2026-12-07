#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db22e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145db22e0(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, v1 * 9 + v1 * 18 + v1);
    v3 = *(uint32_u *)&g_1498ada7c;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_1498ada80, (uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3);
    }
    v4 = *(uint64_u *)&g_1498ada80;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1498ada80 = v2;
    *(uint32_u *)&g_1498ada78 = a1;
    return;
}
