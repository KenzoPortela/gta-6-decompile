#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e158a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e158a0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14a996574;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a996578, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_14a996578;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a996578 = v1;
    *(uint32_u *)&g_14a996570 = a1;
    return;
}
