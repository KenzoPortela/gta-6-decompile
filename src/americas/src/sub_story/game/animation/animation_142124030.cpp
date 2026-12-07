#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142124030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146687cd0 *class_146687cd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146687cd0_vtbl *)((void *)&g_146687cd0));
    this->f0x120_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 288)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
