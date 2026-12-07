#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ec280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4c2a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_14581f4e0.h"

void sub_1444ec280(void *a1, struct s_145224ba0_1 *a2, int32_t a3)
{
    struct s_1444ec280_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v23, v24, v25, v26, v29;
    bool v6, v16, v27;
    uint32_t v7, v17, v28;
    void *v9, *v10, *v19, *v20, *v30, *v31;
    struct s_1444ec280_34 *v11;
    float v21;
    struct s_1444ec280_33 *v22;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            ((struct class_1464036a0 *)((struct class_1464036a0 *)v10))->ctor(((struct s_14048a690_39 *)(local_68)));
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 == v15) {
                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v18 = v11->f0x28_64 + v13;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                    v19 = (void *)v11->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v20);
                    }
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v20))->ctor_3(((struct s_1410966e0_0 *)(v10)));
                    v21 = (float)a3 * 0.001f;
                    *(float_u *)(((char *)(v20)) + 1736) = v21;
                    *(float_u *)(((char *)(v20)) + 1740) = v21;
                    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v23 = v22->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v23 == 0x1fffe) break;
                        v24 = (uint64_t)(uint32_t)v23 << 2;
                        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                        v27 = v23 == v26;
                        if (v23 == v26) {
                            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                            v29 = v22->f0x28_64 + v24;
                            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                            v30 = (void *)v22->f0x0_64;
                            if (v30 == NULL) break;
                            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                            if (v22->f0x18_64 != 0) {
                                sub_14004c030(v22, v31);
                            }
                            ((struct class_14665f830 *)((struct class_14665f830 *)v31))->ctor_3(((struct class_1466ca950 *)(v20)));
                            local_78 = *(uint128_u *)a1;
                            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v31)), 5, 0.0, 0, 0, 0, 0, 0);
                            return;
                        }
                        v23 = v27 ? v23 : v26;
                    }
                    __trap("bp");
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
