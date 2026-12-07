#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430a58e0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"

int8_t sub_1430a58e0(struct class_1463c30a0 *a1, void *a2)
{
    uint8_t v1;

    *(uint128_t *)((void *)a1 + 848) = *(uint128_t *)a2;
    v1 = (a1->f0x3dc_8 & 0xf) | 0x20;
    a1->f0x3dc_8 = v1;
    return v1;
}
