#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_14006aed0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14258db70(struct s_14258db70_0 *a1)
{
    struct s_14006aed0_1 *v1;
    struct s_14258db70_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_14006aed0_1 *)a1->f0x78_64;
    v2 = (struct s_14258db70_33 *)a1->f0x80_64;
    if (a1->f0x68_32 != 0) {
        v3 = atomic_add32((uint64_t)&a1->f0x68_32, 0x80000000);
        if (v3 != 0) {
            sub_1401784d0(a1->f0x70_64);
        }
        a1->f0x68_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1;
    if (v4 != 0) {
        sub_144da28d0(1);
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
    *(ptr_u *)v5 = v1;
    VCALL(v2, 4)(v2, v1, 1);
    ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    VCALL(v2, 5)(v2, v1);
    *(uint64_u *)v5 = 0;
    sub_14006aed0(v2, v1, 0, 7, 4);
    if (v4 != 0) {
        sub_144fab4b0(1); return;
    }
    return;
}
