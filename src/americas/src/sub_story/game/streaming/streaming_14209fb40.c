#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/physics/physics_1400f8620.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"

int8_t sub_14209fb40(void)
{
    uint64_t v1;
    uint32_t v2, v3;
    bool v4;
    uint8_t v5;
    void *v6;
    uint8_t local_18[16];

    sub_144da3570(local_18);
    v1 = sub_144da3550(*(uint64_u *)&local_18[8]);
    if (*(uint32_u *)&g_1498e3e98 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1498e3e9c;
    if (v2 < *(uint32_u *)&g_1498d7a0c) {
        v3 = *(uint32_u *)&g_1498e3ea0;
        v4 = v3 < *(uint32_u *)&g_1498d79c0;
        v5 = v4;
        if (v4 || (uint8_t)v1 != 1) {
            return v5;
        }
        v6 = *(ptr_u *)&g_1498d7a10;
        return *(float_u *)(v6 + ((uint64_t)v2 << 3) + 4) >= 6.0f;
    }
    return 0;
}
