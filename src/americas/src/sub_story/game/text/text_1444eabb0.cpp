#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eabb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void sub_1444eabb0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_1444eabd0(&local_18);
    return;
}

void sub_1444eabd0(void *a1)
{
    uint128_t v1;
    struct s_1444eabd0_32 *v2;
    uint32_t v3, v15;
    struct s_1444eabd0_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_1444eabd0_34 *v6;
    struct s_1444eabd0_35 *v7;
    struct s_1444eabd0_36 *v8;
    struct s_1444eabd0_37 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    void *v17, *v18;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_u *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1444eabd0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
            if (v2 != NULL) {
                v3 = v2->f0x9c_32;
                v4 = (struct s_1444eabd0_33 *)sub_144da10f0(v3);
                if (v4 != NULL) {
                    v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
                    if (sub_144eb7510(v5, 342) != 0) {
                        return;
                    }
                    v6 = (struct s_1444eabd0_34 *)sub_144dd7510(v3);
                    if (v6 != NULL) {
                        v7 = (struct s_1444eabd0_35 *)sub_144eb7510(v5, 153);
                        if (v7 != NULL) {
                            v8 = (struct s_1444eabd0_36 *)sub_144fe39f0(v6->f0x9c_32);
                            if (v8 != NULL) {
                                if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v8->f0x78_64)), 464) != 0) {
                                    v7->f0x1d8_8 = v7->f0x1d8_8 | 0x10;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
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
            ((struct class_14665b220 *)((struct class_14665b220 *)v18))->ctor(-1.0f, 0);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v18)), 25, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
