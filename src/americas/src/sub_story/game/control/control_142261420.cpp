#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142261420.h"
#include "americas/src/sub_story/game/system/system_140f2c320.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14225f810.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"

int8_t class_146196870__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142261460(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196690__vf0(((uint64_t)((struct class_146196690 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_142261460(void *a1)
{
    *(uint32_u *)a1 = 0x1dbf5e64;
    return;
}

void *class_146196870__vf1(uint64_t a1, void *a2)
{
    sub_142261460(a2);
    return a2;
}

struct class_146196870 *class_146196870::ctor(uint64_t a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196870_vtbl *)((void *)&g_146196870));
    this->f0x8_64 = a2;
    return this;
}

int8_t class_1461968c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140f2c320(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196870__vf0(((uint64_t)((struct class_146196870 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461968c0__vf1(uint64_t a1, void *a2)
{
    sub_140f2c320(a2);
    return a2;
}

void *class_1461968c0::vf2(void *a2)
{
    class_146196870__vf1(((uint64_t)((struct class_146196870 *)__noarg)), a2);
    return a2;
}

struct class_1461968c0 *class_1461968c0::ctor(void *a2)
{
    ((struct class_146196870 *)((struct class_146196870 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_1461968c0_vtbl *)((void *)&g_1461968c0));
    return this;
}
