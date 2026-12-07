#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a71e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

void sub_142a71e60(struct s_142a71e60_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x98_32;
    if ((~v1 & 0x3fffff) != 0) {
        *(uint128_t *)((void *)a1 + 160) = 0;
        sub_14528d980(*(uint32_u *)&g_14ab42e90, v1, 2); return;
    }
    return;
}

int8_t class_146315ce0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a613c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315ce0__vf1(uint64_t a1, void *a2)
{
    sub_142a613c0(a2);
    return a2;
}

int8_t class_146315d80__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a71f10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void sub_142a71f10(void *a1)
{
    *(uint32_u *)a1 = 0x33761aeb;
    return;
}

void *class_146315d80__vf1(uint64_t a1, void *a2)
{
    sub_142a71f10(a2);
    return a2;
}

int8_t class_146315e70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a71f70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void sub_142a71f70(void *a1)
{
    *(uint32_u *)a1 = 0x5d392793;
    return;
}

void *class_146315e70__vf1(uint64_t a1, void *a2)
{
    sub_142a71f70(a2);
    return a2;
}

void sub_142a71fa0(void)
{
    uint16_t v1;
    struct s_142a71e60_0 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147bc67f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc67e8;
        v3 = (uint64_t)v1 * 176;
        do {
            sub_142a71e60(v2);
            v2 = (void *)v2 + 176;
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}
