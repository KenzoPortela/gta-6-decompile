#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_140c17f80(struct s_140c17f80_0 *a1, struct s_140c17fb0_0 *a2)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_140c17fb0(a2);
    v2 = a1->f0x5c0_32;
    return v2 > (int32_t)v1 ? (uint32_t)v2 : (uint32_t)v1;
}

int32_t sub_140c17fb0(struct s_140c17fb0_0 *a1)
{
    uint32_t v1, v3, v4, v12, v16;
    struct s_140c17fb0_32 *v2;
    uint64_t v5, v15;
    bool v6;
    void *v7, *v19;
    uint128_t v8, v9, v10;
    float v11;
    struct s_1450a0e20_0 *v13;
    uint8_t v14;
    struct s_140c17fb0_33 *v17;
    struct s_140c17fb0_35 *v18;
    struct s_140c17fb0_34 *v20;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return 7;
    }
    v2 = (struct s_140c17fb0_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x770_32;
        if (v4 == 3 || v4 == 24) {
            return 7;
        }
        if ((v2->f0x518_8 & 1) != 0 || v2->f0x774_32 != 6) {
            if ((uint8_t)sub_140c181f0(a1, 0) != 0) {
                return 6;
            }
            v3 = a1->f0x9c_32;
        } else {
            v3 = v1;
        }
    }
    if ((uint8_t)sub_144e238f0(v3) != 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 6;
    }
    v5 = sub_144da10f0(v3);
    v6 = v5 == 0;
    if (!v6) {
        v7 = (void *)(v5 + 848);
        if ((uint32_t)sub_144e92640(v7, 451) != -1) {
            return 6;
        }
        if ((uint32_t)sub_144e92640(v7, 453) != -1) {
            return 6;
        }
        if ((uint32_t)sub_144e92640(v7, 452) != -1) {
            return 6;
        }
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_144f2b0e0(&local_58);
    v8 = v_fsub32x4(local_48, local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (v11 > 8100.0f) {
        v12 = 2;
    } else if (v11 > 3600.0f) {
        v12 = 3;
    } else {
        v13 = *(ptr_u *)&g_14ab56e38;
        if (v13 == NULL || (void *)v13 == a1) {
            v14 = 0;
        } else {
            v15 = sub_1450a0e20(v13, 0);
            v16 = a1->f0x9c_32;
            v14 = v15;
            v17 = (struct s_140c17fb0_33 *)sub_144f013e0(v16);
            if (v17 == NULL || (v17->f0x5a1_8 & 1) == 0) {
                v3 = v16;
            } else {
                v18 = (struct s_140c17fb0_35 *)sub_144f01450(v17);
                if (v18 == NULL) {
                    v3 = v16;
                } else {
                    if (sub_144f200a0(v18->f0x68_32) == (uint64_t)v13) {
                        return 6;
                    }
                    v3 = v16;
                }
            }
        }
        if (!v6) {
            v19 = (void *)(v5 + 848);
            if ((uint32_t)sub_144e92640(v19, 100) != -1) {
                return 6;
            }
            if ((uint32_t)sub_144e92640(v19, 207) != -1) {
                return 5;
            }
        }
        v20 = (struct s_140c17fb0_34 *)sub_144e23bb0(v3);
        if (v20 != NULL) {
            if ((v20->f0x10_8 & 3) != 0) {
                return 5;
            }
        }
        v12 = 4 - (uint32_t)v14;
    }
    return v12;
}
