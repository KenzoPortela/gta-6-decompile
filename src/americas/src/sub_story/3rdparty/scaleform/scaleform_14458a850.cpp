#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a850.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_146632a80::vf7(struct s_1400095a0_32 *a2)
{
    void *v1;
    struct class_146632a80 *v2;

    v1 = (void *)a2->f0x28_64;
    v2 = (struct class_146632a80 *)VCALL(v1, 10)(v1, 176, 0);
    if (v2 != NULL) {
        ((struct class_146632a80 *)(v2))->ctor_2(this);
    }
    return ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(a2)), ((struct class_14663fbb0 *)(v2)))));
}

struct class_146632a80 *class_146632a80::ctor_2(struct class_146632a80 *a2)
{
    v256_t v1;
    struct s_14503e5b0_0 *v2;
    uint64_t v3, v5;
    struct s_14503e5b0_0 *v4;

    this->f0x8_16 = a2->f0x8_16;
    this->f0xa_16 = a2->f0xa_16 & 0xffcf;
    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_14663fbb0));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    v2 = (struct s_14503e5b0_0 *)a2->f0x90_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_14503e5b0(v2);
        v3 = a2->f0x90_64;
    }
    this->f0x90_64 = v3;
    v4 = (struct s_14503e5b0_0 *)a2->f0x98_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_14503e5b0(v4);
        v5 = a2->f0x98_64;
    }
    this->f0x98_64 = v5;
    this->f0xa0_8 = a2->f0xa0_8;
    return this;
}
