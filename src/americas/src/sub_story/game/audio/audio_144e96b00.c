#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/script/script_14018ab70.h"
#include "americas/src/sub_story/game/system/system_1443c5570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e96b00(struct s_140033cc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_144e96b00_35 *v3;
    uint32_t local_24;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4464;
    *(ptr_u *)v1 = a1;
    v2 = *(uint64_u *)(*(uint64_u *)a3 + 24);
    if (v2 != (uint64_t)sub_14018ab70) {
        ((fn_t)v2)(a3, &local_24);
    } else {
        local_24 = 0;
    }
    if ((uint32_t)sub_140033cc0(a1, &local_24) != 0) {
        VCALL(a3, 2)(a3, a2, a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    *(uint64_u *)v1 = 0;
    return;
}
