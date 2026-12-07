#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc88e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1426f4b70.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146226a80 *class_146226a80::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 686;
    this->vt = ((struct class_146226a80_vtbl *)((void *)&g_146226a80));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = a4;
    return this;
}

struct class_146226a80 *class_146226a80::vf1()
{
    struct class_146226a80 *v1;

    v1 = (struct class_146226a80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146226a80_vtbl *)((void *)&g_1462b8920));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 686;
        v1->vt = ((struct class_146226a80_vtbl *)((void *)&g_146226a80));
    }
    return v1;
}
