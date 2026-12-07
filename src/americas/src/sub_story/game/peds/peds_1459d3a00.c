#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3a00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/task/ai_143c5a030.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459d3a00(void *a1)
{
    sub_1459d3a10(a1); return;
}

void sub_1459d3a10(void *a1)
{
    if (__builtin_expect(!!(*(uint16_u *)&g_1499ff430 != 0), 0)) {
        return;
    }
    sub_1459d3aa0();
    sub_1459d3a50(*(uint64_u *)&g_14abcd240, a1, &g_1499ff428); return;
}

int32_t sub_1459d3a50(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, "meta", sub_1459d3a90(), a3);
}

struct class_14659e650 *sub_1459d3a90(void)
{
    return *(ptr_u *)&g_146c27460;
}

void sub_1459d3aa0(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_1499ff430;
    v2 = *(ptr_u *)&g_1499ff428;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(uint64_u *)(v2 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v4 = *(uint16_u *)&g_1499ff430;
                v2 = *(ptr_u *)&g_1499ff428;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1499ff428 = 0;
    *(uint32_u *)&g_1499ff430 = 0;
    return;
}
