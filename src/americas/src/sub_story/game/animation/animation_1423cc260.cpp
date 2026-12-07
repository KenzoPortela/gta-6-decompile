#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cc260.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14658fe50::ctor_12()
{
    this->vt = (void *)&g_1461d0270;
    sub_142221110((void *)this + 128);
    sub_1403c9020((void *)this + 112);
    sub_1421b9400((void *)this + 56);
    this->vt = (void *)&g_14658fe50;
    return sub_1403c9020((void *)this + 24);
}

struct class_14658fe50 *sub_1423cc2b0(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_12();
    if (a2 != 0) {
        sub_144d9c130(a1, 176);
    }
    return a1;
}
