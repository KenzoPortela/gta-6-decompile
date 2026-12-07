#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a1c0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14109a1c0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 13) {
        v1 = (void *)&g_14788fbf8;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    }
    v2 = *(uint32_u *)&g_14788fbec;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14788fbf0, (uint64_t)v2 << 2);
    }
    v3 = *(uint64_u *)&g_14788fbf0;
    if (v3 != (uint64_t)&g_14788fbf8 && v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14788fbf0 = v1;
    *(uint32_u *)&g_14788fbe8 = a1;
    return;
}
