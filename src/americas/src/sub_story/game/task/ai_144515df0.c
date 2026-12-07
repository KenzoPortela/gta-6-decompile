#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"

int32_t sub_144515df0(uint32_t a1)
{
    struct s_144fc5850_0 *v1;
    uint32_t v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(ptr_u *)&g_14ab7ee48;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return sub_144fc5850(v1, 0x3fffff);
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return sub_144fc5850(v1, 0x3fffff);
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return sub_144fc5850(v1, 0x3fffff);
    }
    return sub_144fc5850(v1, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v7 & 0x3fffff));
}
