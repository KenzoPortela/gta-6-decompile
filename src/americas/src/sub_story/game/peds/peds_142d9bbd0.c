#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9bbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t sub_142d9bbd0(struct s_142d9bbd0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142d9bbd0_32 *v2;
    uint64_t v3;
    struct s_142d9bbd0_33 *v4;
    struct s_142d9bbd0_34 *v5;

    if ((a1->f0x10_8 & 3) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_142d9bbd0_32 *)sub_145130f70(a1, 1);
    if (v2 != NULL) {
        if ((v2->f0x58_32 & 0x40004000) != 0) {
            return 0;
        }
        if (sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64) == 0) {
            return 0;
        }
    }
    v3 = sub_144feb630(a1, 1);
    v4 = *(ptr_u *)&g_14ab83d78;
    v5 = (struct s_142d9bbd0_34 *)sub_144f1ba00(v4->f0xc_32, v4->f0x10_64, (uint16_t)v3);
    if (v5 == NULL) {
        return v1;
    }
    return (rsi & 0xffffffffffffff00) | (uint8_t)((v5->f0x2b_8 & 0x40) == 0);
}
