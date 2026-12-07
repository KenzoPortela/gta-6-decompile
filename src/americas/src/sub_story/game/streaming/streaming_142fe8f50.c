#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8f50.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae120.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"

int32_t sub_142fe8f50(struct s_142fe8f50_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = atomic_add32((uint64_t)&g_147f00b70, 1);
    v2 = v1;
    v3 = a1->f0x4_32;
    for (;;) {
        if (v2 >= (uint32_t)v3) break;
        v4 = (v2 + a1->f0x0_32) % *(uint32_u *)&g_149e24c9c;
        sub_1406ae120(v4);
        v5 = atomic_add32((uint64_t)&g_147f00b70, 1);
        v2 = v5;
        v3 = a1->f0x4_32;
    }
    if (v2 != (uint32_t)(v3 + a1->f0x8_32 - 1)) {
        return v2;
    }
    return sub_1406ae160();
}
