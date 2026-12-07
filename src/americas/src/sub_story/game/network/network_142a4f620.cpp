#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a4f620.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f000.h"

void sub_142a4f620(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969bf8;
    return;
}

struct class_14659e650 *sub_142a4f630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969bc8));
}

void sub_142a4f640(uint64_t a1, struct class_146318a50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_146318a50_vtbl *)((void *)&g_146318a50));
        a2->f0x10_8 = 0;
    }
    return;
}

int8_t class_146318a50::vf0(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((int32_t (*)(FD_ANYARGS))sub_142a4f6c0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_146318a00__vf0(((uint64_t)((struct class_146318a00 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_146318a50__vf1(uint64_t a1, void *a2)
{
    sub_142a4f6c0(a2);
    return a2;
}

int32_t sub_142a4f6c0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146969bd8;
    *(uint32_u *)a1 = v1;
    return v1;
}
