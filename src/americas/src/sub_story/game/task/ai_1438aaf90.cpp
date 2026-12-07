#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aaf90.h"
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
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1438aaf90(struct class_146519000 *a1)
{
    uint32_t v1, v12, v23, v33;
    struct s_1450caf90_0 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_141392d00_1 *v5;
    struct s_1438aaf90_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v16, v18, v19, v20, v21, v24, v28, v29, v30, v31, v34;
    bool v11, v22, v32;
    void *v14, *v25, *v26, *v35;
    struct class_14651a0e0 *v15;
    struct s_1438aaf90_32 *v17;
    struct s_1438aaf90_33 *v27;
    uint16_t local_88;
    uint8_t local_80[18];
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x7a0_32;
    if (v1 == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    if (a1->f0x7a4_8 != 1) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
        *(ptr_u *)local_80 = v3;
        if (v3 != NULL) {
            local_88 = (uint16_t)sub_1450caf90(v3, local_80);
        }
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
        *(uint64_u *)&local_80[8] = *(uint64_u *)&g_14a0206e8;
        *(ptr_u *)local_68 = v4;
        if (v4 != NULL) {
            *(uint16_u *)&local_80[16] = (uint16_t)sub_1450caf90(v4, local_68);
        }
        *(uint128_u *)&local_68[8] = *(uint128_u *)&g_14a020700;
        sub_141f7f100(((struct s_14012fcd0_2 *)(local_50)), v2);
        v5 = (struct s_141392d00_1 *)sub_141393340(a1->f0x7a0_64, ((struct s_14012fcd0_2 *)(local_50)), ((struct s_141393340_2 *)(&local_88)));
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((struct class_14651a0e0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_14651a0e0 *)(v15))->ctor(v5, 0);
                *(uint8_t *)(((char *)((void *)v15)) + 1056) = 1;
                goto L_b29;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    v16 = ((uint64_t)(sub_1412c2690(v1)));
    if (v16 != 0) {
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
        v18 = v17->f0x20_64;
        for (;;) {
            if ((uint32_t)v18 == 0x1fffe) break;
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (v18 == v21) {
                v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                v24 = v17->f0x28_64 + v19;
                *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                v25 = (void *)v17->f0x0_64;
                if (v25 == NULL) break;
                v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                if (v17->f0x18_64 != 0) {
                    sub_14004c030(v17, v26);
                }
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v2);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v26))->ctor_2(v16, ((struct s_14012fcd0_2 *)(local_40)));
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
                        v15 = ((struct class_14651a0e0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
                        if (v27->f0x18_64 != 0) {
                            sub_14004c030(v27, v15);
                        }
                        ((struct class_14651a920 *)((struct class_14651a920 *)v15))->ctor(v26);
                        goto L_b29;
                    }
                    v28 = v32 ? v28 : v31;
                }
                __trap("bp");
            }
            v18 = v22 ? v18 : v21;
        }
        __trap("bp");
    L_b29:
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
    }
    sub_1438b2030(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0();
    return;
}
