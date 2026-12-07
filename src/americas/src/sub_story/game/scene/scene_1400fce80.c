#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"

int8_t sub_1400fce80(uint32_t a1)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v4;
    uint8_t v6;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 12);
        do {
            v4 = ((uint32_t)(((uint64_t)v7 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v8 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        return 1;
    }
    return 0;
}
