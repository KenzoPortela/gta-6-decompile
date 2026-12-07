#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ab470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/task/ai_1438aabc0.h"
#include "americas/src/sub_story/game/task/ai_1438b1ec0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1438ab470(struct class_146519000 *a1)
{
    uint32_t v1, v10, v20, v33;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v15, v16, v17, v18, v21, v28, v29, v30, v31, v34;
    struct s_1438ab470_32 *v4;
    bool v9, v19, v32;
    void *v12, *v13, *v22, *v35;
    struct s_1438ab470_33 *v14;
    struct class_14651a0e0 *v23, *v36;
    struct s_1450caf90_0 *v24;
    struct s_1450caf90_0 *v25;
    struct s_141392d00_1 *v26;
    struct s_1438ab470_34 *v27;
    uint16_t local_88;
    uint8_t local_80[18];
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = a1->f0x7a0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    if (a1->f0x7a4_8 == 1) {
        v3 = ((uint64_t)(sub_1412c2690(v1)));
        if (v3 == 0) {
            sub_1438b2030(((struct class_1463ca1c0 *)(a1)));
            return;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v2);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v13))->ctor_2(v3, ((struct s_14012fcd0_2 *)(local_40)));
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = v14->f0x20_64;
                for (;;) {
                    if ((uint32_t)v15 == 0x1fffe) break;
                    v16 = (uint64_t)(uint32_t)v15 << 2;
                    v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                    v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                    v19 = v15 == v18;
                    if (v15 == v18) {
                        v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                        v21 = v14->f0x28_64 + v16;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                        v22 = (void *)v14->f0x0_64;
                        if (v22 == NULL) break;
                        v23 = ((struct class_14651a0e0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                        if (v14->f0x18_64 != 0) {
                            sub_14004c030(v14, v23);
                        }
                        ((struct class_14651a920 *)((struct class_14651a920 *)v23))->ctor(v13);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
                        sub_1438b2030(((struct class_1463ca1c0 *)(a1)));
                        return;
                    }
                    v15 = v19 ? v15 : v18;
                }
                __trap("bp");
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    *(ptr_u *)local_80 = v24;
    if (v24 != NULL) {
        local_88 = (uint16_t)sub_1450caf90(v24, local_80);
    }
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    *(uint64_u *)&local_80[8] = *(uint64_u *)&g_14a0206e8;
    *(ptr_u *)local_68 = v25;
    if (v25 != NULL) {
        *(uint16_u *)&local_80[16] = (uint16_t)sub_1450caf90(v25, local_68);
    }
    *(uint128_u *)&local_68[8] = *(uint128_u *)&g_14a020700;
    sub_141f7f100(((struct s_14012fcd0_2 *)(local_50)), v2);
    v26 = (struct s_141392d00_1 *)sub_141393340(a1->f0x7a0_64, ((struct s_14012fcd0_2 *)(local_50)), ((struct s_141393340_2 *)(&local_88)));
    if (v26 == NULL) {
        sub_1438b2030(((struct class_1463ca1c0 *)(a1)));
        return;
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (v28 == v31) {
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            if (v35 == NULL) break;
            v36 = ((struct class_14651a0e0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v36);
            }
            ((struct class_14651a0e0 *)(v36))->ctor(v26, 0);
            *(uint8_t *)(((char *)((void *)v36)) + 1056) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v36)), 0);
            sub_1438b2030(((struct class_1463ca1c0 *)(a1)));
            return;
        }
        v28 = v32 ? v28 : v31;
    }
    __trap("bp");
}
