#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc2710.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_141fc2710(struct s_141fc2710_0 *a1, void *a2, float a3)
{
    void *v1, *v5;
    uint128_t v2, v3, v7, v8, v9;
    uint64_t v4, v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_88);
    local_98 = local_88;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)a1 + 144);
        v3 = local_98;
        local_58 = *(uint128_t *)((void *)a1 + 160);
        local_48 = v2;
        local_68 = v3;
        local_78 = v3;
        if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0), 0)) {
            v4 = VCALL(v1, 8)(v1, &local_98, &local_68, &local_78);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    if (!(a3 > 0.0f)) {
        return 0;
    }
    local_a8 = 0;
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = VCALL(v5, 13)(v5, &local_88, &local_a8);
        if ((uint8_t)v6 != 0) {
            v7 = v_fsub32x4(local_a8, local_88);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
