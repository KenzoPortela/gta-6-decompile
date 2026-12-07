#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426c4830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b9690.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int8_t class_146277420::vf2(struct s_1426c4830_1 *a2)
{
    uint64_t v1, v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = a2->f0x90_32;
        v2 = this->f0x90_32;
        v3 = v1 - v2;
        if ((uint32_t)(v3 < 0 ? v2 - v1 : (uint64_t)v3) < *(uint32_u *)&g_1477b3e24) {
            v4 = *(float_u *)&g_1477b3df8;
            v5 = (uint128_t)as_u32(v4 * v4);
            sub_14060d220(((struct class_14626b5d0 *)(this)), &local_38);
            sub_14060d220(((struct class_14626b5d0 *)(a2)), &local_48);
            v6 = v_fsub32x4(local_48, local_38);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}

int32_t class_146277420::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7, v10;
    struct s_1426c48e0_32 *v5;
    void *v8, *v9;
    struct s_1426c48e0_33 *v11;
    struct s_1426c48e0_34 *v12;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v11 = (struct s_1426c48e0_33 *)sub_144eda820(v10);
    v12 = (struct s_1426c48e0_34 *)sub_144fa1860(v10);
    if ((v11 == NULL || (v11->f0x15_8 & 0x40) == 0) && (v12 == NULL || (v12->f0xe40_8 & 8) == 0)) {
        return v2;
    }
    return 0;
}

int8_t class_146277420__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b3de8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b3dec;
    return 1;
}

uint128_t class_146277420__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b3dcc, *(float_u *)&g_1477b3dd4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
