#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145386cf0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1406edf70.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"

void sub_145386cf0(struct s_145386cf0_0 *a1)
{
    uint32_t v1, v11;
    float v2;
    void *v3, *v12;
    uint64_t v4, v5, v6, v13, v14, v15;
    uint128_t v7, v8, v9, v16, v17, v18;
    struct s_145386cf0_32 *v10;
    uint8_t local_58[16];

    if (a1->f0x62_8 != 1) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0.0f;
        do {
            v6 = *(uint64_u *)(v3 + v5);
            if (*(int8_t *)(v6 + 93) < 0) {
                sub_1433dd9e0(v6, local_58);
                v6 = (uint64_t)local_58;
            }
            v7 = *(uint128_t *)v6;
            v5 = v5 + 8;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v2 = f32_max_x86(v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
        } while (v4 != v5);
    }
    v10 = (struct s_145386cf0_32 *)a1->f0x58_64;
    if (v10 != NULL) {
        v11 = v10->f0x14_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x18_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = *(uint64_u *)(v12 + v14);
                if (*(int8_t *)(v15 + 93) < 0) {
                    sub_1433dd9e0(v15, local_58);
                    v15 = (uint64_t)local_58;
                }
                v16 = *(uint128_t *)v15;
                v14 = v14 + 8;
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v2 = f32_max_x86(v2, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            } while (v13 != v14);
        }
    }
    a1->f0x10_f32 = f32_sqrt(v2);
    a1->f0x62_8 = 0;
    return;
}
