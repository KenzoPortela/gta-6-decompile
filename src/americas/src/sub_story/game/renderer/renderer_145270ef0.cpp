#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145270ef0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140132340.h"
#include "americas/src/sub_story/game/audio/audio_14460a9c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_146644180::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_145270ef0_33 *v2;
    struct s_145270ef0_34 *v3;
    uint128_t v4, v5, v7, v8;
    int32_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145270ff0() == 0) {
        return 0;
    }
    v2 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2656)));
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_145270ef0_34 *)sub_144f820f0();
    if ((v3->f0x33c_8 & 8) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v5 = *(uint32_u *)(v3->f0x8_64 + 184);
        local_58 = v4;
        sub_144dc3790(&local_58, local_48);
        v6 = *(uint32_u *)local_48;
        local_68 = *(uint64_u *)&local_48[4];
        if ((uint8_t)sub_144e3bf50(v6, &local_68, v5) != 0) {
            v7 = *(uint128_u *)(v1 + 112);
            v8 = this->f0x10_32;
            if ((v_fcmp_ole32x4(v_fsub32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 2, 2, 2, 2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_145270ff0(void)
{
    return (*(uint8_t *)&g_14a02cf1c & 0x40) >> 6;
}
