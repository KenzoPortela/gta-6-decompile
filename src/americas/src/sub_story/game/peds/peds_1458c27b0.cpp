#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c27b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/animation/animation_14110cdf0.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ef80.h"

struct class_14662bde0 *class_14662bde0::deleting_dtor(uint32_t a2)
{
    struct s_1458c27b0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e910));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14662bde0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14662bde0_vtbl *)((void *)&g_14662bde0));
    sub_145a9ef80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
