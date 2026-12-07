#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457b7de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457b7de0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147bd7974;
    v3 = *(ptr_u *)&g_147bd7978;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147bd7978 = v1;
    *(uint32_u *)&g_147bd7970 = a1;
    return;
}
