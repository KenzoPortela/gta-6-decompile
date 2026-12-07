#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fb730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146231790 *class_146231790::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v4 = (void *)this + 160;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    this->f0x10_32 = 305;
    this->vt = (void *)&g_146231790;
    if (a2 != NULL) {
        sub_1402a6520(a2, v4, 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, (void *)this + 176, 2);
    }
    this->f0xc0_32 = as_u32(a4);
    this->f0xc4_32 = v1;
    this->f0xc8_32 = v2;
    this->f0xcc_8 = v3;
    return this;
}

struct class_146231790 *class_146231790::vf1()
{
    struct class_146231790 *v1;
    v256_t v2;

    v1 = (struct class_146231790 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = (void *)&g_1462c2000;
        v2 = *(v256_u *)((void *)this + 176);
        *(v256_u *)((void *)v1 + 160) = *(v256_u *)((void *)this + 160);
        *(v256_u *)((void *)v1 + 176) = v2;
        v1->f0x10_32 = 305;
        v1->vt = (void *)&g_146231790;
    }
    return v1;
}

struct class_1462c2000 *class_1462c2000::vf1()
{
    struct class_1462c2000 *v1;
    v256_t v2;

    v1 = (struct class_1462c2000 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = (void *)&g_1462c2000;
        v2 = *(v256_u *)((void *)this + 176);
        *(v256_u *)((void *)v1 + 160) = *(v256_u *)((void *)this + 160);
        *(v256_u *)((void *)v1 + 176) = v2;
        v1->f0x10_32 = 305;
    }
    return v1;
}
