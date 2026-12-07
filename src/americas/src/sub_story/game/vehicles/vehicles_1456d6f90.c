#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6f90.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456d6f90(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149c37770;
    v2 = (void *)sub_144d9c140(4, (int64_t)a1 << 2);
    memcpy(v2, v1, (uint64_t)a2 << 2);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149c37780 = a1;
    *(ptr_u *)&g_149c37770 = v2;
    return;
}
