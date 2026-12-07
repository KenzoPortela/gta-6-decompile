#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142121410.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89000.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"

void sub_142121410(struct s_142121410_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142121410_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v10, v13, v14, v15;
    uint32_t v4, v11;
    struct s_1450c75c0_1 *v5, *v12;
    struct s_142121410_33 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a3 = 0;
    *(uint128_t *)a2 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (struct s_142121410_32 *)sub_1450c39a0(0);
    if (v1 == NULL) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else if ((uint8_t)sub_145211da0(v1->f0x24cc0_32) == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v3 = *(uint128_t *)((void *)v1 + 0x24ca0);
        local_78 = v3;
        v4 = a1->f0x64_32;
        v5 = (struct s_1450c75c0_1 *)a1->f0x68_64;
        local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1450c75c0(v4, v5, &local_88, &local_78, &local_58, 0);
        v6 = v_fsub32x4(v3, local_88);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) == 0) {
            v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            *(uint128_t *)a3 = v3;
            *(uint128_t *)a2 = local_88;
            *(uint8_t *)a4 = 0;
        }
    }
    v9 = (struct s_142121410_33 *)sub_1450c39a0(1);
    if (v9 != NULL) {
        if ((uint8_t)sub_145211da0(v9->f0x24cc0_32) != 0) {
            v10 = *(uint128_t *)((void *)v9 + 0x24ca0);
            local_78 = v10;
            v11 = a1->f0x64_32;
            v12 = (struct s_1450c75c0_1 *)a1->f0x68_64;
            local_68 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1450c75c0(v11, v12, &local_88, &local_78, &local_68, 0);
            v13 = v_fsub32x4(v10, local_88);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v2) != 0) {
                *(uint128_t *)a3 = v10;
                *(uint128_t *)a2 = local_88;
                *(uint8_t *)a4 = 1;
            }
        }
    }
    return;
}
