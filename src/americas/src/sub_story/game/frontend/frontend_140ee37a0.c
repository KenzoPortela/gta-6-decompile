#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee37a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3890.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140ee37a0(uint32_t a1)
{
    struct s_140ee37a0_33 *v1;
    struct s_140ee37a0_36 *v2;
    uint8_t v3, v5;
    struct s_140ee37a0_37 *v4;
    uint8_t local_28[16];

    v1 = (struct s_140ee37a0_33 *)sub_144edb7b0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)local_28 = 0;
    }
    v2 = (struct s_140ee37a0_36 *)sub_145451dc0(v1);
    sub_140ee3890(v2, local_28);
    if (__builtin_expect(!!((*(uint8_t *)&local_28[11] & 2) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x15c9_8 & 8) != 0), 1)) {
        sub_14101fd30(v2, 89);
        return;
    }
    v3 = v2->f0x450_8;
    if ((v3 & 0x10) == 0) {
        if (sub_140a404f0(v2->f0x344_32) == 0) {
            return;
        }
        v4 = (struct s_140ee37a0_37 *)sub_140a404f0(v2->f0x344_32);
    } else {
        v5 = v3 & 8;
        if (v5 != 0) {
            return;
        }
        v4 = (struct s_140ee37a0_37 *)(v5 == 0 ? (uint64_t)v2 + 584 : 0);
    }
    if ((v4->f0x34_8 & 4) == 0) {
        return;
    }
    sub_14101fd30(v2, 89);
    return;
}
