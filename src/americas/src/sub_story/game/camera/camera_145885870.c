#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145885870(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149e8c704;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149e8c708, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149e8c708;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e8c708 = v1;
    *(uint32_u *)&g_149e8c700 = a1;
    return;
}
