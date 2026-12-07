#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76bf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/task/ai_140fea1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788330.h"

struct class_146730050 *class_146730050::ctor(struct class_14663e220 *a2)
{
    struct class_146730050 *self = this;
    struct s_141b76bf0_32 *v1;
    uint64_t v2;

    ((struct class_14663e320 *)((struct class_14663e320 *)self))->ctor(a2);
    self->vt = ((struct class_146730050_vtbl *)((void *)&g_146730050));
    v1 = (struct s_141b76bf0_32 *)a2->f0x98_64;
    v2 = v1->f0x48_64;
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)&self->f0x40_64))->ctor(v1);
    self->f0x40_64 = (uint64_t)&g_146731030;
    *(uint128_u *)(((char *)((void *)self)) + 88) = 0;
    self->f0x68_64 = 0;
    self->f0x70_64 = v2;
    return self;
}
