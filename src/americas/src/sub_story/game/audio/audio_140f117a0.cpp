#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140f117a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fbe10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_140f117a0_32 *v2;
    uint32_t v4, v7;
    uint128_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = (struct s_140f117a0_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (__builtin_expect(!!(v1 == 0 || v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = this->f0x1c_32;
        v5 = *(uint128_t *)(v1 + 112);
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v7 = (uint32_t)this->f0x18_8 ^ 1;
        local_38 = v2->f0x50_64;
        local_28 = v5;
        local_48 = v6;
        v3 = sub_140f11830(&local_28, &local_38, &local_48, v7, v4);
    }
    return v3;
}

int32_t sub_140f11830(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1, v3, v4;
    float v2, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = as_f32(a5);
    local_78 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v3 = *(uint128_u *)a2;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 2, 3), v_fsub32x4(local_58, local_68));
    v5 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    return a4 == 0 ? (uint32_t)(as_f32(as_u32(v2) ^ 0x80000000) > v5) : (uint32_t)(v5 > v2);
}
