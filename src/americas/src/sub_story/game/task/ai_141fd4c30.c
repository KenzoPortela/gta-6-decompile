#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_142cfd580.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int8_t sub_141fd4c30(void *a1, struct s_141fd4c30_1 *a2)
{
    struct s_141fd4c30_32 *v1;
    struct s_14054b340_0 *v2;
    struct s_141fd4c30_33 *v3;
    uint32_t v4, v5, v6, v12, v14;
    struct s_141fd4c30_34 *v7;
    struct s_144f01450_0 *v8;
    struct s_14054b340_0 *v9;
    uint8_t v10, v11;
    struct s_141fd4c30_37 *v13;
    struct s_141fd4c30_35 *v15;
    struct s_141fd4c30_36 *v16;
    struct s_140d907c0_0 *v17;
    uint64_t v18;
    uint8_t local_55;
    uint32_t local_54;
    uint32_t local_50;

    if ((uint8_t)sub_140d90040(a2) == 0) {
        return 0;
    }
    v1 = (struct s_141fd4c30_32 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14054b340_0 *)sub_144f01450(v1);
        if ((v1->f0x5a0_16 >> 8) & 1) {
            return 0;
        }
        if (v2 != NULL) {
            sub_14054b340(v2, &local_50);
            if (local_50 != 0) {
                return 0;
            }
        }
    }
    sub_144f92f10(&local_50, a2);
    v3 = (struct s_141fd4c30_33 *)sub_145042180(&local_50);
    if (v3 != NULL) {
        v4 = v3->f0xc_32;
        if ((uint8_t)v4 != 0) {
            v5 = v4;
            v6 = 0;
            do {
                v7 = (struct s_141fd4c30_34 *)sub_144f92f40(v5, v3->f0x10_64, v6);
                if (v7 == NULL) goto continue_b10;
                v8 = (struct s_144f01450_0 *)sub_144f013e0(v7->f0x9c_32);
                if (v8 == NULL) goto continue_b10;
                v9 = (struct s_14054b340_0 *)sub_144f01450(v8);
                if (v9 == NULL) goto continue_b10;
                v10 = v1->f0x5a1_8 & 1;
                v11 = 1;
                local_55 = 1;
                if (v10 != 0) {
                    local_55 = (uint8_t)sub_142cfd580(v9);
                }
                sub_14054b340(v9, &local_54);
                v12 = local_54;
                if (v12 != 0) {
                    v11 = (uint8_t)sub_14054b310(v12, 44);
                }
                if ((local_55 & v11) == 0) {
                    v13 = (struct s_141fd4c30_37 *)sub_145456240(v8);
                    if (v13 != NULL) {
                        if ((uint8_t)sub_144e238f0(v13->f0x9c_32) != 0) {
                            sub_1450422a0(&local_50);
                            return 0;
                        }
                    }
                }
                v5 = v3->f0xc_32;
            continue_b10:
                v14 = v6 + 1;
                v6 = v14;
            } while ((uint8_t)v5 > v6);
        }
    }
    sub_1450422a0(&local_50);
    v15 = *(ptr_u *)&g_14ab56e38;
    if (v15 != NULL) {
        v16 = (struct s_141fd4c30_36 *)sub_144da6540(v15->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_140d907c0_0 *)v16->f0x1068_64;
            if (v17 != NULL) {
                if ((uint8_t)sub_140d907c0(v17, a2) != 0) {
                    return 0;
                }
            }
        }
    }
    if (sub_1401ee510(a1, a2) == 0) {
        v18 = sub_145009180(a2->f0x9c_32);
        if (v18 != 0) {
            v18 = sub_1452ec100(v18, 1);
            if ((uint8_t)v18 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
