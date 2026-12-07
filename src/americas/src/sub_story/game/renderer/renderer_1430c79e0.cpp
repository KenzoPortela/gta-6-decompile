#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c79e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420016b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

uint64_t class_1466dfd90::vf14()
{
    bool v1;
    struct s_1430c79e0_32 *v2;
    uint128_t v3, v4;
    struct s_1430c79e0_33 *v5;
    int32_t v6, v7;
    uint64_t v8, v9;
    int64_t v10, v11;
    uint8_t local_38[44];

    v1 = sub_14528f110(this, 0) == 0;
    v2 = (struct s_1430c79e0_32 *)sub_14528f110(this, v1);
    if (v2 != NULL) {
        v3 = this->f0x334_32;
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x3c23d70abc23d70a);
        *(uint64_u *)local_38 = v2->f0x40_64;
        *(uint64_u *)&local_38[8] = 0xffffffff;
        *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[32] = (uint64_t)v_fcmp_uge32x4(v4, 0) & (uint64_t)v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
        *(uint32_u *)&local_38[40] = 0x1f30dca7;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_38)));
        v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_38));
        v6 = *(uint32_u *)&local_38[8];
        v7 = v5->f0x1c_32 & 0x7fffffff;
        if (((v6 >= *(int32_u *)&local_38[16]) & (v6 < v7)) == 0) {
            v2 = (struct s_1430c79e0_32 *)(uint64_t)(uint32_t)v6;
        } else {
            v8 = v5->f0x20_64;
            v9 = (uint64_t)&v5->f0x20_64 + v8;
            if (((v9 == 0) | (v8 == 1)) == 0) {
                v10 = (int32_t)(v6 + *(uint32_u *)&local_38[12]);
                v11 = v10 / (uint32_t)v7;
                if ((int32_t)v11 != v11) __trap("de");
                return sub_1420016b0(((struct s_1400525e0_35 *)(v9 + (uint64_t)(uint32_t)(v10 % (uint32_t)v7) * 80)));
            }
            v2 = (struct s_1430c79e0_32 *)(uint64_t)(uint32_t)v6;
        }
    }
    return (uint64_t)v2;
}
