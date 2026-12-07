#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145723b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_145723b80(uint32_t a1, void *a2)
{
    struct s_145723b80_32 *v1;
    uint128_t v2, v3, v4, v5;
    struct s_145723b80_33 *v6;
    uint64_t v7;
    struct s_145723b80_34 *v8;
    uint32_t v9, v12, v13;
    void *v10, *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145723b80_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        v2 = *(uint64_u *)a2;
    } else {
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = *(uint128_t *)a2;
        v3 = v_fsub32x4(local_38, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            v6 = (struct s_145723b80_33 *)sub_145238d70(v1->f0x9c_32);
            if (v6 != NULL) {
                if (v6->f0x58_32 == -1 || v6->f0x5c_32 == 0xffff) {
                    return 0;
                }
                return (uint32_t)(v6->f0x74_8 >> 7);
            }
        }
    }
    local_68 = v2;
    v7 = sub_145104670(&local_68);
    v8 = (struct s_145723b80_34 *)sub_144f0eb80((uint32_t)v7, 0);
    if (v8 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)a2;
    v9 = (uint32_t)sub_1413c57e0(&local_48, 50.0f, 5.0f, v8);
    if (v9 == 0xffff) {
        return 0;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(v8->f0x98_64 + 16) + ((v9 / 372) << 4));
    if (v10 != NULL) {
        v11 = v10 + (uint64_t)(v9 % 372) * 44;
        v12 = *(uint32_u *)(v11 + 8) & 0x80;
        if (v12 != 0) {
            v13 = *(uint32_u *)(v11 + 24);
            if ((((~v13 & 0x60000) == 0) | (uint8_t)((v13 >> 19) & 1)) != 0) {
                return 1;
            }
        }
        return v12 >> 7;
    }
    return 0;
}
