#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd5df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fd5df0(struct class_146308290 *a1)
{
    uint16_t v1, v4;
    uint32_t v2, v6, v11, v16;
    uint64_t v3, v8, v9, v12, v14, v18, v19;
    struct s_141fd5df0_32 *v5, *v10;
    void *v7, *v15, *v17;
    int64_t v13;
    uint8_t local_50[12];
    uint8_t local_40[8];

    sub_140644b10(local_40, 2);
    sub_140004b40(&g_14aa55340);
    v1 = *(uint16_u *)&g_14aa55308;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    if (v1 != 0) {
        v2 = a1->f0x348_32;
        v3 = 0;
        v4 = v1;
        v5 = *(ptr_u *)&g_14aa55300;
        v6 = 0;
        v7 = NULL;
        do {
            v8 = v4;
            v9 = v3 * 96 + (uint64_t)v5;
            if (v4 == 0) {
                v10 = v5;
            } else {
                v11 = *(uint32_u *)v9;
                v12 = v8;
                v10 = v5;
                v13 = v8;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v10 + ((v14 + (v12 & 0xfffffffffffffffe)) << 5);
                    if (*(uint32_u *)v15 >= v11) {
                        v12 = v14;
                    } else {
                        v12 = ~v14 + v13;
                        v10 = v15 + 96;
                    }
                    v13 = v12;
                } while (v13 > 0);
            }
            if ((uint64_t)v10 == ((uint32_t)(v8 * 3) << 5) + (uint64_t)v5 || v10->f0x0_32 != *(uint32_u *)v9 || v10->f0x58_32 != v2) goto continue_b11;
            if ((uint16_t)v6 == *(uint16_u *)&local_50[10]) {
                sub_1418dc140(local_50, (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                v6 = *(uint16_u *)&local_50[8];
                v7 = *(ptr_u *)local_50;
            }
            v16 = v6 + 1;
            *(uint16_u *)&local_50[8] = v16;
            *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)v9;
            v8 = *(uint16_u *)&g_14aa55308;
            v4 = v8;
            v5 = *(ptr_u *)&g_14aa55300;
            v6 = v16;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < v8);
        v17 = *(ptr_u *)local_50;
        if ((uint16_t)v6 != 0) {
            v18 = (uint32_t)(uint16_t)v6 << 2;
            v19 = 0;
            do {
                sub_142d438b0(*(uint32_u *)(v17 + v19));
                v19 = v19 + 4;
            } while (v18 != v19);
        }
        if (((v17 == NULL) | (*(uint16_u *)&local_50[10] == 0)) == 0) {
            sub_144d9c130(v17);
        }
    }
    sub_144d9dab0(&g_14aa55340);
    sub_140644920(local_40);
    return;
}
