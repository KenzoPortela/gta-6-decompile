#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144612560.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/control/control_1446124c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"

int8_t class_146642540::vf4()
{
    struct s_144612560_33 *v1;
    void *v2;
    struct s_144612560_34 *v3;
    uint128_t v4, v5, v6, v9, v10;
    float v7, v11;
    uint64_t v8;

    v1 = ((struct s_140c23f20_38 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 408;
        if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v2))) != 0) {
            v3 = (struct s_144612560_34 *)sub_145162240(((struct s_1405cb100_0 *)(v2)));
            v4 = sub_140a54c40(((void *)(v3->f0x20_64)), v3->f0x1c94_32);
            v5 = v1->f0x20_32;
            v6 = v1->f0x40_32;
            v7 = v1->f0x38_f32;
            v8 = *(uint64_u *)atan2f;
            v9 = ((fn_t)v8)(*(uint128_u *)(((char *)((void *)v1)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x34_32);
            v10 = ((fn_t)v8)(v6, v5);
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), v10, v9));
            if (v11 >= as_f32((uint32_t)v4) + this->f0x10_f32) {
                if (as_f32((uint32_t)v4) + this->f0x14_f32 >= v11) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
