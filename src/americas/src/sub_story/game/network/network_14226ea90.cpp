#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226ea90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce900.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"

int8_t sub_14226ea90(struct s_14226ea90_0 *a1, void *a2)
{
    struct s_14226ea90_32 *v1;
    struct s_14226ea90_33 *v2;
    int32_t v3;

    v1 = (struct s_14226ea90_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = (struct s_14226ea90_33 *)v1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x20dae4b4)   != 0) {
            v3 = f32_to_i32_trunc(v2->f0x30_f32);
            *(uint16_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

int8_t sub_14226ead0(struct s_14226ead0_0 *a1, void *a2)
{
    struct s_14226ead0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14226ead0_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = VCALL(v2, 0)(v2, 0x20dae4b4);
        if ((uint8_t)v3 != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + 32);
            return 1;
        }
    }
    return 0;
}

int32_t sub_14226eb20(struct s_14226eb20_0 *a1, uint64_t a2, struct s_140674770_0 *a3, float a4)
{
    struct s_14226eb20_32 *v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint128_t v5, v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = (struct s_14226eb20_32 *)sub_140655950(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        if (v3 == NULL) {
            *(uint128_t *)local_58 = 0;
            v4 = 0.0f;
        } else {
            VCALL(v3, 4)(v3, local_58);
            v4 = *(float_u *)&local_58[8];
        }
        *(float_u *)&local_58[8] = v4 * a4;
        sub_14226ead0(a1, local_38);
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)local_38;
        local_48 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)local_58, 4, 5, 6, 3);
        v2 = sub_140674770(a3, &local_48);
    }
    return v2;
}

int32_t sub_14226ebd0(struct class_146197590 *a1, struct s_140c9dc90_0 *a2)
{
    float v1;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146197590 *)(a1))->vf5(&local_38);
    sub_14226ead0(a1, &local_48);
    sub_14226ea90(a1, &local_7a);
    sub_140c9dc90(a2);
    local_58 = local_38;
    sub_140c9dcd0(a2, &local_58);
    v1 = (float)(int32_t)(int16_t)local_7a * 0.017453292f;
    local_78 = local_48;
    local_68 = 0;
    return sub_142a72030(a2, 1, &local_68, &local_78, v1);
}
