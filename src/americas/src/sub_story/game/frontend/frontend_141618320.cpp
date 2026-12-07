#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618320.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_146274330 *class_146274330::vf140()
{
    struct s_141618320_16 *v1;

    v1 = (struct s_141618320_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146274330 *)((struct class_146274330 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
    }
    return v1;
}

struct class_146274330 *class_146274330::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146274330_vtbl *)((void *)&g_146274330));
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    this->f0x10_32 = 200;
    this->f0x6e_16 = 0;
    return this;
}
