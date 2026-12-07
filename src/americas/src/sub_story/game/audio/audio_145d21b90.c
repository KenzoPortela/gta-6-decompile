#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/audio/audio_14128edb0.h"
#include "americas/src/sub_story/game/audio/audio_141ba6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145d21b90(struct s_145d21b90_0 *a1)
{
    struct s_145d21b90_33 *v1;
    struct s_145d21b90_37 *v2;
    struct s_141043870_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[112];
    uint128_t local_38;
    uint128_t local_28;

    local_28 = u128(0x4140000041400000, 0x4140000041400000);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_38 = *(uint128_t *)((void *)a1 + 1984);
    v1 = (struct s_145d21b90_33 *)sub_1410432e0(&local_38, local_b8, &local_28);
    a1->f0x800_64 = (uint64_t)v1;
    v1->f0x30_32 = 0xc292fb8d;
    sub_14128edb0(*(uint64_u *)&g_14ab7f678, a1->f0x800_64, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_c0 = 146;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                local_c0 = 146;
            } else {
                sub_1455db994();
                v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_c0 = 146;
                if (v2->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_c0 = 146;
    }
    local_bc = 0x20000;
    sub_141ba6220(local_b8, &local_bc, &local_c0);
    v3 = (struct s_141043870_0 *)sub_1410433e0(a1->f0x800_64, local_b8, 2, 0, 0, 0, 0, 0);
    *(uint32_u *)&local_b8[100] = 0;
    v4 = *(uint64_u *)&local_b8[104];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_b8[96] = 0;
    *(uint64_u *)&local_b8[104] = 0;
    *(uint32_u *)&local_b8[76] = 0;
    v5 = *(uint64_u *)&local_b8[80];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_b8[72] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint32_u *)&local_b8[44] = 0;
    v6 = *(uint64_u *)&local_b8[48];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_b8[40] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[20] = 0;
    v7 = *(uint64_u *)&local_b8[24];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_141043870(v3, 0);
    return;
}
