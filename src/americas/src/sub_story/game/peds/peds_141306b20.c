#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141306b20.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

int8_t sub_141306b20(void *a1, struct s_144ec9ae0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_228[16];
    uint8_t local_218[512];

    *(ptr_u *)&local_228[8] = local_218;
    *(uint64_u *)local_228 = 64;
    sub_144ec9ae0(a1, a2, local_228, a3);
    v1 = *(uint32_u *)&local_228[4];
    *(uint32_u *)&local_228[4] = 0;
    v2 = *(uint64_u *)&local_228[8];
    if ((uint64_t)local_218 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}
