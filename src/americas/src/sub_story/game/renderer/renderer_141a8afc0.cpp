#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8afc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ef2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146675ab0 *class_146679d70::vf1()
{
    struct class_146675ab0 *v1;

    v1 = (struct class_146675ab0 *)sub_144f97130(56);
    ((struct class_146675ab0 *)(v1))->ctor(this->f0x8_32);
    sub_141a8b040(v1, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 16)));
    return v1;
}

struct class_146675ab0 *class_146675ab0::ctor(uint32_t a2)
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_2(1, a2, 0);
    this->vt = ((struct class_146675ab0_vtbl *)((void *)&g_146675ab0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

void sub_141a8b040(struct class_146675ab0 *a1, struct s_141a8b040_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x28_32 == a2) {
        return;
    }
    a1->f0x2c_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    v2 = (void *)a2->f0x8_64;
    if (a1->f0x28_32 < v1) {
        v4 = a1->f0x30_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
        v5 = sub_144d9c140(4, v3);
        a1->f0x30_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x28_32 = v1;
    }
    memcpy(((void *)(a1->f0x30_64)), v2, v3);
    a1->f0x2c_32 = v1;
    return;
}
