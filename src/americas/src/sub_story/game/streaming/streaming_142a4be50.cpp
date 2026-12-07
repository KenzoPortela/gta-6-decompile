#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4be50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbde00.h"
#include "americas/src/sub_story/game/control/control_14224b1e0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"

int8_t class_146319260__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bf10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47580(v1);
    }
    return 1;
}

void *class_146319260__vf1(uint64_t a1, void *a2)
{
    sub_142a4bf10(a2);
    return a2;
}

int8_t class_146316480__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bef0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_146316480__vf1(uint64_t a1, void *a2)
{
    sub_142a4bef0(a2);
    return a2;
}

void sub_142a4bef0(void *a1)
{
    *(uint32_u *)a1 = 0xf75f302b;
    return;
}

void sub_142a4bf00(void *a1)
{
    sub_142a475b0(a1); return;
}

void sub_142a4bf10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f958;
    return;
}

void sub_142a4bf20(uint64_t a1, struct class_1463191a0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0xbf800000;
        a2->f0x14_16 = 0;
        a2->f0x18_64 = 0xe21d2ebd00000000;
        a2->f0x20_32 = 0x3f000000;
        a2->f0x24_8 = 0;
        a2->vt = ((struct class_1463191a0_vtbl *)((void *)&g_1463191a0));
    }
    return;
}

int8_t class_1463191a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4bfb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47580(v1);
    }
    return 1;
}

void *class_1463191a0__vf1(uint64_t a1, void *a2)
{
    sub_142a4bfb0(a2);
    return a2;
}

void sub_142a4bfb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f938;
    return;
}

struct class_14659e650 *class_1463190f0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14696f908));
}

void sub_142a4bfd0(uint64_t a1, struct class_1463190f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463190f0_vtbl *)((void *)&g_1463190f0));
        a2->f0x8_16 = 1500;
    }
    return;
}

int8_t class_1463190f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c0a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_1463190f0__vf1(uint64_t a1, void *a2)
{
    sub_142a4c0a0(a2);
    return a2;
}

int32_t class_1463190f0__vf4(void)
{
    return *(uint32_u *)&g_147bc7d20;
}

int32_t class_1463190f0::vf12(void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_140dc15f0(*(uint32_u *)(*(uint64_u *)a3 + 8));
    if ((float)(int32_t)v1 >= (float)(int32_t)(uint32_t)this->f0x8_16) {
        sub_1418ff730(((struct s_1401f1400_1 *)(*(uint64_u *)a2)));
    }
    return 2;
}

int8_t class_1463190f0::vf17()
{
    return this->f0x8_16 != 0;
}

void sub_142a4c0a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f918;
    return;
}
