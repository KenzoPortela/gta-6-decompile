#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427e1750.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/peds/peds_1427e16c0.h"

int8_t class_1462f48e0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e17f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f48e0__vf2(uint64_t a1, void *a2)
{
    sub_1427e17f0(a2);
    return a2;
}

void class_1462f48e0::vf8()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    sub_1427d2200(((struct class_1462f2660 *)(this)), this->f0x78_32, this->f0x7c_32);
    sub_14220f1e0(0xfd04f9c9, this->f0x7c_32); return;
}

void class_1462f48e0::vf14()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf14(); return;
}

void sub_1427e17f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469187d0;
    return;
}
