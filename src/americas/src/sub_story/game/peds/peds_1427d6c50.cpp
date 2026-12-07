#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d6c50.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/physics/physics_1427d6bd0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

int8_t class_1462f6780::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d6d50)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f6780__vf2(uint64_t a1, void *a2)
{
    sub_1427d6d50(a2);
    return a2;
}

void class_1462f6780::vf8()
{
    uint32_t v1;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    v1 = this->f0x7c_32;
    sub_1427d2200(((struct class_1462f2660 *)(this)), this->f0x78_32, v1);
    sub_14220f1e0(0x925e7c84, v1); return;
}

__regs_t class_1462f6780::vf14(float a2)
{
    uint128_t xmm0;
    uint64_t v1;
    float v2;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        v2 = this->f0x80_f32 - a2;
        this->f0x80_f32 = v2;
        if (0.0f >= v2) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
        xmm0 = (uint128_t)as_u32(v2);
    }
    return __regs(  v1,   xmm0);
}

void sub_1427d6d50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a078;
    return;
}
