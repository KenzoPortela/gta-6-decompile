#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457ffff0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_145800150.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"

void class_146311fe0::vf25()
{
    uint32_t v1, v4;
    uint8_t v2;
    bool v3;
    struct s_1457ffff0_32 *v5;
    float v6, v7, v9;
    int32_t v8, v15;
    uint128_t v10, v11, v12, v13;
    uint64_t v14;
    uint64_t local_30;
    uint64_t local_28;

    sub_145800150(((struct s_14050c330_0 *)(this)));
    v1 = this->f0x39c_32;
    v2 = this->f0x4d1_8;
    v3 = v1 != 0;
    if (!v3) {
        if (v2 == 0) {
            v4 = this->f0x148_32;
            if (((uint8_t)v4 & 8) != 0) {
                this->f0x148_32 = v4 & 0xfffffff7;
            }
        }
    }
    if (v2 != 0) {
        this->f0x4d1_8 = 0;
        ((struct class_146315380 *)((struct class_146315380 *)&local_28))->ctor(this);
        local_28 = (uint64_t)&g_1463170e0;
        sub_14530e210(((struct s_140669d40_32 *)(this->f0x78_64)), &local_28);
        sub_140591110(((struct s_14050c330_0 *)(this->vf122())), ((uint64_t)(&local_28)));
    } else {
        if (!v3 || this->f0x3a0_8 != 0) {
            return;
        }
        v5 = (struct s_1457ffff0_32 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), this->f0x388_32);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x0_f32;
        v7 = v6 * 1000.0f;
        v8 = f32_to_i32_trunc(v7);
        v9 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v1) / f32_round_trunc(v7);
        v10 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v5, insert128(v10, as_u32(as_f32((uint32_t)v10) * v6), 0, 32),   &v11);
        v12 = this->f0x38c_64;
        v13 = (uint32_t)v11;
        local_30 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x394_64, v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
        v14 = sub_14585e670(((struct s_14050c330_0 *)(this)), &local_30);
        v15 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
        if ((uint8_t)v14 != 0) {
            sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
        }
        if (v15 >= v8) {
            this->f0x39c_32 = 0;
            this->f0x148_8 = this->f0x148_8 & 0xf7;
        }
    }
    return;
}
