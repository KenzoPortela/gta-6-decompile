#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082ebe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_146287e90 *class_146287e90::vf140()
{
    struct s_14082ebe0_16 *v1;

    v1 = (struct s_14082ebe0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146287e90 *)((struct class_146287e90 *)v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x140_64 = this->f0x140_64;
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
    }
    return v1;
}

struct class_146287e90 *class_146287e90::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146287e90_vtbl *)((void *)&g_146287e90));
    this->f0x130_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x10_32 = 245;
    this->f0x6e_16 = 0;
    return this;
}
