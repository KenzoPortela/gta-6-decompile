#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cdd20.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"

int32_t sub_1456cdd20(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_48[40];

    v1 = (uint32_t)sub_1456cdda0(a2);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_48[32] = 0;
    v2 = sub_140613660(local_48, 1, 0xfffffff1, a1, v1, &g_14655d4b0, 16);
    v3 = *(ptr_u *)&local_48[8];
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    return v2;
}

int32_t sub_1456cdda0(uint32_t a1)
{
    return a1 & 0xfffffff0;
}
