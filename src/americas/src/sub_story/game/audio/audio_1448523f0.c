#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448523f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_145448150.h"

int32_t sub_1448523f0(void *a1, float a2)
{
    uint128_t v1, v10, v11, v12;
    struct s_1448523f0_32 *v2;
    int32_t v3;
    struct s_1448523f0_33 *v4;
    int64_t v5, v14;
    void *v6;
    float v7, v13;
    uint32_t v8;
    struct s_1448523f0_34 *v9;
    uint8_t local_40[24];

    v1 = *(uint128_t *)a1;
    sub_145448150(local_40);
    v2 = *(ptr_u *)&local_40[16];
    v3 = v2->f0x8_32;
    if (v3 < 1) {
        v4 = *(ptr_u *)&local_40[8];
        if (v4 == NULL) {
            return 0xffffffff;
        }
        v5 = 0;
    } else {
        v6 = (void *)v2->f0x0_64;
        v5 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v6 + (v5 << 3));
            if (v4 != NULL) break;
            v5 = v5 + 1;
            if (v3 == v5) {
                return 0xffffffff;
            }
        }
        *(ptr_u *)&local_40[8] = v4;
    }
    v7 = a2 * a2;
    v8 = 0xffffffff;
    for (;;) {
        v9 = (struct s_1448523f0_34 *)v4->f0x0_64;
        if (v9 != NULL) {
            v10 = v_fsub32x4(*(uint128_t *)((void *)v9 + 32), v1);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v7 > v13) {
                v7 = v13;
                v8 = v9->f0xf0_32;
            }
        }
        v4 = (struct s_1448523f0_33 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v14 = (int32_t)v5;
        do {
            v5 = v14 + 1;
            if (v5 >= v3) {
                return v8;
            }
            v4 = *(ptr_u *)(v2->f0x0_64 + (v14 << 3) + 8);
            v14 = v5;
        } while (v4 == NULL);
    }
}
