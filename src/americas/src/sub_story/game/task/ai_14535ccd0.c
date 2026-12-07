#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_140675010.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_14535ccd0(struct s_14535ccd0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14535ccd0_32 *v1;
    uint64_t v2, v3, v4;
    struct s_14535ccd0_33 *v5;
    uint128_t v6, v8, v9, v10;
    uint32_t v7;
    uint16_t v11;
    uint8_t v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14535ccd0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_64;
    v3 = v2 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144db7b40(*(uint32_u *)(v3 + 156)) != 0) {
        v4 = sub_144ead4e0(v2, v1);
        if ((uint8_t)v4 == 0) {
            return 1;
        }
    }
    if (a2 != 0) {
        v5 = *(ptr_u *)(v3 + 56);
        if (v5->f0x156_8 == 1) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
            v7 = (uint32_t)(uint16_t)v6 | 0x10000;
            sub_14026db50(&local_48, v5, v7);
            sub_1409b4560(&local_58, v5, v7);
            v8 = v_fsub32x4(local_48, local_58);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.09f) {
                return 0;
            }
        }
    }
    if ((int32_t)(a1->f0x4ac_32 << 28) > 536870912) {
        v11 = *(uint16_u *)(*(uint64_u *)(v1->f0x8_64 + 32) + 154) / 3;
        v12 = a1->f0x4c0_32 >= v11;
        if (((a3 ^ 1) | v12) != 0) {
            return v12;
        }
    } else if (a3 == 0) {
        return 0;
    }
    return sub_14535ce20(a1);
}

int8_t sub_14535ce20(struct s_140675010_0 *a1)
{
    return sub_140675010(a1);
}
