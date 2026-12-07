#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146255110 *class_146255110::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 513;
    this->vt = ((struct class_146255110_vtbl *)((void *)&g_146255110));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_8 = a4;
    this->f0xc1_8 = v1;
    return this;
}

struct class_146255110 *class_146255110::vf1()
{
    struct class_146255110 *v1;

    v1 = (struct class_146255110 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146255110_vtbl *)((void *)&g_1462dc5b0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 513;
        v1->vt = ((struct class_146255110_vtbl *)((void *)&g_146255110));
    }
    return v1;
}

struct class_1462dc5b0 *class_1462dc5b0::vf1()
{
    struct class_1462dc5b0 *v1;

    v1 = (struct class_1462dc5b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dc5b0_vtbl *)((void *)&g_1462dc5b0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 513;
    }
    return v1;
}
