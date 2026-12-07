#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226d700.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce900.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74860.h"

int8_t sub_14226d700(struct s_14226d700_0 *a1, void *a2)
{
    struct s_14226d700_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_14226d700_32 *)sub_140655950(a1->f0x20_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        v3 = VCALL(v2, 0)(v2, 0x1180f0b8);
        if ((uint8_t)v3 != 0) {
            v4 = *(uint128_t *)(((char *)(v2)) + 32);
            *(uint128_t *)a2 = v_fadd32x4(v4, v4);
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14226d750(struct s_14226d750_0 *a1, uint128_t a2, struct s_142a74860_0 *a3, float a4)
{
    struct s_14226d750_32 *v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[80];

    v1 = (struct s_14226d750_32 *)sub_140655950(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        if (v3 == NULL) {
            *(uint128_t *)local_128 = 0;
            v4 = 0.0f;
        } else {
            VCALL(v3, 4)(v3, local_128);
            v4 = *(float_u *)&local_128[8];
            a2 = __clobbered_xmm1;
        }
        *(float_u *)&local_128[8] = v4 * a4;
        v5 = *(uint32_u *)local_128;
        v6 = *(uint32_u *)&local_128[8];
        v7 = *(uint32_u *)&local_128[4];
        v8 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(a2, a2)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        sub_14226d700(a1, &local_118);
        v9 = local_118;
        v10 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_shuffle32x4(v_shuffle32x4(0, v_fmul32x4(v9, 0x3f000000), 4, 1, 2, 3), v_shuffle32x4(v10, v10, 1, 1, 3, 3), 0, 4, 1, 5);
        v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), u128(0x3f800000, 0x0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(0, v8, 0, 4, -1, -1), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1)))));
        *(uint128_t *)local_108 = v_fadd32x4(v12, v11) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_108[16] = v_fsub32x4(v11, v12);
        *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(0, v8, 4, 1, 2, 3), 0, 0, 4, 1, 5);
        *(uint128_t *)&local_108[48] = v_shuffle32x4(0x80000000, v8, 0, 4, 1, 5);
        *(uint64_u *)&local_108[64] = 0;
        *(uint64_u *)&local_108[72] = 0x3f8000003f800000;
        v2 = sub_142a74860(a3, local_108);
    }
    return v2;
}

int32_t sub_14226da30(struct class_146197590 *a1, struct s_140c9dc90_0 *a2)
{
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146197590 *)(a1))->vf5(&local_38);
    sub_14226d700(a1, &local_48);
    sub_140c9dc90(a2);
    local_58 = local_38;
    sub_140c9dcd0(a2, &local_58);
    local_78 = local_48;
    local_68 = 0;
    return sub_142a72030(a2, 0, &local_68, &local_78, 0);
}
