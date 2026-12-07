#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef69c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1462e6510 *class_146721410::vf20()
{
    struct class_146721a30 *v1;
    struct class_1462e6510 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_146721a30 *)this->f0x408_64;
    if ((v1->f0x14c_8 & 4) != 0) {
        sub_140ef8080(v1, &local_28);
        v2 = (struct class_1462e6510 *)this->f0x410_64;
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 902500.0f)) {
            this->f0x2e8_32 = 0x40c90fdb;
            return v2;
        }
    }
    return ((struct class_1462e6510 *)(this->vt->vf14(this)));
}
