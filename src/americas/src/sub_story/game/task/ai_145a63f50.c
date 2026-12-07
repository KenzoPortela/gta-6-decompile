#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63f50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf90c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_145a63f50(struct s_145a63f50_0 *a1, struct s_145a63f50_1 *a2)
{
    uint32_t v1, v3, v4, v7, v11, v14, v19;
    void *v2, *v6, *v9, *v13, *v16, *v24, *v26;
    uint64_t v5, v8, v10, v12, v15, v17, v20, v21, v23;
    struct s_145a63f50_32 *v18;
    uint16_t v22;
    int32_t v25;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)sub_141cf90c0(v1);
        if (v2 != NULL) {
            sub_145a63f50(v2, a2);
        }
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        a2->f0x4_32 = v3;
    }
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        a2->f0x8_32 = v4;
    }
    if (a1->f0x14_32 != 0) {
        v5 = 0;
        do {
            v6 = (void *)a1->f0x18_64;
            v7 = a2->f0x14_32;
            if (v7 != a2->f0x10_32) {
                v8 = v7;
            } else {
                sub_14571fe80((void *)a2 + 16, (v7 < 2 ? 1 : v7 >> 1) + v7);
                v8 = a2->f0x14_32;
            }
            v9 = (void *)a2->f0x18_64;
            a2->f0x14_32 = v8 + 1;
            v10 = v5 + 1;
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)(v6 + (v5 << 2));
            v5 = v10;
        } while (v5 < a1->f0x14_32);
    }
    v11 = a1->f0x20_32;
    if (v11 != 0) {
        a2->f0x20_32 = v11;
    }
    if (a1->f0x2c_32 != 0) {
        v12 = 0;
        for (;;) {
            v13 = (void *)a1->f0x30_64;
            v14 = a2->f0x2c_32;
            if (v14 != a2->f0x28_32) {
                v15 = v14;
            } else {
                sub_14571fe80((void *)a2 + 40, (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = a2->f0x2c_32;
            }
            v16 = (void *)a2->f0x30_64;
            a2->f0x2c_32 = v15 + 1;
            v17 = v12 + 1;
            *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = *(uint32_u *)(v13 + (v12 << 2));
            if (v17 >= a1->f0x2c_32) break;
            v12 = v17;
        }
    }
    if (a1->f0x48_16 == 0) {
        return;
    }
    v18 = (void *)a1 + 56;
    v19 = 0;
    do {
        v20 = v18->f0x8_64 + ((uint64_t)v19 << 4);
        v21 = *(uint64_u *)(v20 + 8);
        a2->f0x38_8 = 0;
        v22 = a2->f0x48_16;
        if (v22 != a2->f0x4a_16) {
            v23 = v22;
        } else {
            sub_141cf9120((void *)a2 + 64, (uint64_t)v22 + 16, v22);
            v23 = a2->f0x48_16;
        }
        v24 = (void *)a2->f0x40_64;
        v25 = v19 + 1;
        a2->f0x48_16 = v23 + 1;
        v26 = v24 + ((uint32_t)(uint16_t)v23 << 4);
        *(uint32_u *)v26 = *(uint32_u *)v20;
        *(uint64_u *)(v26 + 8) = v21;
        if (v25 < v18->f0x10_16) {
            v19 = v25;
        } else {
            v19 = 0;
            v18 = NULL;
        }
    } while (v19 != 0 || v18 != NULL);
    return;
}
