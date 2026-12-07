#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b76300.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_141d5c7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/animation/animation_145b280a0.h"
#include "americas/src/sub_story/game/peds/peds_145b76360.h"

struct class_14659dba0 *class_14659dba0::vf0(uint32_t a2)
{
    uint16_t v1;
    struct s_145b76300_32 *v2;

    this->vt = ((struct class_14659dba0_vtbl *)((void *)&g_14659dba0));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_145b76360(((void *)(this->f0x10_64)), v1);
    }
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecb0));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
