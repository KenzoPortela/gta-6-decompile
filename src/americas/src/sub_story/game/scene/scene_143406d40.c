#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143406d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140a7c270.h"
#include "americas/src/sub_story/game/stats/stats_141fd8640.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"

int32_t sub_143406d40(struct s_143406d40_0 *a1, struct s_143406d40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v14;
    uint64_t v2, v9, v10, v11;
    struct s_143406d40_34 *v3, *v17;
    bool v4;
    struct s_143406d40_35 *v5, *v13;
    uint128_t v6;
    struct s_143406d40_37 *v7;
    float v8;
    void *v12;
    struct s_143406d40_39 *v15;
    struct s_143406d40_40 *v16;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a2->f0xf8_64;
    if ((v2 >> 13) & 1) {
        if ((a2->f0x154_8 & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_143406d40_34 *)a2->f0x48_64;
        }
        v4 = v3 == NULL;
        if (!v4) {
            v5 = (struct s_143406d40_35 *)v3->f0x20_64;
            if (v5 != NULL) {
                v6 = v_fsub32x4(*(uint128_t *)((void *)v5 + 64), *(uint128_u *)((void *)v5 + 48));
                if ((uint32_t)(as_f32((uint32_t)v6) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) >= 1.0f) > 1) {
                    return v1;
                }
            }
        }
        v7 = (struct s_143406d40_37 *)sub_144e63d10(*(uint32_u *)(a1->f0x2f8_64 + 156));
        if (v7 != NULL) {
            v8 = v7->f0x648_f32;
            if (v8 != -1000000.0f) {
                v9 = v7->f0x688_64;
                if ((v7->f0xb79_8 & 8) != 0) {
                    v10 = sub_1450021b0(v9);
                } else {
                    v10 = 0;
                }
                v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
                if (*(uint16_u *)(v11 + 8) != (uint16_t)(v9 >> 16)) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)v11;
                }
            } else {
                v10 = sub_1451e8a50(v7->f0x8_64, 0);
                v12 = NULL;
            }
            if (v12 == a2 || (uint64_t)v3 == v10) {
                return v1;
            }
        }
        if (!v4) {
            v13 = (struct s_143406d40_35 *)v3->f0x20_64;
            if (v13 != NULL && v13->f0x60_64 == 0x1dc6cbcd48edd7f2) {
                return v1;
            }
        }
        if (a1->f0x380_32 != 2) {
            return 0;
        }
        v14 = *(uint32_u *)(a1->f0x2f8_64 + 156);
        if ((uint8_t)sub_144dd11b0(v14) == 0) {
            return 0;
        }
        v15 = (struct s_143406d40_39 *)sub_144de6230(v14);
        if (v15 != NULL) {
            v16 = (struct s_143406d40_40 *)v15->f0x20_64;
            if (v16 != NULL && (void *)v15 == v3 && v16->f0x60_64 == 0x94dc7b2a1b59f5e3) {
                return v1;
            }
        }
    } else {
        if ((v2 & 0x2000000400) == 0) {
            return v1;
        }
        if ((uint32_t)sub_140a7c270(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)) == 3) {
            return v1;
        }
        v17 = (struct s_143406d40_34 *)a2->f0x48_64;
        if (((v17 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
            if (v17->f0x30_8 != 3) {
                return v1;
            }
            return sub_141fd8640(v17->f0x9c_32, v17->f0xec_32);
        }
    }
    return 0;
}
