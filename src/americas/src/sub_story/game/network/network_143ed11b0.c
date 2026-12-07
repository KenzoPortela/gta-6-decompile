#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed11b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465605b0 *sub_143ed11b0(void)
{
    struct class_1465605b0 *v1;

    v1 = (struct class_1465605b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465605b0;
    }
    return v1;
}

void sub_143ed11e0(uint64_t a1, struct class_1465605b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465605b0;
    }
    return;
}

struct class_1465605b0 *class_1465605b0__vf1(void)
{
    struct class_1465605b0 *v1;

    v1 = (struct class_1465605b0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465605b0;
    }
    return v1;
}
