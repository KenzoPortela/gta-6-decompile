#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct s_1419afd00_16 *class_14627fc10::vf140()
{
    struct s_1419afd00_16 *v1;

    v1 = (struct s_1419afd00_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627fc10 *)((struct class_14627fc10 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_32 = this->f0x140_32;
        v1->f0x144_64 = this->f0x144_64;
    }
    return v1;
}

struct class_14627fc10 *class_14627fc10::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627fc10_vtbl *)((void *)&g_14627fc10));
    this->f0x10_32 = 221;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    return this;
}
