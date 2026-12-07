#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ab710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/task/ai_1438ac8b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1438ab710(struct class_146519000 *a1)
{
    struct s_1438ab710_32 *v1;
    struct s_1438ab710_33 *v2;
    struct s_1438ab710_34 *v3;
    struct s_1438ab710_35 *v4;
    struct s_1450caf90_0 *v5;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    struct s_141392d00_1 *v8;
    struct s_1438ab710_36 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    uint32_t v15;
    void *v17, *v18;
    struct s_1438ab710_37 *v19;
    uint16_t local_98;
    uint8_t local_90[18];
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438ab710_32 *)a1->f0x10_64;
    v2 = (struct s_1438ab710_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_1438ab710_34 *)v2->f0x898_64;
    if (((v3 != NULL) & (v2->f0x10_8 >> 5)) != 1) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct s_1438ab710_35 *)sub_144e24670(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v5 = (struct s_1450caf90_0 *)v4->f0x3070_64;
    if (v5 == NULL) {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
        *(ptr_u *)local_90 = v6;
        if (v6 != NULL) {
            local_98 = (uint16_t)sub_1450caf90(v6, local_90);
        }
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
        *(uint64_u *)&local_90[8] = *(uint64_u *)&g_14a0206e8;
        *(ptr_u *)local_78 = v7;
        if (v7 != NULL) {
            *(uint16_u *)&local_90[16] = (uint16_t)sub_1450caf90(v7, local_78);
        }
        *(uint128_u *)&local_78[8] = *(uint128_u *)&g_14a020700;
    } else {
        sub_140130080(((struct s_14012fcd0_1 *)(&local_98)), v5);
    }
    sub_141f7f100(((struct s_14012fcd0_2 *)(local_58)), v1);
    v8 = (struct s_141392d00_1 *)sub_141393340(v4->f0x3060_64, ((struct s_14012fcd0_2 *)(local_58)), ((struct s_141393340_2 *)(&local_98)));
    if (v8 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v18))->ctor(v8, 0);
            *(uint8_t *)(((char *)(v18)) + 1056) = 1;
            v19 = (struct s_1438ab710_37 *)sub_144e591d0(v1->f0x9c_32);
            if (v19 != NULL) {
                v19->f0x10_8 = v19->f0x10_8 & 0xbf;
            }
            *(ptr_u *)local_48 = &local_60;
            *(ptr_u *)&local_48[8] = (void *)sub_1438ac8b0;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)v3;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            sub_144ecf9b0();
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
