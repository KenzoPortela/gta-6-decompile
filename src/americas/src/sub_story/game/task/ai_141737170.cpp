#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141737170.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/task/ai_1417371e0.h"
#include "americas/src/sub_story/game/scene/scene_142353e20.h"

int32_t class_1461bc550::vf17(struct s_14131c370_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_1417371e0(&local_28);
    v1 = local_24;
    if (v1 == local_28) {
        if (a2->f0x8_32 != 0x1c46ad2) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_142353f20)(this,   &v3);
            v2 = (v3 & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf17(a2);
    }
    return v2;
}
