#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d07a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"

void sub_1411d07a0(struct s_1411d07a0_0 *a1, void *a2)
{
    struct s_1411d07a0_32 *v1;
    struct s_1411d07a0_33 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_29;
    uint64_t local_28;

    v1 = (struct s_1411d07a0_32 *)a1->f0x50_64;
    v2 = (struct s_1411d07a0_33 *)v1->f0x18_64;
    if (v2->f0x40_64 == 0) {
        sub_1411d0850(a1, 1);
        *(uint8_t *)a2 = 1;
    } else {
        sub_140d3e170(&local_29, v2->f0x18_64, v1->f0x108_32, &local_28);
        if (local_29 != 1) {
            v3 = 0;
        } else {
            v4 = sub_140d3f0a0(a1, *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)), local_28, 0);
            *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)) = v4;
            sub_1411d0850(a1, 2);
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
    }
    return;
}
