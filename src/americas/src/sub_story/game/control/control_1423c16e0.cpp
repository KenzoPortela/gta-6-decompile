#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"

int8_t class_1461ca140__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c1720(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca380__vf0(((uint64_t)((struct class_1461ca380 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1423c1720(void *a1)
{
    *(uint32_u *)a1 = 0x42371ddc;
    return;
}

int8_t class_1461ca380__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423c1760(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void sub_1423c1760(void *a1)
{
    *(uint32_u *)a1 = 0x2ec97fa4;
    return;
}

void *class_1461ca140__vf1(uint64_t a1, void *a2)
{
    sub_1423c1720(a2);
    return a2;
}

void *sub_1423c1790(uint64_t a1, void *a2)
{
    class_1461ca380__vf1(((uint64_t)((struct class_1461ca380 *)__noarg)), a2);
    return a2;
}

void *class_1461ca380__vf1(uint64_t a1, void *a2)
{
    sub_1423c1760(a2);
    return a2;
}

struct class_1461ca140 *class_1461ca140::ctor()
{
    ((struct class_1461ca380 *)((struct class_1461ca380 *)this))->ctor(17);
    this->vt = ((struct class_1461ca140_vtbl *)((void *)&g_1461ca140));
    return this;
}

struct class_1461ca380 *class_1461ca380::ctor(uint32_t a2)
{
    this->vt = ((struct class_1461ca380_vtbl *)((void *)&g_1461ca380));
    this->f0x8_32 = a2;
    return this;
}

int8_t class_1461ca180::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1423c1860(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1461ca140__vf0(((uint64_t)((struct class_1461ca140 *)__noarg)), &local_20);
    }
    return v2;
}

void sub_1423c1860(void *a1)
{
    *(uint32_u *)a1 = 0xc73d60e9;
    return;
}

void *class_1461ca180__vf1(uint64_t a1, void *a2)
{
    sub_1423c1860(a2);
    return a2;
}

void *sub_1423c1890(uint64_t a1, void *a2)
{
    class_1461ca140__vf1(((uint64_t)((struct class_1461ca140 *)__noarg)), a2);
    return a2;
}
