#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

uint64_t class_1461f7650::vf140(void *a2, void *a3)
{
    float v1;
    uint128_t v2;
    struct s_1452eb880_0 *v3;
    struct s_14000aa70_32 *v4;
    struct s_14000aa70_33 *v5;
    bool v6, v9;
    struct s_14000aa70_34 *v7;
    struct s_14000aa70_35 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    class_1462e6510__vf70((struct class_1462e6510 *)this, local_48);
    v1 = *(float_u *)&local_48[20] - *(float_u *)&local_48[4];
    v2 = (uint128_t)as_u32(v1 * 0.5f);
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1 * -0.5f), -1, 4, -1, -1);
    *(uint128_t *)a3 = v_shuffle32x4(v2, v2, -1, 4, -1, -1);
    v3 = (struct s_1452eb880_0 *)sub_14515d910(this->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_14000aa70_32 *)sub_1452eb880(v3, 30);
    v5 = (struct s_14000aa70_33 *)sub_1452eb880(v3, 31);
    v6 = v4 == NULL;
    if (v6 || v5 == NULL) {
        if (!v6) {
            sub_144dc2420(((struct class_1462e6510 *)(v4->f0x1160_64)), (uint16_t)v4->f0x11a0_32, &local_78);
            *(uint128_t *)a2 = local_78;
        }
    } else {
        sub_144dc2420(((struct class_1462e6510 *)(v4->f0x1160_64)), (uint16_t)v4->f0x11a0_32, &local_78);
        sub_144dc2420(((struct class_1462e6510 *)(v5->f0x1160_64)), (uint16_t)v5->f0x11a0_32, &local_58);
        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(local_78, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v7 = (struct s_14000aa70_34 *)sub_1452eb880(v3, 32);
    v8 = (struct s_14000aa70_35 *)sub_1452eb880(v3, 33);
    v9 = v7 == NULL;
    if (v9 || v8 == NULL) {
        if (!v9) {
            sub_144dc2420(((struct class_1462e6510 *)(v7->f0x1160_64)), (uint16_t)v7->f0x11a0_32, &local_78);
            *(uint128_t *)a3 = local_78;
        }
    } else {
        sub_144dc2420(((struct class_1462e6510 *)(v7->f0x1160_64)), (uint16_t)v7->f0x11a0_32, &local_78);
        sub_144dc2420(((struct class_1462e6510 *)(v8->f0x1160_64)), (uint16_t)v8->f0x11a0_32, &local_68);
        *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(local_78, local_68), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0;
}
