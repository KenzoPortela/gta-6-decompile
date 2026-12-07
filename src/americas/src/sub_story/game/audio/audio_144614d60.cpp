#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144614d60.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/audio/audio_1443e2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648e38 *sub_144614d60(void)
{
    struct class_146648e38 *v1;

    v1 = (struct class_146648e38 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146648e38 *)(v1))->ctor();
    }
    return v1;
}

void sub_144614d90(uint64_t a1, struct class_146648e38 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648e38 *)(a2))->ctor(); return;
}

struct class_146648e38 *class_146648e38::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146648e38_vtbl *)((void *)&g_146648e38));
    sub_144614e00(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 24)));
    sub_144614e10(((char *)((void *)this)) + 32);
    sub_1443e2890(((struct s_14122a900_0 *)(((char *)((void *)this)) + 56)));
    sub_144614e20(((struct s_1400feec0_32 *)(((char *)((void *)this)) + 80)));
    sub_1443e2890(((struct s_14122a900_0 *)(((char *)((void *)this)) + 88)));
    sub_140be1380(((struct s_140be1380_0 *)(((char *)((void *)this)) + 112)));
    return this;
}

struct s_144614e00_0 *sub_144614e00(struct s_144614e00_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0xbf800000;
    return a1;
}

void *sub_144614e10(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 4) = 0;
    return a1;
}

struct s_144614e20_0 *sub_144614e20(struct s_144614e20_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0x3f800000;
    return a1;
}

struct class_146648e38 *class_146648e38::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146648e38_vtbl *)((void *)&g_146648e38));
    if (this->f0x6a_16 != 0) {
        v1 = this->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
