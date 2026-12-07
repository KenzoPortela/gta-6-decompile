#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1405dc830(uint32_t a1, int32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_28[16];

    v1 = (void *)g_149e25dc0 + ((int64_t)a2 << 3);
    if (*(uint64_u *)v1 == 0) {
        *(uint128_t *)local_28 = 0;
        sub_1405dc890(a1, v1, local_28, 1);
        sub_1407b0760(local_28);
        v2 = *(uint64_u *)&local_28[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)v1 != 0;
    } else {
        v3 = 1;
    }
    return v3;
}
