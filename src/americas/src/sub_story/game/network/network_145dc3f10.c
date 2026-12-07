#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3f10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1420a1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_145dc3f10(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1498fa188;
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)sub_144fac3c0(sub_144fc99c0(0, 0), v2, 8);
    memcpy(v3, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_140093420(sub_144fc99c0(0, 0), v1);
    }
    *(uint16_u *)&g_1498fa198 = a1;
    *(ptr_u *)&g_1498fa188 = v3;
    return;
}
