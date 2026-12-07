#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146715420 *sub_144c43570(uint64_t a1)
{
    struct class_146715420 *v1;

    v1 = (struct class_146715420 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)((void *)v1 + 24) = 0;
    v1->vt = (void *)&g_146715420;
    return v1;
}

struct class_146715420 *sub_144c435b0(uint64_t a1, void *a2)
{
    struct class_146715420 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)((void *)v1 + 24) = 0;
    v1->vt = (void *)&g_146715420;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
