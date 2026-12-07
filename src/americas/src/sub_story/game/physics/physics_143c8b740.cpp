#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_143c87770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_143c8b740(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) {
            v2 = NULL;
            break;
        }
        v3 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v3) == a1) {
            v2 = ((char *)((void *)&g_1492dd018)) + v3;
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    return v2;
}

void sub_143c8b7a0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v2) == a1) {
            *(uint8_t *)(g_1492dd028 + v2) = 0;
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}

void sub_143c8b810(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v6;
    struct s_1437bdaa0_0 *v5;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = *(uint32_u *)&g_1492dd00c;
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) {
            if (v1 == *(uint32_u *)&g_1492dd008) break;
            v3 = v1 + 1;
            v4 = (uint64_t)v1 << 5;
            v5 = ((struct s_141241e30_32 *)(((char *)((void *)g_1492dd010)) + v4));
            *(uint32_u *)&g_1492dd00c = v3;
            *(uint64_u *)v5 = 0;
            ((struct class_14670d520 *)((struct class_14670d520 *)(v4 + (uint64_t)&g_1492dd018)))->ctor_2((uint64_t)((uint8_t)v3));
            *(uint8_t *)(g_1492dd028 + v4) = 0;
        } else {
            v6 = (uint64_t)((uint32_t)v2 & 0x7fffffff) << 5;
            v5 = ((struct s_141241e30_32 *)(((char *)((void *)g_1492dd010)) + v6));
            v7 = *(uint32_u *)(g_1492dd014 + v6);
            if (v7 != a1) goto continue_143c8b85e;
        }
        sub_1437bdaa0(v5, a1, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
    continue_143c8b85e:
        if (v7 == 0) {
            sub_1437bdaa0(v5, a1, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
        }
        v2 = v2 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}

void sub_143c8b8d0(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd0d0)));
    v1 = (uint64_t)*(uint32_u *)&g_1492dd00c - 1;
    for (;;) {
        if ((int32_t)v1 < 0) break;
        v2 = (uint64_t)((uint32_t)v1 & 0x7fffffff) << 5;
        if (*(uint32_u *)(g_1492dd014 + v2) == a1) {
            v3 = ((char *)((void *)&g_1492dd010)) + v2;
            v4 = *(uint8_t *)(g_1492dd028 + v2);
            sub_1437bdca0(((struct s_141241e30_32 *)(v3)));
            sub_1437bdaa0(((struct s_141241e30_32 *)(v3)), a1, v4);
            break;
        }
        v1 = v1 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd0d0))); return;
}
