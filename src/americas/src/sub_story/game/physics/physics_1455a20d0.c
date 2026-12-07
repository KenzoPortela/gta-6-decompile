#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a20d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/frontend/frontend_145448150.h"

void *sub_1455a20d0(uint32_t a1, uint8_t a2)
{
    struct s_1455a20d0_32 *v1;
    int32_t v2, v11, v13;
    struct s_1455a20d0_33 *v3;
    uint32_t v4, v16, v17, v18, v19, v20;
    uint64_t v5;
    void *v6, *v14, *v15;
    struct s_1455a20d0_34 *v7;
    struct s_1455a20d0_35 *v8;
    int64_t v9, v10;
    struct s_1455a20d0_36 *v12;
    uint8_t local_30[24];

    sub_145448150(local_30);
    v1 = *(ptr_u *)&local_30[16];
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = *(ptr_u *)&local_30[8];
        if (v3 == NULL) {
            v4 = 0;
            goto L_b16;
        }
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x0_64;
        v5 = 0;
        for (;;) {
            v3 = *(ptr_u *)(v6 + (v5 << 3));
            if (v3 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                *(uint64_u *)&local_30[8] = 0;
                v4 = v2;
                goto L_b16;
            }
        }
        *(ptr_u *)&local_30[8] = v3;
    }
    for (;;) {
        v7 = (struct s_1455a20d0_34 *)v3->f0x0_64;
        if (v7 != NULL && (v7->f0xb1_8 & 0xa0) == 0) {
            v8 = (struct s_1455a20d0_35 *)v3->f0x8_64;
            if (v8 != NULL && v8->f0x28_32 == a1) {
                *(ptr_u *)&local_30[8] = v3;
                return (void *)v7;
            }
        }
        v3 = (struct s_1455a20d0_33 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v9 = (int32_t)v5;
        do {
            v10 = v9 + 1;
            if (v10 >= v2) {
                v11 = (uint32_t)v5 + 1;
                v4 = (v2 > v11 ? v2 : v11) - 1;
                goto L_b16;
            }
            v3 = *(ptr_u *)(v1->f0x0_64 + (v9 << 3) + 8);
            v9 = v10;
        } while (v3 == NULL);
        v5 = (uint32_t)v10;
    }
L_b16:
    *(uint64_u *)&local_30[8] = 0;
    *(uint32_u *)local_30 = v4;
    if (a2 == 0) {
        return NULL;
    }
    v12 = *(ptr_u *)&g_149e576c8;
    if (v12 == NULL) {
        return NULL;
    }
    v13 = v12->f0xc_32;
    if (v13 < 1) {
        return NULL;
    }
    v14 = (void *)v12->f0x0_64;
    if (v14 == NULL) {
        return NULL;
    }
    v15 = (void *)v12->f0x28_64;
    v16 = v12->f0x30_32;
    v17 = v12->f0x8_32;
    v18 = 0;
    do {
        v19 = v18 & 0xffffff;
        if ((~*(uint32_u *)(v15 + ((uint64_t)v19 << 2)) & v16) != 0) goto continue_1455a21dd;
        v7 = v14 + v19 * v17;
        if ((v7->f0xb1_8 & 0xa0) == 0 && *(uint32_u *)((void *)v7 + 240) == a1) {
            return (void *)v7;
        }
    continue_1455a21dd:
        v20 = v18 + 1;
        v18 = v20;
    } while ((uint32_t)v13 != v18);
    return NULL;
}
