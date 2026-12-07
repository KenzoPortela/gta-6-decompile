#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144d30800.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/network/network_14583c840.h"

struct class_146730350 *class_146730350::ctor(struct class_14663e220 *a2, uint32_t a3, uint8_t a4)
{
    struct class_146730350 *self = this;
    struct s_144d30800_32 *v1;
    uint64_t v2;
    uint8_t local_29;

    ((struct class_14663e320 *)((struct class_14663e320 *)self))->ctor(a2);
    self->vt = ((struct class_146730350_vtbl *)((void *)&g_146730350));
    v1 = (struct s_144d30800_32 *)a2->f0x98_64;
    v2 = v1->f0x48_64;
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)&self->f0x40_64))->ctor(v1);
    self->f0x40_64 = (uint64_t)&g_146731080;
    *(uint128_u *)(((char *)((void *)self)) + 88) = 0;
    self->f0x68_64 = 0;
    self->f0x70_64 = v2;
    sub_14583c840(((struct s_14130e080_0 *)(((char *)((void *)self)) + 64)), &local_29, a3);
    if (local_29 == 1) {
        self->f0x48_8 = a4;
    }
    return self;
}
