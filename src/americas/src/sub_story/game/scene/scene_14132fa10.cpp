#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_142d2d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2d90.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2ec0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"

int8_t class_1465cfd10::vf5()
{
    uint64_t rdx;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this, rdx)   == 0) {
        sub_14132fa60(this);
    }
    return 1;
}

int32_t class_1465cfd10::vf11(uint64_t a2)
{
    struct s_14132fa40_32 *v1;
    uint64_t v2;

    v1 = (struct s_14132fa40_32 *)this->f0x30_64;
    v2 = (a2 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 20);
    if (v1 == NULL) {
        return v2;
    }
    return sub_14134bf30(v1->f0x34_32, v2);
}

void sub_14132fa60(struct class_1465cfd10 *a1)
{
    struct s_14132fa60_32 *v1;
    uint64_t v2, v3, v13;
    uint128_t v4, v5, v6, v8, v9, v10;
    float v7;
    void *v11, *v15, *v16;
    uint32_t v12, v14;
    uint32_t local_e4;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a1->f0x49_8 != 0) {
        return;
    }
    v1 = (struct s_14132fa60_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    if (0.0f > v1->f0x48_f32) {
        return;
    }
    v2 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x40_64;
    v4 = v1->f0x3c_32;
    v5 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return;
    }
    sub_1414f2660(((void *)(a1->f0x18_64)), a1->f0x20_32, &local_98);
    local_c8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v6 = v_fsub32x4(local_98, local_a8);
    v7 = *(float_u *)(a1->f0x30_64 + 72);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_141898ce0(((struct s_14132fa60_0 *)(a1)));
    v11 = ((char *)((void *)a1)) + 176;
    local_e4 = 0;
    local_b8 = v5;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_b8);
    ((struct class_1465d24b0 *)((struct class_1465d24b0 *)v11))->vf3(((struct s_14025cfe0_0 *)(local_e0)), ((struct s_1401013c0_1 *)(local_88)), 0x2391f568, ((uint64_t)(&local_e4)), 0);
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(local_e0))) != 0) {
        sub_1442b2d90(((struct s_14132fa60_0 *)(a1)), ((struct s_14025cfe0_0 *)(local_e0)));
        sub_1442b2df0(((struct s_14132fa60_0 *)(a1)), ((struct s_14025cfe0_0 *)(local_e0)));
        v12 = a1->f0x54_32;
        if (v12 != a1->f0x50_32) {
            v13 = v12;
        } else {
            v14 = v12 >> 1;
            sub_1442b2ec0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), (v12 > 1 ? v14 : 1) + v12, (uint8_t)v14);
            v13 = a1->f0x54_32;
        }
        v15 = (void *)a1->f0x58_64;
        a1->f0x54_32 = v13 + 1;
        v16 = ((char *)(v15)) + (uint64_t)(uint32_t)v13 * 24;
        *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)&local_e0[16];
        *(uint128_u *)v16 = *(uint128_u *)local_e0;
        a1->f0x48_16 = 257;
    }
    return;
}
