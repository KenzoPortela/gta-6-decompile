#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/peds/peds_140003d70.h"
#include "americas/src/sub_story/game/frontend/frontend_140db61c0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"

int32_t sub_140db5ff0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9;
    uint64_t v8;

    sub_140db60b0();
    v1 = *(uint32_u *)&g_148009874;
    v2 = v1 / 3;
    v3 = v2 > 3 ? v2 : 3;
    v4 = *(uint32_u *)&g_14800996c;
    v5 = v1;
    v6 = 0;
    while (v4 < v5) {
        v7 = *(uint32_u *)&g_148009968;
        if (*(uint8_t *)(*(uint64_u *)&g_148009960 + v7) != 0) {
            v8 = v7;
        } else {
            sub_1452e6d40(&g_148009ae0, v7, 7);
            v8 = *(uint32_u *)&g_148009968;
            *(uint8_t *)(*(uint64_u *)&g_148009960 + v8) = 1;
            v9 = *(uint32_u *)&g_14800996c + 1;
            *(uint32_u *)&g_14800996c = v9;
            v5 = *(uint32_u *)&g_148009874;
            v6 = v6 + 1;
            v4 = v9;
        }
        *(uint32_u *)&g_148009968 = ((uint32_t)v8 + 1) % v5;
        if (v6 >= v3) break;
    }
    return sub_144e6a4b0(&g_148009ae0, 0xffffffff);
}

void sub_140db60b0(void)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    if (*(uint8_t *)&g_148009950 != 1) {
        *(uint8_t *)&g_148009950 = 0;
        return;
    }
    sub_140003d70(&g_1480098b0, 7, 2);
    v1 = *(uint32_u *)&g_148009894;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148009898;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_1417b4e20(&g_1480098b0, *(uint32_u *)(v2 + v4), 1, 0);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = *(uint32_u *)&g_1480098a4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1480098a8;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            sub_140db61c0(&g_1480098b0, *(uint32_u *)(v6 + v8), 1, 0);
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    sub_140db6170();
    *(uint8_t *)&g_148009950 = 0;
    return;
}

void sub_140db6170(void)
{
    sub_140003d30(&g_1480098b0, 0, 0);
    sub_140003d40(&g_1480098d8, 0);
    sub_140003d30(&g_148009900, 0, 0);
    sub_140003d40(&g_148009928, 0); return;
}
