#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14300d0b0(struct s_14176b3c0_0 *a1, struct s_14300d0b0_1 *a2, uint32_t a3)
{
    struct s_1452fbe00_1 *v1;
    struct s_14300d0b0_33 *v2;
    uint128_t v3, v4;
    uint32_t v5, v7, v8;
    void *v6;
    uint64_t v9, v10;
    uint8_t local_b8[96];

    v1 = (struct s_1452fbe00_1 *)sub_140890620(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14300d0b0_33 *)sub_1452fb970(v1, a1);
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)((void *)v2 + 16);
    v4 = *(uint128_t *)((void *)v2 + 32);
    v5 = v2->f0x30_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = v2->f0x34_32;
        v8 = v2->f0x38_32;
        v9 = *(uint64_u *)v6 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = v2->f0x34_32;
        v8 = v2->f0x38_32;
    }
    sub_14176b3c0(a1, a2, 3328);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint16_u *)&local_b8[85] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (*(uint64_u *)v9 == 0) {
        *(uint32_u *)&local_b8[92] = 0;
    }
    *(uint32_u *)local_b8 = v8;
    *(uint32_u *)&local_b8[88] = 2;
    *(uint32_u *)&local_b8[80] = v5;
    *(uint8_t *)&local_b8[84] = 0;
    *(uint128_t *)&local_b8[64] = v3;
    *(uint128_t *)&local_b8[48] = v4;
    v10 = sub_1419fefb0(a1, a2, a3, -(int32_t)(v7 == 0) | (31 - clz32(-v7 & v7)), local_b8);
    return v10;
}
