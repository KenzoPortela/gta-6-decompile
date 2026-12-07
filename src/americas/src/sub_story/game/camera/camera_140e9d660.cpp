#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9d660.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/task/ai_140dc5810.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"

void class_146306b10::vf13(struct s_1400065c0_32 *a2, struct s_140e9d660_2 *a3)
{
    int32_t v1;
    void *v2;
    struct s_144eb9160_0 *v3;
    uint64_t v4;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)(a2->f0x10_64 + 0xd980);
        v3 = (struct s_144eb9160_0 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            sub_140e9d6b0(this, v3, v2);
            v3 = ((struct s_14013e810_0 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return;
}

void sub_140e9d6b0(struct class_146306b10 *a1, struct s_144eb9160_0 *a2, void *a3)
{
    uint128_t v1, v4, v5;
    uint64_t v2;
    struct s_140e9d6b0_32 *v3;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if (a1->f0x15_8 == 1) {
        v2 = *(uint64_u *)&g_14a92da40;
        v3 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_146b16378));
        *(uint32_u *)local_68 = 0;
        local_38 = v1;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3->f0x50_64))(v2, &local_38, local_68)   != 0) {
            if (as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) > *(float_u *)local_68) {
                return;
            }
        }
    }
    if (a1->f0x14_8 == 1) {
        local_48 = v1;
        sub_140dc58a0(a1, local_68, &local_48);
        v4 = *(uint128_t *)local_68;
    } else {
        v4 = *(uint128_t *)(((char *)(a3)) + 16);
    }
    __unknown("unlifted vcvtph2ps mem=read",   a2,   &v5);
    local_58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v5, v5, 3, 3, 7, 7), v4), *(uint128_u *)a3);
    sub_144eb9130(a2, &local_58);
    return;
}
