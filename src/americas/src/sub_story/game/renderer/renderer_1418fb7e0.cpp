#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb7e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"

struct class_146284830 *class_146284830::vf140()
{
    struct s_1418fb7e0_16 *v1;

    v1 = (struct s_1418fb7e0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146284830 *)((struct class_146284830 *)v1))->ctor_2();
        v1->f0x130_8 = this->f0x130_8;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_146284830 *class_146284830::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146284830_vtbl *)((void *)&g_146284830));
    this->f0x10_32 = 243;
    return this;
}
