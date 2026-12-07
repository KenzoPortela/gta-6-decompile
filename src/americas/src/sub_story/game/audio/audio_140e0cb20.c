#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_140e0cb20(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint16_t a6)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint8_t local_1c8[400];

    v1 = a6;
    v2 = a5;
    sub_140216c50(local_1c8, a1);
    *(uint16_u *)&local_1c8[372] = v1;
    v3 = (void *)sub_141016b00(local_1c8, a2, a3, a4, v2, 0);
    *(uint32_u *)&local_1c8[388] = 0;
    v4 = *(uint64_u *)&local_1c8[392];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_1c8[384] = 0;
    *(uint64_u *)&local_1c8[392] = 0;
    *(uint32_u *)&local_1c8[356] = 0;
    v5 = *(uint64_u *)&local_1c8[360];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return v3;
}
