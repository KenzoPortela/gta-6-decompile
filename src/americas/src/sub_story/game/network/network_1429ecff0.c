#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429ecff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_1401dd990.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1429ecff0(void)
{
    uint8_t v1, v4, v7, v10;
    bool v2, v11;
    struct s_1429ecff0_33 *v3;
    uint64_t v5, v6, v8;
    struct s_1429ecff0_37 *v9;
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    v1 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v2 = v1 == 0;
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if (((uint8_t)(v2 ? 0 : (uint64_t)v1) & 1) == 0) {
        if (v4 != 0) goto L_b5;
        sub_1455db994();
        v6 = *(uint64_t __seg_gs *)0x58;
        v5 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if ((uint8_t)v5 == 0) {
        sub_1455db994();
        v5 = __clobbered_rcx;
    }
L_b5:
    v7 = *(uint8_t *)&g_1498f8288;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2856;
    *(uint8_t *)v8 = 1;
    if (v7 == 0) {
        sub_14030bcd0();
        sub_1422d3830();
        v5 = __clobbered_rcx;
    }
    sub_143dec110((v5 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_147bc4ff0 + 1782));
    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v9->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v9);
    }
    *(uint8_t *)v8 = 0;
    v10 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v11 = v10 == 1;
    if (((uint8_t)(v11 ? ((uint64_t)v9 & 0xffffffffffffff00) | 1 : ((uint64_t)v9 & 0xffffffffffffff00) | v10) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}
