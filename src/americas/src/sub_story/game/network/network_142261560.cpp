#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142261560.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14225f810.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"

int8_t class_146196910__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422615a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196690__vf0(((uint64_t)((struct class_146196690 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1422615a0(void *a1)
{
    *(uint32_u *)a1 = 0xdd9bd831;
    return;
}

void *class_146196910__vf1(uint64_t a1, void *a2)
{
    sub_1422615a0(a2);
    return a2;
}

struct class_146196910 *class_146196910::ctor(uint64_t a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196910_vtbl *)((void *)&g_146196910));
    this->f0x8_64 = a2;
    return this;
}

int8_t class_146196960__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142261640(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196910__vf0(((uint64_t)((struct class_146196910 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_142261640(void *a1)
{
    *(uint32_u *)a1 = 0x2cd27ccc;
    return;
}

void *class_146196960__vf1(uint64_t a1, void *a2)
{
    sub_142261640(a2);
    return a2;
}

void *sub_142261670(uint64_t a1, void *a2)
{
    class_146196910__vf1(((uint64_t)((struct class_146196910 *)__noarg)), a2);
    return a2;
}

struct class_146196960 *class_146196960::ctor(void *a2)
{
    ((struct class_146196910 *)((struct class_146196910 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_146196960_vtbl *)((void *)&g_146196960));
    return this;
}

int8_t class_1461969b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422616f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196910__vf0(((uint64_t)((struct class_146196910 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1422616f0(void *a1)
{
    *(uint32_u *)a1 = 0xe2b5225a;
    return;
}

void *class_1461969b0__vf1(uint64_t a1, void *a2)
{
    sub_1422616f0(a2);
    return a2;
}

struct class_1461969b0 *class_1461969b0::ctor(void *a2)
{
    ((struct class_146196910 *)((struct class_146196910 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_1461969b0_vtbl *)((void *)&g_1461969b0));
    return this;
}
