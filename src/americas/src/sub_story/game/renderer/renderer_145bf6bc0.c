#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6bc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/network/network_141df1cf0.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_145bf6bc0(struct s_145bf6bc0_0 *a1)
{
    struct s_145bf6bc0_33 *v1;

    if (a1->f0x4_32 != 0) {
        if ((uint8_t)sub_1404eb840(a1) != 0 && a1->f0x132_8 == 0) {
            v1 = (struct s_145bf6bc0_33 *)a1->f0x8_64;
            sub_141df1cf0(a1, v1, 1);
            sub_141df1c30(a1, v1, ((uint64_t)(v1->f0x34_32 != 3) << 1) + 6);
            sub_141df1e70(a1, v1);
        }
    }
    if (a1->f0x104_32 == 1) {
        sub_140d83a90((void *)a1 + 240);
    }
    if ((uint8_t)sub_145268800(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8))) == 0) {
        a1->f0x128_32 = 2;
    }
    return;
}
