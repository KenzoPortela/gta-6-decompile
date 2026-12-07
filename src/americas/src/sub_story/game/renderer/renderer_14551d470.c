#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d470.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d1a10.h"

void sub_14551d470(struct s_14551d470_0 *a1, struct s_14551d470_1 *a2)
{
    int64_t v1;
    uint64_t v2, v15;
    uint8_t v3, v4;
    struct s_14551d470_32 *v5;
    uint128_t v6, v7, v9, v10, v13, v14;
    void *v8, *v11, *v12, *v16, *v17;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x34_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x38_64 + (v1 << 2);
        v3 = *(uint8_t *)(v2 + 1);
        v4 = ~v3;
        if ((((v4 & 5) == 0) | ((v3 & 9) != 1)) != 0) goto continue_b3;
        v5 = (struct s_14551d470_32 *)a2->f0x20_64;
        if ((v4 & 3) == 0) {
            if ((v5->f0x26e_8 & 2) == 0) {
                v6 = *(uint128_t *)((void *)v5 + 224);
                v7 = *(uint128_t *)((void *)v5 + 208);
            } else {
                v8 = *(ptr_u *)((void *)v5 + ((uint64_t)*(uint8_t *)(v2 + 2) << 3) + 784);
                v9 = *(uint128_t *)(v8 + 48);
                v6 = *(uint128_t *)(v8 + 224);
                v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7), *(uint128_u *)(v8 + 208)));
            }
            local_38 = v6;
            local_48 = v7;
            sub_1414d1a10(a1, &local_48, &local_38, (uint32_t)v1);
        } else {
            if ((v5->f0x26e_8 & 2) == 0) {
                v10 = *(uint128_t *)((void *)v5 + 208);
                v11 = (void *)v5 + 224;
            } else {
                v12 = *(ptr_u *)((void *)v5 + ((uint64_t)*(uint8_t *)(v2 + 2) << 3) + 784);
                v13 = *(uint128_t *)(v12 + 48);
                v11 = v12 + 224;
                v14 = *(uint128_t *)v11;
                v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7), *(uint128_u *)(v12 + 208)));
            }
            v15 = (uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64;
            v16 = (void *)(v15 + 144);
            *(uint128_t *)v16 = v10;
            v17 = (void *)(v15 + 160);
            *(uint128_t *)v17 = *(uint128_t *)v11;
            *(uint128_t *)(v15 + 304) = *(uint128_t *)v16;
            *(uint128_t *)(v15 + 320) = *(uint128_t *)v17;
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x34_32);
    return;
}
