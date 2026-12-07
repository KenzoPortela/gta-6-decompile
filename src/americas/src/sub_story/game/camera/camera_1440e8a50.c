#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e8a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_1440e86f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t sub_1440e8a50(struct class_1465a6570 *a1)
{
    struct s_1440e8a50_33 *v1;
    struct s_1440e8a50_34 *v2;
    uint32_t v3;
    float v4;
    uint8_t local_20[16];

    v1 = (struct s_1440e8a50_33 *)sub_1440e8890(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440e8a50_34 *)sub_144ec2d10(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0xe8_32 != 0) {
            return 1;
        }
    }
    sub_140e76d90(a1, local_20);
    v3 = *(uint32_u *)&local_20[12];
    if (v3 != 0) {
        if (v3 != 5) {
            return 1;
        }
        v4 = *(float_u *)local_20;
        return !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4));
    }
    return 0;
}
