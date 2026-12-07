#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdeab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_140fdeab0(struct class_1466af610 *a1, struct s_140fdeab0_1 *a2, struct s_140fdecc0_1 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v17, *v18, *v21;
    uint32_t v2, v6, v15;
    struct s_1402f2ca0_0 *v3, *v4, *v8;
    struct s_140fdeab0_32 *v5;
    struct s_1402fdd20_0 *v7;
    struct s_140fdeab0_33 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    struct s_140fdeab0_34 *v19;
    int32_t v20;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a1->f0x68_32;
    v3 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    *(uint8_t *)v1 = 0;
    v4 = v2 != 0 ? v3 : NULL;
    v5 = (struct s_140fdeab0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x130_32;
        if ((v6 >> 23) & 1) {
            v7 = (struct s_1402fdd20_0 *)sub_1402f2c80(v6, v5->f0x1f8_64);
            if (v7 != NULL) {
                v8 = (struct s_1402f2ca0_0 *)sub_1402fbf30(v7, a3, v4);
                if (v8 != NULL) {
                    *(uint8_t *)v1 = 1;
                    if (v8 != v4) {
                        sub_1449b26e0(((struct s_1449b26e0_0 *)(v8)), a4);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0);
                        sub_140fdecc0(v8, a3);
                        v3 = v8;
                        goto L_b4;
                    }
                }
            }
        }
    }
    if (v4 == NULL) {
        v3 = NULL;
    } else {
        sub_140fdecc0(v3, a3);
    }
L_b4:
    if ((uint8_t)sub_1402f2ca0(v3) != 0 || *(uint8_t *)v1 != 0) {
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
            ((struct class_1466b03a0 *)((struct class_1466b03a0 *)v18))->ctor(a3, a4);
            if ((int8_t)a1->f0x5e0_8 <= -1) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
                return;
            }
            if (a1->f0x505_8 != 1) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
                return;
            }
            v19 = (struct s_140fdeab0_34 *)a1->f0x5b0_64;
            v20 = v19->f0x15f0_32;
            if (v20 == 0) {
                VCALL(a2, 138)(a2, &local_68, 0);
            } else {
                local_68 = *(uint128_t *)(((char *)((void *)v19)) + (int64_t)v20 * 160 - 112);
            }
            v21 = ((char *)(v18)) + 416;
            if (*(uint8_t *)v21 == 0) {
                *(uint8_t *)v21 = 1;
            }
            local_58 = local_68;
            sub_1402f1240(v18, &local_58);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
