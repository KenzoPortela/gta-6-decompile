#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb47e0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/system/system_141d684a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145cb47e0(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1;
    v2 = (void *)&g_14980fa44 + (v1 << 2);
    *(uint16_u *)(g_14980fa60 + (v1 << 4)) = 0;
    sub_144f16940(v2, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        sub_144f16940(v2, &local_24);
        v3 = *(uint32_u *)&g_14a92e708;
        sub_144da2470(v3, *(uint32_u *)&g_14a92e70c, &local_20, local_24);
        sub_144d9ed60(v3, local_20);
        sub_144fefc30(v2); return;
    }
    return;
}
