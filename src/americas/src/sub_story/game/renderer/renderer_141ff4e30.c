#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4e30.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_141ff4e30(struct class_1463c30a0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144ead850(a1->f0x10_64);
    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf0) | ((uint8_t)v1 << 3) | 6;
    a1->f0x3a0_32 = 0x3f490fdb;
    *(uint128_t *)((void *)a1 + 832) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 816) = *(uint128_t *)a3;
    a1->f0x314_8 = a1->f0x314_8 | 2;
    return;
}
