#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

int8_t sub_1452fecb0(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    bool v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14929bba0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6 >= a1;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = v7 ? v4 : (uint64_t)v6 + 72;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a1) {
        v8 = *(uint32_u *)(v4 + ((uint64_t)(a2 >> 5) << 2) + 24);
        return (v8 >> (a2 & 0x1f)) & 1;
    }
    return 0;
}
