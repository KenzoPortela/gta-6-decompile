#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de45d0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_145de45d0(struct s_145de45d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14408ee70_0 *v2;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    a1->f0x40_32 = v1;
    v2 = (struct s_14408ee70_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(((v2 == NULL) | (a1->f0x38_8 != 1)) == 0), 0)) {
        sub_14408ee70(v2, a1); return;
    }
    return;
}
