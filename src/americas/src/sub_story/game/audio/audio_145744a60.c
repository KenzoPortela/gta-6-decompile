#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744a60.h"
#include "americas/src/sub_story/game/network/network_1412358a0.h"

void sub_145744a60(void *a1, void *a2, uint8_t a3)
{
    uint8_t local_28[17];

    sub_1412358a0(a1 + 336, local_28, a2);
    if (*(uint8_t *)&local_28[16] == 1) {
        *(uint8_t *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4) = a3;
    }
    return;
}
