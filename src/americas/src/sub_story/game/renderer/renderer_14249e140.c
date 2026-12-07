#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e140.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a4ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e140(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_14abbef12;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14abbef08;
    v3 = (uint64_t)((uint32_t)v1 << 4) * 9;
    v4 = 0;
    do {
        sub_1424a4ae0(v2 + v4);
        v4 = v4 + 144;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
