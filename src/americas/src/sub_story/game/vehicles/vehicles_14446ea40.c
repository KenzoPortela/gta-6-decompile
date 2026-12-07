#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446ed20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14446edc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14446ea40(uint32_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    void *v1, *v12, *v14;
    struct s_14446ea40_34 *v2, *v7;
    uint8_t v3, v13, v15;
    uint32_t v4, v6;
    struct s_14446ea40_35 *v5;
    uint64_t v8, v9, v11;
    struct s_142a05900_0 *v10;
    uint8_t local_a4[28];
    uint8_t local_88[16];
    uint8_t local_78[15];
    uint8_t local_69[41];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    *(uint64_u *)&local_a4[20] = v2->f0x11b8_64;
    v5 = (struct s_14446ea40_35 *)sub_140aedd90(sub_14546c500());
    v6 = v5->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        *(ptr_u *)&local_a4[12] = v5;
        sub_1455db994();
        v5 = *(ptr_u *)&local_a4[12];
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7->f0x11b0_8 = 1;
    v7->f0x11b4_32 = v6;
    v7->f0x11b8_64 = (uint64_t)v5;
    sub_144d9dab0(&g_149df78b0);
    *(uint64_u *)&local_69[33] = 0;
    *(uint128_u *)&local_69[17] = 0;
    sub_1416f5ee0(local_a4);
    v8 = *(uint64_u *)a4;
    if (v8 != 0) {
        *(uint64_u *)local_88 = v8;
        sub_1416f5f00(local_a4, local_88);
    }
    sub_141a0c910(local_88, local_a4);
    *(uint32_u *)&local_88[12] = a1;
    v9 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v9 != 0) {
        sub_14139b400(v9, local_88);
        *(uint32_u *)(v9 + 12) = *(uint32_u *)&local_88[12];
    }
    *(ptr_u *)&local_69[17] = (void *)sub_14446ed20;
    *(ptr_u *)&local_69[25] = (void *)sub_14446ed90;
    *(ptr_u *)&local_69[33] = (void *)sub_14446edc0;
    v10 = (struct s_142a05900_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142a05f50(v10, a1, a2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), a3, local_78);
    sub_14139b230(local_88);
    sub_14139b230(local_a4);
    v11 = *(uint64_u *)&local_69[33];
    if (v11 != 0) {
        ((fn_t)v11)(v9);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v12 + 4528) = v3;
        if (v13 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v14 + 4532) = v4;
            if (v15 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_a4[20];
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_a4[20];
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_a4[20];
    return;
}
