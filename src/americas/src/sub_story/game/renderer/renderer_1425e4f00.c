#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e4f00.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"

void sub_1425e4f00(void)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    sub_141d26950();
    v1 = *(uint32_u *)&g_1476514c0;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    v3 = 0;
    do {
        v4 = (void *)sub_1406fe130(*(uint64_u *)(g_1476513c0 + v3));
        if (v4 != NULL) {
            VCALL(v4, 7)(v4);
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return;
}
