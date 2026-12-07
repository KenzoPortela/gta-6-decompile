#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed280.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456ed280(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_149ff009c;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149ff00a0, (uint64_t)v2 << 6);
    }
    v3 = *(uint64_u *)&g_149ff00a0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149ff00a0 = v1;
    *(uint32_u *)&g_149ff0098 = a1;
    return;
}
