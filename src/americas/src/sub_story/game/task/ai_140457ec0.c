#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int8_t sub_140457ec0(void *a1, struct s_140457ec0_1 *a2, uint64_t a3)
{
    struct s_140457ec0_32 *v1;
    bool v2;
    uint8_t v3;
    struct s_140457ec0_33 *v4;
    uint32_t v5, v7, v8, v9;
    struct s_140457ec0_34 *v6;
    uint128_t v10, v11, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140457ec0_32 *)a2->f0x10_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = a2->f0xd8_8;
        local_58 = *(uint128_t *)((void *)a2 + 192);
        if ((uint8_t)sub_140c48d00(&local_58, v3) == 0) {
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a3 == 0 && (a2->f0x80_8 & 8) != 0) {
        return 0;
    }
    if (v2) {
        sub_140ef1a90(a2, &local_88);
    } else {
        if (v1->f0x30_8 == 3) {
            v4 = (struct s_140457ec0_33 *)sub_144f03110(v1->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x4c_32;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)&g_14abb6918;
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) != 0) {
                        a3 = v8;
                    } else {
                        v9 = v8 & 0x7fe0000;
                        if (v9 == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
                            return 0;
                        }
                        a3 = v9;
                    }
                }
            }
        }
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_88);
    }
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_48);
    v10 = v_fsub32x4(local_48, local_88);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = sub_140458040(a2, 0, (a3 & 0xffffffffffffff00) | 1);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v13) * as_f32((uint32_t)v13));
}
