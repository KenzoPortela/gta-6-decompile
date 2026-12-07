#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145400f20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/audio/audio_1408786f0.h"

int32_t sub_145400f20(struct s_145400f20_0 *a1, struct s_145400f20_1 *a2)
{
    struct s_145400f20_32 *v1, *v4;
    uint8_t v2, v7, v11;
    uint64_t v3, v5;
    bool v6;
    struct s_145400f20_35 *v8;
    uint128_t v9;
    uint32_t v10;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL || (a2->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145400f20_32 *)a2->f0x48_64;
    }
    if (__builtin_expect(!!((a1->f0x9e_8 & 1) != 0), 0)) {
        return sub_1408786f0(v1, a2);
    }
    if (a2->f0x155_8 == 4) {
        return 0;
    }
    if ((a2->f0x1d_8 & 2) != 0) {
        return 0;
    }
    v2 = a2->f0x156_8;
    if (v2 == 3 || (a2->f0x18_8 & 0x20) != 0) {
        return 0;
    }
    if (v2 != 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, &g_14ab440c8)   == 0) {
            return 0;
        }
    }
    v3 = VCALL(a2, 22)(a2);
    if ((uint8_t)v3 != 0 && (a2->f0x1b8_8 & 1) == 0) {
        return 0;
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v4 = (struct s_145400f20_32 *)a2->f0x48_64;
        if (v4 != NULL) {
            if ((v4->f0x36_8 & 6) != 0 || (v4->f0x31_8 & 0x41) != 0) {
                return 0;
            }
            if ((a1->f0x9e_8 & 4) == 0 && v4->f0x30_8 == 3) {
                return 0;
            }
            v3 = 0;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0x30_8 == 2);
    }
    v6 = (a1->f0x9e_8 & 2) == 0;
    if (a2->f0x155_8 != 13) {
        v7 = (uint8_t)v5 | v6;
        if (v7 == 0) {
            v5 = (v5 & 0xffffffffffffff00) | v7;
        } else {
            v8 = *(ptr_u *)(a2->f0x8_64 + 32);
            if (v8->f0x14_f32 > *(float_u *)(a1->f0x90_64 + 20)) {
                return 0;
            }
            v9 = *(uint128_t *)((void *)a1 + 96);
            local_48 = v_fsub32x4(*(uint128_t *)((void *)v8 + 32), *(uint128_u *)((void *)v8 + 48));
            sub_140877970(&local_38, &local_48);
            v10 = movemask32x4(v_fcmp_olt32x4(local_38, v9));
            v11 = ~(uint8_t)v10;
            if ((v11 & 7) != 0) {
                return 0;
            }
            v5 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        }
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
