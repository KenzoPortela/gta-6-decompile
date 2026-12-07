#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5e30.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5d90.h"
#include "americas/src/sub_story/game/task/ai_1459296e0.h"

void class_14632de50::vf2(void *a2, uint32_t a3, uint8_t a4)
{
    struct s_1459296e0_0 *v1;
    uint64_t v2;

    if (a4 != 0) {
        v1 = ((struct s_14111fcd0_0 *)(*(ptr_u *)a2));
        v2 = sub_140c8aa30(*(uint32_u *)(this->f0x8_64 + ((uint64_t)a3 << 2)), 0);
        sub_1459296e0(v1, (uint32_t)v2); return;
    }
    return;
}
