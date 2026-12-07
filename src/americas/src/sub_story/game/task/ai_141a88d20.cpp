#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144695380.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141a88d20(uint32_t a1, struct s_141675010_1 *a2)
{
    struct s_141a88d20_33 *v1;
    struct s_141a88d20_34 *v2;
    void *v3, *v12, *v21, *v22, *v26;
    struct s_141a88d20_38 *v4;
    uint64_t v5, v6, v7, v8, v11, v14, v15, v16, v17, v20;
    bool v9, v18;
    uint32_t v10, v19, v23, v25;
    struct s_141a88d20_35 *v13;
    struct s_141a88d20_39 *v24;
    uint32_t local_24;

    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v2 = (struct s_141a88d20_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, a1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        if (v2->f0x10_32 == 1) {
            if ((uint8_t)sub_140754ea0(v2) == 0) {
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v5 = v4->f0x20_64;
                for (;;) {
                    if ((uint32_t)v5 == 0x1fffe) {
                        __trap("bp");
                    }
                    v6 = (uint64_t)(uint32_t)v5 << 2;
                    v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                    v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                    v9 = v5 == v8;
                    if (v5 != v8) {
                        v5 = v9 ? v5 : v8;
                    } else {
                        break;
                    }
                }
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) {
                    __trap("bp");
                }
                v3 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v3);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v3))->ctor(0x200100, 0);
                sub_144695380(((struct class_14665cbc0 *)(v3)), a1);
                sub_14546b690(((char *)(v3)) + 376, a2);
                return v3;
            }
        }
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 != v17) {
                v14 = v18 ? v14 : v17;
            } else {
                break;
            }
        }
        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
        v20 = v13->f0x28_64 + v15;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
        v21 = (void *)v13->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v3 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
        if (v13->f0x18_64 != 0) {
            sub_14004c030(v13, v3);
        }
        ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v3))->ctor(v2);
        v22 = ((char *)(v3)) + 400;
        v23 = *(uint32_u *)v22;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
            if ((~v25 & v24->f0x30_32) == 0) {
                if ((v25 & 0x7fe0000) == (v23 & 0xfffe0000) && v24->f0x0_64 != 0) {
                    *(uint32_u *)v22 = 0x1ffff;
                }
            }
        }
        v26 = ((char *)(v3)) + 2472;
        if (*(uint64_u *)v26 != 0) {
            *(uint64_u *)v26 = 0;
        }
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        sub_141675010(((struct s_1408fe640_0 *)(v3)), a2, 0, 0, 0, 0, 0, ((uint64_t)(&local_24)), 1, 0);
    }
    return v3;
}
