#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c01d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_141b5ce30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c0220.h"

struct class_1463c1d30 *class_1463c1d30::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463c1d30;
    sub_1458c0220((void *)this + 16);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
