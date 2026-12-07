#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b29300.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/camera/camera_140604d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_140b29300(void)
{
    sub_140b29310();
    return 1;
}

uint64_t sub_140b29310(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a0244c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0244c8;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            sub_140107cf0(&g_14a024460, *(uint64_u *)sub_144da24a0(&g_14a024230, *(uint32_u *)(v2 + v4)) + 40, 0);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a0244c4 = 0;
    *(uint32_u *)&g_14a0244b4 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_140b29390)();
}

void sub_140b29390(void)
{
    *(uint8_t *)&g_14a0244d0 = 0;
    return;
}
