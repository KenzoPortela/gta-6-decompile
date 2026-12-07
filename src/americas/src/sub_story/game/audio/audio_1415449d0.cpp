#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415449d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109ad40.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14627bad0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1415449d0_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    struct s_1415449d0_33 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1415449d0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        sub_141544af0(a2, v1, 3, 0);
        if ((uint8_t)sub_141544b50(v1->f0x9c_32) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v2 = v_fsub32x4(local_48, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v5 = sub_144f3aef0(a2->f0x9c_32);
                if (v5 != 0) {
                    sub_145478af0(((void *)(v5 + 16)), 112, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    v6 = (struct s_1415449d0_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x6858_64 = 0;
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
