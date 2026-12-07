#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427df150.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/network/network_140d54f30.h"
#include "americas/src/sub_story/game/network/network_1427df0d0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462f0370__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427df2c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f0370__vf2(uint64_t a1, void *a2)
{
    sub_1427df2c0(a2);
    return a2;
}

uint64_t class_1462f0370::vf8()
{
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

int8_t class_1462f0370::vf9()
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (this->f0x23_8 == 1 && this->f0x20_8 == 1) {
        v2 = sub_140d54f30(this->f0x28_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_1462f0370::vf15()
{
    if (this->f0x22_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8 ^ 1); return;
}

void class_1462f0370::vf16()
{
    if (this->f0x22_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8); return;
}

void class_1462f0370::vf19()
{
    if (this->f0x21_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8 ^ 1); return;
}

struct class_14659e650 *class_1462f0370__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146918ff8));
}

uint64_t sub_1427df280(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        return sub_142910600(a2, a1);
    }
    return sub_140b2cb00(a2, a1, 0, 1.0f, 0);
}

void sub_1427df2c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919008;
    return;
}
