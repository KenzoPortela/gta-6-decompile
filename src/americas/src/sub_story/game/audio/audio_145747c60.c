#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"

void sub_145747c60(struct class_14640f810 *a1)
{
    uint128_t v1, v5;
    struct s_140aefa20_0 *v2, *v3;
    uint32_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_144ecf9d0(a1);
    v1 = *(uint64_u *)&g_14aaf3f98;
    v2 = (struct s_140aefa20_0 *)a1->f0x10_64;
    local_78 = *(uint64_u *)&g_14aaf3fa0;
    local_68 = v1;
    sub_140aef9d0(v2, &local_68, &local_78);
    sub_140881990(a1->f0x10_64, 0x1dfbbb00, 1, __noarg);
    sub_140881990(a1->f0x10_64, 0xdfff0cc9, 1, __noarg);
    sub_14125c3e0(a1, 2, 2, 3, a1->f0x520_32);
    sub_1454640f0(a1, 15, 1);
    sub_14125e030(a1->f0x10_64, local_48);
    sub_14125bab0(a1, local_48, 2);
    v3 = (struct s_140aefa20_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = a1->f0x290_32;
        local_88 = *(uint128_t *)((void *)a1 + 640);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v4, 1,   &v5);
        local_98 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_98, local_58);
        sub_14125e460(a1, local_58, v5);
        if ((a1->f0x5e5_8 & 0x40) != 0) {
            sub_1412624a0(a1, 0);
        }
    }
    sub_144ecf9b0();
    return;
}
