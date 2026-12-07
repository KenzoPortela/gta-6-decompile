#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb910.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/network/network_141fb2260.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428cb910(void)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    if (*(uint8_t *)&g_149c3e0bf != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_149c3e080;
            VCALL(v2, 67)(v2, *(uint64_u *)(*(uint64_u *)&g_149c3e088 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint8_t *)&g_149c3e0bf);
    }
    v3 = *(uint64_u *)&g_149c3e088;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_149c3e098;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149c3e088 = 0;
    *(uint64_u *)&g_149c3e098 = 0;
    *(uint8_t *)&g_149c3e0bf = 0;
    v5 = *(uint64_u *)&g_149c3e070;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_149c3e070 = 0;
    return;
}
