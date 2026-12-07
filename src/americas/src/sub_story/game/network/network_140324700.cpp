#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140324700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140324700(struct s_140324700_0 *a1, void *a2, void *a3)
{
    uint16_t v1, v11, v21;
    struct s_140324700_34 *v2, *v4, *v12, *v14;
    uint64_t v3, v5, v8, v13, v15;
    void *v6, *v9, *v16, *v18;
    uint32_t v7, v17;
    struct s_140324700_35 *v10, *v19;
    uint8_t v20;
    uint8_t local_58[44];

    if (__builtin_expect(!!((a1->f0x78_8 & 0x40) != 0), 1)) {
        if (a2 == NULL) {
            do {
                v1 = a1->f0x60_16;
                if (v1 == 0) goto continue_b20;
                v2 = (struct s_140324700_34 *)a1->f0x58_64;
                v3 = v1;
                v4 = v2;
                do {
                    v5 = v3 >> 1;
                    v6 = ((char *)((void *)v4)) + (v5 << 4);
                    v7 = *(uint32_u *)v6;
                    v3 = v7 > 0xa5434113 ? v5 : ~v5 + v3;
                    v4 = (struct s_140324700_34 *)(v7 < 0xa5434114 ? (uint64_t)v6 + 16 : (uint64_t)v4);
                } while ((int64_t)v3 > 0);
                v8 = (uint32_t)v1 << 4;
                v9 = ((char *)((void *)v2)) + v8;
                if (v4 == v9 || v4->f0x0_32 != 0xa5434114) goto continue_b20;
                v10 = (struct s_140324700_35 *)v4->f0x8_64;
                if (v10 != NULL) {
                    ((fn_t)v10->f0x8_64)(v8, v9, v3, v5);
                }
            continue_b20:
                a1 = (struct s_140324700_0 *)a1->f0x8_64;
            } while (a1 != NULL);
        } else {
            do {
                v11 = a1->f0x60_16;
                if (v11 == 0) goto continue_b11;
                v12 = (struct s_140324700_34 *)a1->f0x58_64;
                v13 = v11;
                v14 = v12;
                do {
                    v15 = v13 >> 1;
                    v16 = ((char *)((void *)v14)) + (v15 << 4);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 > 0xa5434113 ? v15 : ~v15 + v13;
                    v14 = (struct s_140324700_34 *)(v17 < 0xa5434114 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                v18 = ((char *)((void *)v12)) + ((uint32_t)v11 << 4);
                if (v14 == v18 || v14->f0x0_32 != 0xa5434114) goto continue_b11;
                v19 = (struct s_140324700_35 *)v14->f0x8_64;
                if (v19 != NULL) {
                    ((fn_t)v19->f0x8_64)(a2, v18, v13, v15);
                }
            continue_b11:
                a1 = (struct s_140324700_0 *)a1->f0x8_64;
            } while (a1 != NULL);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        } else {
            v20 = 0;
        }
        v21 = *(uint16_u *)a3;
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_58))->ctor();
        *(ptr_u *)local_58 = (void *)&g_1465a1480;
        *(uint32_u *)&local_58[40] = 0xa5434114;
        *(uint64_u *)&local_58[28] = 0x4000013000;
        if (v20 != 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        *(uint16_u *)&local_58[24] = v21;
        sub_144fc5a80(((struct class_146307100 *)(local_58)), a2, ((struct class_14659e650 *)(VCALL(a1, 1)(a1, a2))));
    }
    return;
}
