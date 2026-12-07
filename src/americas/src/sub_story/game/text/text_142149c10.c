#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142149c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_14148d010.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void *sub_142149c10(struct class_1466ff250 *a1, struct s_140240750_0 *a2)
{
    uint32_t v1, v4, v5, v11, v12, v14, v16, v17;
    uint64_t v2, v6, v13;
    struct s_142149c10_3 *v3;
    struct s_142149c10_32 *v7;
    struct s_142149c10_33 *v8;
    uint8_t v9;
    struct s_142149c10_34 *v10;
    struct s_142149c10_35 *v15;
    uint64_t local_18;

    v1 = a1->f0x34_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = v3->f0x0_64;
                if (v6 != 0) {
                    return (void *)(v6 + (uint32_t)v2 * v3->f0x8_32);
                }
            }
        }
    }
    sub_140240750(a2, &local_18, *(uint32_u *)(a1->f0x18_64 + 80), 1, 0);
    v7 = (struct s_142149c10_32 *)local_18;
    if (v7 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 18))(v7)   == 0) {
        return NULL;
    }
    v8 = (struct s_142149c10_33 *)sub_1450fb340(v7->f0x110_32);
    if (v8 == NULL) {
        a1->f0x34_32 = 0x1ffff;
    } else {
        v9 = v8->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)v9 & 0x1f;
        v12 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v13 = (uint64_t)v12 << 2;
        v14 = *(uint32_u *)(v10->f0x28_64 + v13) << 5;
        a1->f0x34_32 = (v11 << 17) | (v14 & 0xffc00000) | v12;
        if (v12 == 0x1ffff) {
            return NULL;
        }
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        if (v15 != NULL) {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + v13);
            return (void *)((((v14 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v12 * v15->f0x8_32 + v15->f0x0_64 : 0);
        }
    }
    return NULL;
}
