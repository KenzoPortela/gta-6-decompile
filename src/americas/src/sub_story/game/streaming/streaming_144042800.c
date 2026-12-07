#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144042800.h"

int32_t sub_144042800(void *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a1 == NULL;
    if ((v1 | (a2 < 2)) != 0) {
        v2 = 0;
    } else {
        v2 = *(uint16_u *)a1 == 0x5743;
    }
    if (((a2 < 4) | v1) != 0) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint64_t)((*(uint32_u *)a1 & 0xffffff) == 0x574343) * 5 - 1;
    }
    return v2 == 0 ? v3 : 3;
}
