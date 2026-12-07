#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f4de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_142f4de20(struct class_146399310 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_142f4de20_32 *v4;
    void *v7;
    uint128_t v8, v9, v10;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1405281e0(a1->f0xb240_64) == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    v1 = 0;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v1 = 0;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v1 = 0;
                        } else {
                            local_38 = *(uint128_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 112);
                            sub_144dc3790(&local_38, &local_28);
                            v8 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 0x2ad0));
                            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                            v1 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 22500.0f);
                        }
                    }
                }
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
