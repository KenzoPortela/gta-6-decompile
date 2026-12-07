#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f1f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a4f1f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969cd8;
    return;
}

struct class_14659e650 *class_146318c30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969ca8));
}

void sub_142a4f210(uint64_t a1, struct class_146318c30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_146318c30_vtbl *)((void *)&g_146318c30));
        a2->f0x10_8 = 0;
    }
    return;
}

int8_t class_146318c30::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142a4f290)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_146318a00__vf0(((uint64_t)((struct class_146318a00 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_146318c30__vf1(uint64_t a1, void *a2)
{
    sub_142a4f290(a2);
    return a2;
}

void sub_142a4f290(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969cb8;
    return;
}

struct class_14659e650 *class_146318be0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969c88));
}

struct class_146318be0 *sub_142a4f2b0(void)
{
    struct class_146318be0 *v1;

    v1 = (struct class_146318be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_146318be0_vtbl *)((void *)&g_146318be0));
        v1->f0x10_8 = 0;
    }
    return v1;
}

void sub_142a4f2f0(uint64_t a1, struct class_146318be0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_146318be0_vtbl *)((void *)&g_146318be0));
        a2->f0x10_8 = 0;
    }
    return;
}

int8_t class_146318be0::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142a4f370)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_146318a00__vf0(((uint64_t)((struct class_146318a00 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_146318be0__vf1(uint64_t a1, void *a2)
{
    sub_142a4f370(a2);
    return a2;
}

void sub_142a4f370(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969c98;
    return;
}
