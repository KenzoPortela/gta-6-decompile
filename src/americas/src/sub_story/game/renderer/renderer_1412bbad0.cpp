#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbad0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146500570 *sub_1412bbad0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500570 *v1;

    v1 = (struct class_146500570 *)sub_144f97130(88);
    ((struct class_146500570 *)(v1))->ctor(a4);
    sub_1412bbb50(v1);
    return v1;
}

struct class_146500570 *class_146500570::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(8, a2, 0);
    this->vt = ((struct class_146500570_vtbl *)((void *)&g_146500570));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    return this;
}

void sub_1412bbb50(struct class_146500570 *a1)
{
    uint128_t v1, v2;
    uint32_t v3;

    a1->f0x20_32 = 0xffffff;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    __unknown("unlifted vcvtps2ph",   0.0,   &v2);
    a1->f0x24_32 = ((uint32_t)(uint16_t)v1 << 16) | (uint16_t)v1;
    v3 = ((uint32_t)(uint16_t)v2 << 16) | (uint16_t)v2;
    a1->f0x28_32 = v3;
    a1->f0x2c_32 = 0x7f380000;
    a1->f0x30_32 = v3;
    return;
}
