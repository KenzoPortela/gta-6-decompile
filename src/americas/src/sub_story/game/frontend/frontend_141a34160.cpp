#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34160.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/frontend/frontend_141a341c0.h"

int8_t sub_141a34160(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_60[49];

    if (a1 == a3) {
        v1 = 1;
    } else {
        ((struct class_1465a0110 *)((struct class_1465a0110 *)local_60))->ctor();
        v2 = sub_141a341c0(local_60, a1, a2, a3, a4);
        v1 = (uint8_t)v2 & *(uint8_t *)&local_60[48];
    }
    return v1;
}
