#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a60210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_144a60210(struct class_1466ccba0 *a1)
{
    uint32_t v1, v7;
    void *v2, *v3, *v4, *v6, *v8;
    uint64_t v5, v10, v11, v15;
    struct s_144a60210_32 *v9;
    uint128_t v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x34_32;
    if (v1 <= 1) {
        return;
    }
    v2 = (void *)a1 + 64;
    v3 = v2;
    v4 = NULL;
    v5 = v1;
    do {
        if (*(uint8_t *)(v3 + 15) == 1) {
            v6 = v3 + 13;
            *(uint8_t *)v6 = 0;
            v7 = *(uint32_u *)&g_14a9516a8;
            v8 = *(ptr_u *)&g_14a9516b0;
            v9 = (struct s_144a60210_32 *)sub_1417ebf80(v7, v8, *(uint32_u *)(v3 + 8));
            if (v9 != NULL) {
                v10 = v9->f0x8_64 & 0xfffffffffffffff0;
                if (v10 != 0) {
                    if (v4 == NULL || *(uint8_t *)(v4 + 15) != 1) {
                        v4 = v3;
                        goto continue_b12;
                    }
                    v11 = *(uint64_u *)(sub_1417ebf80(v7, v8, *(uint32_u *)(v4 + 8)) + 8) & 0xfffffffffffffff0;
                    if (v11 == 0) {
                        v4 = v3;
                        goto continue_b12;
                    }
                    local_98 = *(uint128_t *)(v11 + 112);
                    sub_144dc3790(&local_98, &local_78);
                    local_a8 = *(uint128_t *)(v10 + 112);
                    sub_144dc3790(&local_a8, &local_88);
                    v12 = v_fsub32x4(local_78, local_88);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (!(22500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                        v4 = v3;
                        goto continue_b12;
                    }
                    *(uint8_t *)(v4 + 13) = 1;
                    *(uint8_t *)v6 = 1;
                    v4 = v3;
                    goto continue_b12;
                }
            }
        }
    continue_b12:
        v3 = v3 + 64;
        v5 = v5 - 1;
    } while (v5 != 0);
    v15 = v1;
    while (*(uint8_t *)(v2 + 13) != 1) {
        if (v15 == 1) {
            return;
        }
        v2 = v2 + 64;
        v15 = v15 - 1;
    }
    *(uint8_t *)(v2 + 14) = 1;
    return;
}
