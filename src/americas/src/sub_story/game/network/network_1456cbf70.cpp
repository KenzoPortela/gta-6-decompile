#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cbf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1456cbf70(struct class_146412c90 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1456cbff0(a1);
    local_11 = 0;
    v1 = sub_1456cbfc0(a1, &local_11);
    ((struct class_146412c90 *)(a1))->vf132((uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1456cbfc0(struct class_146412c90 *a1, void *a2)
{
    int32_t v1;
    bool v2;

    *(uint8_t *)a2 = 1;
    v1 = a1->f0xd0_32;
    v2 = ((uint32_t)v1 & 0xfc000000) == 0xc000000;
    *(uint8_t *)a2 = v2;
    return v2 ? v1 >> 25 : 2;
}

void sub_1456cbff0(struct class_146412c90 *a1)
{
    uint16_t v1;

    sub_1456cc030(a1);
    sub_1456cc060(a1);
    v1 = a1->f0x708_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        a1->f0x708_16 = (uint32_t)v1 & 0xfffd;
    }
    return;
}

void sub_1456cc030(struct class_146412c90 *a1)
{
    struct s_1456cc030_32 *v1;

    v1 = (struct s_1456cc030_32 *)sub_1405b80f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x64_32 = 0;
    }
    return;
}

void sub_1456cc060(struct class_146412c90 *a1)
{
    struct s_1456cc060_32 *v1;

    v1 = (struct s_1456cc060_32 *)sub_1456cc090(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x64_32 = 0;
    }
    return;
}

uint64_t sub_1456cc090(struct s_1405bb2a0_0 *a1, uint32_t a2, void *a3)
{
    return sub_1405bb940(a1, a2, a3);
}
