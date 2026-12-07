#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411d840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14411d840(struct s_14411d840_0 *a1, struct s_14411d840_1 *a2, void *a3)
{
    struct s_140047dc0_0 *v1;
    uint8_t v2, v3, v4;
    struct s_14411d840_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_60;
    uint8_t local_58[32];

    VCALL(a1, 70)(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    *(uint128_t *)a3 = *(uint128_t *)&local_58[16];
    if (a1->f0x30_8 == 3) {
        v1 = (struct s_140047dc0_0 *)VCALL(a1, 22)(a1);
        sub_14002cac0(v1, &local_60, 0xf242374f);
        v2 = local_60;
        sub_14002cac0(v1, &local_60, 0x34c53e77);
        v3 = v2 & local_60;
        sub_14002cac0(v1, &local_60, 0x295d8f8);
        v4 = v3 & local_60;
        sub_14002cac0(v1, &local_60, 0x3363e579);
        if ((v4 & local_60) == 1) {
            v5 = (struct s_14411d840_32 *)sub_144fa1020(a1->f0x9c_32);
            v6 = v5->f0x188_32;
            v7 = a2->f0x8_32;
            v8 = v5->f0x260_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v5->f0x230_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v5->f0x184_32;
            v13 = v5->f0x94_32;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v9, v11), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), *(uint128_u *)a2, 0, 1, 6, 7), v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd)), 0, 5, 2, 3), v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0, 1, 6, 3);
            *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v9, v11), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), *(uint128_u *)a3, 0, 1, 6, 7), v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), 0, 5, 2, 3);
        }
    }
    return;
}
