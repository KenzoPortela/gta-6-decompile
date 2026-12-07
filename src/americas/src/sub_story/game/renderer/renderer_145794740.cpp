#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145794740.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/scene/scene_141653d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ff250 *class_1466ff250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1466ff250::dtor()
{
    this->vt = ((struct class_1466ff250_vtbl *)((void *)&g_1466ff250));
    if (this->f0x28_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 40);
    }
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->dtor(); return;
}
