#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba9330.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"
#include "americas/src/sub_story/game/animation/animation_141db25b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ba9330(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = *(uint32_u *)&g_14908f01c;
    if (v3 != 0) {
        memcpy(v2, *(uint64_u *)&g_14908f020, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    }
    v4 = *(uint64_u *)&g_14908f020;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14908f020 = v2;
    *(uint32_u *)&g_14908f018 = a1;
    return;
}
