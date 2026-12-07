#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454f9930.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"

uint64_t class_146719230__vf57(uint64_t a1, uint64_t a2, struct s_1454f9930_2 *a3)
{
    struct s_1454f9930_32 *v1;
    uint16_t v2, v11;
    struct s_1454f9930_34 *v3;
    struct s_1454f9930_33 *v4, *v6, *v10, *v12, *v14, *v18;
    uint64_t v5, v7, v13, v15;
    void *v8, *v16, *v19;
    bool v9, v17;

    v1 = (struct s_1454f9930_32 *)sub_14019ae30(a3->f0x8_64, a2);
    if (a2 != 0) {
        for (;;) {
            v2 = v1->f0x60_16;
            if (v2 == 0) {
                v3 = (struct s_1454f9930_34 *)(uint64_t)v2;
                goto continue_b8;
            }
            v4 = (struct s_1454f9930_33 *)v1->f0x58_64;
            v5 = v2;
            v6 = v4;
            for (;;) {
                v7 = v5 >> 1;
                v8 = (void *)v6 + (v7 << 4);
                v9 = *(uint32_u *)v8 > 0xa5434113;
                v5 = v9 ? v7 : ~v7 + v5;
                v10 = (struct s_1454f9930_33 *)(v9 ? (uint64_t)v6 : (uint64_t)v8 + 16);
                if ((int64_t)v5 > 0) {
                    v6 = v10;
                } else {
                    break;
                }
            }
            v3 = (struct s_1454f9930_34 *)(uint64_t)((uint32_t)v2 << 4);
            if ((uint64_t)v10 == (uint64_t)v4 + (uint64_t)v3 || v10->f0x0_32 != 0xa5434114) goto continue_b8;
            v3 = (struct s_1454f9930_34 *)v10->f0x8_64;
            if (v3 != NULL) {
                v3 = (struct s_1454f9930_34 *)((fn_t)v3->f0x8_64)(a2, v10, v5, v6);
            }
        continue_b8:
            v1 = (struct s_1454f9930_32 *)v1->f0x8_64;
            if (v1 == NULL) {
                return (uint64_t)v3;
            }
        }
    }
    do {
        v11 = v1->f0x60_16;
        if (v11 == 0) {
            v3 = (struct s_1454f9930_34 *)(uint64_t)v11;
            goto continue_b17;
        }
        v12 = (struct s_1454f9930_33 *)v1->f0x58_64;
        v13 = v11;
        v14 = v12;
        for (;;) {
            v15 = v13 >> 1;
            v16 = (void *)v14 + (v15 << 4);
            v17 = *(uint32_u *)v16 > 0xa5434113;
            v13 = v17 ? v15 : ~v15 + v13;
            v18 = (struct s_1454f9930_33 *)(v17 ? (uint64_t)v14 : (uint64_t)v16 + 16);
            if ((int64_t)v13 > 0) {
                v14 = v18;
            } else {
                break;
            }
        }
        v3 = (struct s_1454f9930_34 *)(uint64_t)((uint32_t)v11 << 4);
        v19 = (void *)v12 + (uint64_t)v3;
        if (v18 == v19 || v18->f0x0_32 != 0xa5434114) goto continue_b17;
        v3 = (struct s_1454f9930_34 *)v18->f0x8_64;
        if (v3 != NULL) {
            v3 = (struct s_1454f9930_34 *)((fn_t)v3->f0x8_64)(v19, v18, v13, v14);
        }
    continue_b17:
        v1 = (struct s_1454f9930_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    return (uint64_t)v3;
}
