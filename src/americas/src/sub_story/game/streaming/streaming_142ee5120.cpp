#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

uint64_t sub_142ee5120(struct s_142ee5120_0 *a1)
{
    struct s_1454164a0_2 *v1;
    struct s_142ee5120_33 *v2;

    v1 = (struct s_1454164a0_2 *)((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf30();
    v2 = ((struct s_1400b1780_35 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    return sub_140dfa9b0(v2->f0x60_32, ((void *)(v2->f0x68_64)), v1);
}
