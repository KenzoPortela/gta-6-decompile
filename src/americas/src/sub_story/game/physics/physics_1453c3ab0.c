#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/script/script_1421c39c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/audio/audio_143fa2000.h"

void sub_1453c3ab0(struct s_1453c3ab0_0 *a1)
{
    int32_t v1, v17, v30;
    struct s_1453c3ab0_32 *v2;
    int32_t v3, v5, v10, v11, v15, v16, v28;
    float v4;
    uint64_t v6, v7, v14, v18, v19, v21, v26;
    void *v8, *v12, *v20, *v25;
    uint16_t v9, v13, v29;
    struct s_1453c3ab0_33 *v22;
    struct s_1453c3ab0_34 *v23;
    struct s_1453c3ab0_35 *v24;
    struct s_1453c3ab0_38 *v27;

    a1->f0x18e_16 = 0;
    if (__builtin_expect(!!(a1->f0x174_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_1453c3ab0_32 *)a1->f0x158_64;
    v3 = v2->f0x0_32;
    v4 = (float)(int64_t)(uint64_t)v2->f0x10_32 * 0.001f;
    v5 = a1->f0x18a_16 + (uint64_t)a1->f0x18c_16 - 1;
    v6 = 0;
    do {
        v7 = a1->f0x30_64 + (v6 << 5);
        v8 = (void *)(v7 + 8);
        v9 = *(uint16_u *)v8;
        if (v9 == 0) goto continue_b4;
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)v7;
            v13 = *(uint16_u *)(v12 + ((uint64_t)v10 << 1));
            v14 = (uint64_t)v13 << 2;
            v15 = *(uint32_u *)(a1->f0x38_64 + v14) & 0x1f;
            if (v15 != 31) {
                if (a1->f0x18c_16 == 0) goto continue_b25;
                v16 = a1->f0x18a_16;
                if (v15 < v16 || v15 > v5) {
                    if (v15 >= v16) goto continue_b25;
                    if (v15 + a1->f0x20_16 > v5) goto continue_b25;
                }
            } else {
                v17 = a1->f0x98_32;
                if (v17 < 1) goto continue_b25;
                v18 = (int64_t)v17 << 4;
                v19 = 0;
                for (;;) {
                    v20 = (void *)a1 + v19;
                    v21 = *(uint64_u *)(v20 + 72);
                    v22 = *(ptr_u *)(v20 + 80);
                    if (v21 == (uint64_t)sub_142859590) {
                        v23 = *(ptr_u *)&g_14a9ec8f0;
                        if ((~*(uint32_u *)(v23->f0x28_64 + v14) & v23->f0x30_32) != 0 || v23->f0x0_64 == 0) break;
                        if ((*(uint32_u *)(v22->f0x10_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) break;
                    } else if (v21 == (uint64_t)sub_143fa2000) {
                        v24 = *(ptr_u *)&g_1499ab100;
                        if ((~*(uint32_u *)(v24->f0x28_64 + v14) & v24->f0x30_32) != 0) break;
                        v25 = (void *)v24->f0x0_64;
                        if (v25 == NULL) break;
                        if ((*(uint32_u *)(*(uint64_u *)(v22->f0x18_64 + 16) + ((uint64_t)((uint32_t)v13 >> 5) << 2)) >> ((uint32_t)v13 & 0x1f)) & 1) break;
                        v26 = *(uint64_u *)(v25 + v24->f0x8_32 * v13 + 8) & 0xfffffffffffffff0;
                        if (v26 == 0) break;
                        v27 = *(ptr_u *)&g_14abb6918;
                        if (*(uint16_u *)(*(uint64_u *)(v22->f0x20_64 + 16) + ((uint64_t)(uint16_t)((v26 - v27->f0x0_64) / v27->f0x8_32) << 1)) == 0xffff) break;
                    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v21))(v22, v13, sub_143fa2000)   == 0) break;
                    v19 = v19 + 16;
                    if (v18 == v19) goto continue_b25;
                }
                v11 = *(uint16_u *)v8;
                v12 = *(ptr_u *)v7;
            }
            v28 = v11 - 1;
            *(uint16_u *)v8 = v28;
            *(uint16_u *)(v12 + ((uint64_t)(v10 & 0xffff) << 1)) = *(uint16_u *)(v12 + ((uint64_t)(v28 & 0xffff) << 1));
            v10 = v10 - 1;
        continue_b25:
            v29 = *(uint16_u *)v8;
            v30 = v10 + 1;
            v10 = v30;
            v11 = v29;
        } while ((int32_t)v10 < v29);
        if (v29 != 0) {
            *(float_u *)(v7 + 16) = v4;
            *(uint32_u *)(v7 + 20) = v3;
            a1->f0x18e_16 = a1->f0x18e_16 + 1;
        }
    continue_b4:
        v6 = v6 + 1;
    } while (v6 != (uint64_t)v1);
    return;
}
