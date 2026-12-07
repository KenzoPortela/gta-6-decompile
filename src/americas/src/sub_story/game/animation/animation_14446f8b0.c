#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14446f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9080.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14446f8b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v12, *v17, *v19;
    struct s_14446f8b0_34 *v2, *v8;
    uint8_t v3, v18, v20;
    uint32_t v4, v7, v11, v15, v16;
    uint64_t v5, v13, v14;
    struct s_14446f8b0_35 *v6;
    struct s_142a053b0_0 *v9;
    struct s_14446f8b0_37 *v10;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    local_9c = a2;
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    local_a0 = v4;
    *(uint64_u *)&local_98[24] = v5;
    v6 = (struct s_14446f8b0_35 *)sub_140aedd90(((void * (*)(FD_ANYARGS))sub_14546c500)((uint8_t)v4));
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v9 = (struct s_142a053b0_0 *)sub_14546c500();
    if (v9 != NULL) {
        v10 = (struct s_14446f8b0_37 *)sub_1417b9080(sub_14546c500(), a1);
        if (v10 != NULL && v10->f0x0_32 == 0x34d90761) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(v12 + v14);
                    *(uint128_t *)local_98 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((uint8_t)sub_142a05390(v9, v15, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532), local_98) == 0) goto continue_b12;
                    local_68 = *(uint128_t *)local_98;
                    if ((uint8_t)sub_140437210(&local_68, 0) != 0) {
                        v16 = local_9c;
                        local_78 = *(uint128_t *)local_98;
                        sub_143cdae20(&local_78, 0x4c481189, v16);
                    }
                continue_b12:
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v17 + 4528) = v3;
        if (v18 == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v19 + 4532) = local_a0;
            if (v20 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = local_a0;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = *(uint64_u *)&local_98[24];
    return;
}
