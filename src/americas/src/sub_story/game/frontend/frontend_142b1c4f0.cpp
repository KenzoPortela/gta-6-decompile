#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1c4f0.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b959c0.h"

struct class_146325b90 *class_146325b90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145b95b80(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
