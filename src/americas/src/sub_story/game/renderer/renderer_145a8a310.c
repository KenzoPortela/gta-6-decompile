#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a310.h"
#include "americas/src/sub_story/game/animation/animation_141d5d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

int32_t sub_145a8a310(uint32_t a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1451d0a60(&local_18, a1, a2);
    v1 = (uint32_t)sub_145a8a380(local_18);
    if (v1 >= 0) {
        v2 = (void *)(((uint64_t)(uint32_t)v1 << 2) + 0x147bba0d0);
        sub_144f16940(v2, &local_14);
        if ((~local_14 & 0xfffffff) != 0) {
            return sub_144e7ac10(v2);
        }
    }
    return 0;
}

int32_t sub_145a8a380(uint32_t a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint32_t local_34;

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return 0xffffffff;
    }
    if (*(uint32_u *)&g_147bba0cc == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_147bba0d0;
    v3 = 0;
    for (;;) {
        sub_144f16940(v2, &local_34);
        v4 = local_34 & 0xfffffff;
        if (((v4 != 0xfffffff) & (v1 == v4)) != 0) break;
        v3 = v3 + 1;
        if (v3 >= *(uint32_u *)&g_147bba0cc) {
            return 0xffffffff;
        }
        v2 = v2 + 4;
    }
    return v3;
}
