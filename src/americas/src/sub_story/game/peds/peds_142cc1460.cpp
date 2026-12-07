#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/peds/peds_142cc1390.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146367880::vf20(struct s_142cc1460_1 *a2)
{
    struct s_142cc1460_33 *v1;
    uint32_t v2, v4, v5, v7, v10, v11, v12, v19, v23, v26, v27;
    struct s_142cc1460_34 *v3;
    void *v6, *v21, *v22;
    uint64_t v8, v14, v15, v16, v17, v20, v24;
    struct s_142cc1460_35 *v9;
    struct s_142cc1460_37 *v13;
    bool v18;
    struct s_142cc1460_39 *v25;
    struct s_14213e740_1 *v28;

    v1 = (struct s_142cc1460_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (sub_145234a80(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0, 0) != 0) {
        return 0;
    }
    v7 = v1->f0x68_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return 0;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = this->f0x20_32 | 0x1000;
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(uint32_u *)(a2->f0x108_64 + 104);
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 != NULL) {
                    v26 = v25->f0x30_32;
                    v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    v28 = (struct s_14213e740_1 *)((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0);
                    sub_1419beda0(((struct class_1466d3ea0 *)(v22)), v28, v12);
                    return (uint64_t)v22;
                }
            }
            v28 = NULL;
            sub_1419beda0(((struct class_1466d3ea0 *)(v22)), v28, v12);
            return (uint64_t)v22;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}
