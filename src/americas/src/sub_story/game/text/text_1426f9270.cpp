#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f9270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622fcf0 *class_14622fcf0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 176;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 565;
    this->vt = ((struct class_14622fcf0_vtbl *)((void *)&g_14622fcf0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 192)), 2);
    }
    this->f0xd0_8 = 1;
    this->f0xd1_8 = v1;
    return this;
}

struct class_14622fcf0 *class_14622fcf0::vf1()
{
    struct class_14622fcf0 *v1;
    v256_t v2;

    v1 = (struct class_14622fcf0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14622fcf0_vtbl *)((void *)&g_1462c09d0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 565;
        v1->vt = ((struct class_14622fcf0_vtbl *)((void *)&g_14622fcf0));
    }
    return v1;
}

int8_t sub_1426f93a0(struct s_1426f93a0_0 *a1, struct s_1426f93a0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)a1)) + 160)), xor256(*(v256_u *)(((char *)((void *)a2)) + 180), *(v256_u *)(((char *)((void *)a1)) + 180))), v256(0, 0, 0, 0));
}

int32_t sub_1426f93e0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 52) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)(a1)) + 160);
        *(v256_u *)(((char *)(a2)) + 20) = *(v256_u *)(((char *)(a1)) + 180);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

struct class_1462c09d0 *class_1462c09d0::vf1()
{
    struct class_1462c09d0 *v1;
    v256_t v2;

    v1 = (struct class_1462c09d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c09d0_vtbl *)((void *)&g_1462c09d0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 180);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 180) = v2;
        v1->f0x10_32 = 565;
    }
    return v1;
}
