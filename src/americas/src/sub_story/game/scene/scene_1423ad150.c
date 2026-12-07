#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423ad150.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

void sub_1423ad150(struct s_1423ad150_0 *a1)
{
    if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xed8_64, 15))((void *)a1 + 3800)   != 0) {
        VCALL(&a1->f0xed8_64, 15)((void *)a1 + 3800);
        if (*(uint64_u *)a1->f0xef8_64 != 0) {
            sub_1422cd730((void *)a1 + 7020, 0, 0);
            sub_14239d1b0(a1); return;
        }
    }
    return;
}
