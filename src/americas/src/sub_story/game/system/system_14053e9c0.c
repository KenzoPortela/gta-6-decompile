#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14053e9c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint128_t sub_14053e9c0(struct s_14053e9c0_0 *a1, void *a2)
{
    struct s_14053e9c0_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10;
    struct s_14053e9c0_33 *v5;
    void *v6, *v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)a2 = 0;
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, &local_58);
        v3 = local_58;
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v4);
        *(uint32_u *)a2 = v4;
        v5 = (struct s_14053e9c0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x898_64;
            if (((v6 != NULL) & (v5->f0x10_8 >> 5)) == 1) {
                VCALL(v6, 65)(v6, &local_58);
                v3 = local_58;
                *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 66))(v6);
            }
        }
        v7 = (void *)a1->f0x40_64;
        VCALL(v7, 65)(v7, &local_58);
        v8 = v_fsub32x4(local_58, v3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    return v2;
}
