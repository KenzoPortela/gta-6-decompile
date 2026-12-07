#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142626830.h"
#include "americas/src/sub_story/game/script/script_14089b770.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad5100.h"

int8_t sub_142626830(uint16_t a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v14;
    uint16_t v2, v3;
    uint64_t v5, v17;
    uint32_t v8, v10, v12, v13;
    int16_t v15, v16;

    v1 = *(ptr_u *)&g_14908f020;
    v2 = *(uint16_u *)&g_14908f032;
    v3 = *(uint16_u *)(v1 + (uint64_t)*(uint16_u *)&g_14908f030 * 20 + 4);
    if (v3 == v2) {
        return 0;
    }
    v4 = v1 + (uint64_t)a1 * 20;
    v5 = v3;
    for (;;) {
        v6 = v1 + (uint64_t)(uint16_t)v5 * 20;
        v7 = v6 + 12;
        if (*(uint32_u *)v7 >= a2) break;
        v8 = *(int16_u *)(v6 + 4);
        if (v8 == v2) {
            return 0;
        }
        v5 = v8;
    }
    v9 = v4 + 12;
    *(uint32_u *)v9 = a2;
    v10 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v10 - a2;
    v11 = v6 + 8;
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)v9 + v12;
    *(uint32_u *)(v4 + 8) = v12;
    *(uint32_u *)v11 = v13;
    v14 = v6 + 2;
    v15 = *(uint16_u *)v14;
    *(uint16_u *)(v4 + 2) = v15;
    *(uint16_u *)(v1 + (uint64_t)(uint32_t)v15 * 20) = a1;
    if (v10 != a2) {
        *(uint16_u *)v4 = v5;
        *(uint16_u *)v14 = a1;
    } else {
        v16 = *(uint16_u *)v6;
        *(uint16_u *)v4 = v16;
        v17 = (uint32_t)v16;
        *(uint16_u *)(v1 + v17 * 20 + 2) = a1;
        ((void (*)(FD_ANYARGS))sub_1426268f0)((uint16_t)v5, v17 * 5,   &v5);
    }
    return 1;
}

void sub_1426268f0(uint16_t a1)
{
    void *v1, *v2;
    int16_t v3, v4;

    v1 = *(ptr_u *)&g_14908f020;
    v2 = v1 + (uint64_t)a1 * 20;
    v3 = *(uint16_u *)(v2 + 6);
    v4 = *(uint16_u *)(v2 + 4);
    *(uint16_u *)(v1 + (uint64_t)(uint32_t)v3 * 20 + 4) = v4;
    *(uint16_u *)(v1 + (uint64_t)(uint32_t)v4 * 20 + 6) = v3;
    *(uint64_u *)v2 = 0xffffffffffffffff;
    return;
}

int8_t sub_142626930(uint16_t a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7;
    uint16_t v2, v3;
    uint64_t v5, v14;
    uint32_t v8, v9, v10, v11;
    int16_t v12, v13;

    v1 = *(ptr_u *)&g_14908f020;
    v2 = *(uint16_u *)&g_14908f030;
    v3 = *(uint16_u *)(v1 + (uint64_t)*(uint16_u *)&g_14908f032 * 20 + 6);
    if (v3 == v2) {
        return 0;
    }
    v4 = v1 + (uint64_t)a1 * 20;
    v5 = v3;
    for (;;) {
        v6 = v1 + (uint64_t)(uint16_t)v5 * 20;
        v7 = v6 + 12;
        if (*(uint32_u *)v7 >= a2) break;
        v8 = *(int16_u *)(v6 + 6);
        if (v8 == v2) {
            return 0;
        }
        v5 = v8;
    }
    *(uint32_u *)(v4 + 12) = a2;
    v9 = *(uint32_u *)v7;
    v10 = v9 - a2;
    v11 = v10 + *(uint32_u *)(v6 + 8);
    *(uint32_u *)v7 = v10;
    *(uint32_u *)(v4 + 8) = v11;
    v12 = *(uint16_u *)v6;
    *(uint16_u *)v4 = v12;
    *(uint16_u *)(v1 + (uint64_t)(uint32_t)v12 * 20 + 2) = a1;
    if (v9 != a2) {
        *(uint16_u *)(v4 + 2) = v5;
        *(uint16_u *)v6 = a1;
    } else {
        v13 = *(uint16_u *)(v6 + 2);
        *(uint16_u *)(v4 + 2) = v13;
        v14 = (uint32_t)v13;
        *(uint16_u *)(v1 + v14 * 20) = a1;
        ((void (*)(FD_ANYARGS))sub_1426268f0)((uint16_t)v5, v14 * 5,   &v5);
    }
    return 1;
}
