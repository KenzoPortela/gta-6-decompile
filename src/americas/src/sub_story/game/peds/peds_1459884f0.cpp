#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459884f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/frontend/frontend_1426431a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1c4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459885c0.h"

uint64_t sub_1459884f0(uint32_t a1)
{
    struct class_146325b90 *v1;

    if (a1 != 2) {
        v1 = ((struct class_146325b90 *)(*(ptr_u *)&g_147bdbff0));
    } else {
        v1 = (struct class_146325b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
        if (v1 != NULL) {
            ((struct class_146325b90 *)(v1))->ctor();
            v1->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
        }
        *(ptr_u *)&g_147bdbff0 = v1;
    }
    return v1->vt->vf1(v1, a1);
}

void class_146325b90::vf1(uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_141b37510(120, ((char *)((void *)this)) + 8, 3); return;
}

struct class_146325b90 *class_146325b90::ctor()
{
    this->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
    this->f0x8_64 = (uint64_t)&g_14632a1c0;
    this->f0x10_64 = (uint64_t)this;
    sub_1459885c0(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24)));
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
