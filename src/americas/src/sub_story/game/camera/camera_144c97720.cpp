#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c97720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14670be60 *sub_144c97720(uint64_t a1)
{
    struct class_14670be60 *v1;

    v1 = (struct class_14670be60 *)sub_144f97130(176);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670be60_vtbl *)((void *)&g_14670be60));
    v1->f0x98_32 = 0;
    v1->f0x9c_16 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_32 = 0;
    return v1;
}

struct class_14670be60 *sub_144c97780(uint64_t a1, void *a2)
{
    struct class_14670be60 *v1;

    v1 = ((struct class_14670be60 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670be60_vtbl *)((void *)&g_14670be60));
    v1->f0x98_32 = 0;
    v1->f0x9c_16 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_14670be60 *class_14670be60::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14670be60_vtbl *)((void *)&g_14670be60));
    v1 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
