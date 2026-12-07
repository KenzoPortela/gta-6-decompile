#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e569f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_141558bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141558d00.h"
#include "americas/src/sub_story/game/audio/audio_1417a66f0.h"
#include "americas/src/sub_story/game/scene/scene_1417a68b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/scene/scene_145b4e2e0.h"

struct class_14662a700 *class_14662a700::vf0(uint32_t a2)
{
    void *v1;
    struct s_145e569f0_32 *v2;

    this->vt = ((struct class_14662a700_vtbl *)((void *)&g_14662a700));
    this->f0xac_32 = 0;
    v1 = (void *)this->f0xb0_64;
    if ((uint64_t)this + 184 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa8_32 = 4;
    this->f0xb0_64 = 0;
    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d190));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
