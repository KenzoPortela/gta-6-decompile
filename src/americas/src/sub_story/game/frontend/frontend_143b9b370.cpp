#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530ad0 *sub_143b9b370(struct class_146530ad0 *a1, uint32_t a2)
{
    sub_143b9b3f0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

int8_t class_146534870__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf2c7135e && a2 != 0xf63ad0a2) {
        v1 = (a2 == 0x77adb7a3) | (a2 == 0x3989132a);
    }
    return v1;
}

void *class_146534870__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf2c7135e;
    return a2;
}

void *class_146534870__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf63ad0a2;
    return a2;
}

void sub_143b9b3f0(struct class_146530ad0 *a1)
{
    ((struct class_146530ad0 *)(a1))->dtor(); return;
}
