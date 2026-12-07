#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141978870.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"

uint64_t class_14631a2b0::vf7(struct s_140231120_60 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = this->f0x8_8;
    if ((v1 & 1) == 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = sub_1419788d0(((void *)(*(uint64_u *)&g_147bc7e58 + 536)), a2->f0x140_32);
        v2 = (v3 & 0xffffffffffffff00) | this->f0x8_8;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        v4 = *(ptr_u *)&g_147c32790;
        return VCALL(v4, 34)(v4, a2->f0x140_32);
    }
    return v2;
}
