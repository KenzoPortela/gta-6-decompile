#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_142cc56b0.h"
#include "americas/src/sub_story/game/task/ai_142d26fb0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

uint64_t class_146373d70__vf11(uint64_t a1, struct s_142d37750_1 *a2, struct s_142d37750_2 *a3)
{
    void *v1, *v8, *v20, *v21;
    uint64_t v2, v5, v7, v13, v14, v15, v16, v19;
    uint16_t v3;
    struct s_142d37750_32 *v4, *v6;
    uint32_t v9, v18;
    struct s_142d27680_1 *v10;
    struct s_142de8f80_1 *v11;
    struct s_142d37750_33 *v12;
    bool v17;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x9c14a6a8);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 44))(v1, __noarg, 0x9c14a6a8)   != 0) {
            v2 = VCALL(v1, 21)(v1);
            v3 = *(uint16_u *)&g_14ab76988;
            if (v3 != 0) {
                v4 = ((struct s_142d37750_32 *)(*(ptr_u *)&g_14ab76980));
                v5 = v3;
                v6 = v4;
                do {
                    v7 = v5 >> 1;
                    v8 = ((char *)((void *)v6)) + (v7 << 4);
                    v9 = *(uint32_u *)v8;
                    v5 = v9 >= (uint32_t)v2 ? v7 : ~v7 + v5;
                    v6 = (struct s_142d37750_32 *)(v9 < (uint32_t)v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
                } while ((int64_t)v5 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == (uint32_t)v2) {
                    v10 = (struct s_142d27680_1 *)v6->f0x8_64;
                    if (v10 != NULL) goto L_b8;
                }
            }
        }
    }
    v10 = (struct s_142d27680_1 *)sub_144efb210(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
L_b8:
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    v11 = (struct s_142de8f80_1 *)sub_142d27680(local_28, v10, 1);
    if (v11 == NULL) {
        return 0;
    }
    sub_14055a920(((struct s_14055a920_0 *)(local_48)));
    sub_142de9000(((struct s_14055a920_0 *)(local_48)), v11);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146405550 *)((struct class_146405550 *)v21))->ctor(((struct s_1400f8e20_33 *)(local_48)), 0, 1);
            return (uint64_t)v21;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
