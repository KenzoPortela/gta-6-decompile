#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142ddce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_1436fa4c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464c9a70 *sub_142ddce40(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_14157adc0_1 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13)
{
    void *v1, *v4, *v15;
    struct class_1464c9a70 *v2;
    uint32_t v3, v7, v13;
    struct s_141a289f0_2 *v5;
    struct s_142ddce40_34 *v6;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint8_t local_5a;
    uint8_t local_59;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_59 = 0;
    local_5a = 0;
    v2 = (struct class_1464c9a70 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_59, ((uint64_t)(&local_5a)));
    if (local_5a == 1) {
        v3 = a12;
        v4 = (void *)a11;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_58 = *(uint32_u *)v4;
        sub_14157adc0(((struct s_14055a920_0 *)(local_50)), a4);
        local_54 = v3;
        v5 = (struct s_141a289f0_2 *)sub_140417e10(a2);
        if (v5 != NULL) {
            if ((uint8_t)sub_140d229d0() == 0) {
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                v7 = a13;
                v8 = v6->f0x20_64;
                for (;;) {
                    if ((uint32_t)v8 == 0x1fffe) break;
                    v9 = (uint64_t)(uint32_t)v8 << 2;
                    v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                    v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
                    v12 = v8 == v11;
                    if (v8 == v11) {
                        v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                        v14 = v6->f0x28_64 + v9;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
                        v15 = (void *)v6->f0x0_64;
                        if (v15 == NULL) break;
                        v2 = ((struct class_1464c9a70 *)(((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8));
                        if (v6->f0x18_64 != 0) {
                            sub_14004c030(v6, v2);
                        }
                        ((struct class_1464c9a70 *)(v2))->ctor(a2, v5, a3, ((uint64_t)(local_50)), a5, a6, a7, a8, a9, a10, ((uint64_t)(&local_58)), ((uint64_t)(&local_54)), v7);
                        goto L_b15;
                    }
                    v8 = v12 ? v8 : v11;
                }
                __trap("bp");
            }
        }
        v2 = NULL;
    }
L_b15:
    if (v2 != NULL) {
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_59, local_5a);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}
