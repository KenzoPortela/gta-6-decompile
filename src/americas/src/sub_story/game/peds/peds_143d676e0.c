#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d676e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1449c1710.h"
#include "americas/src/sub_story/game/scene/scene_144a11c50.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void sub_143d676e0(struct s_1451a56d0_0 *a1, struct s_1449c1710_1 *a2)
{
    struct s_143d676e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143d676e0_32 *)sub_1451a56d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x7ff) == 551), 0)) {
        sub_144a11c50(a2); return;
    }
    if (__builtin_expect(!!((int32_t)(v2 << 21) >> 21 == 483), 1)) {
        sub_1449c1710(v1->f0x10_64, a2); return;
    }
    return;
}
