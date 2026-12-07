#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0d0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256e0d0(void)
{
    uint64_t v1, v2;

    CloseHandle(*(uint64_u *)&g_149c3a888);
    v1 = *(uint64_u *)&g_149c3a8c0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_149c3a8a0);
    }
    if (*(uint16_u *)&g_149c3787a != 0) {
        v2 = *(uint64_u *)&g_149c37870;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
