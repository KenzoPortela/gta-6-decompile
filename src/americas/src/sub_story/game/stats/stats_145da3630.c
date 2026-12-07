#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145da3630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

int8_t sub_145da3630(struct class_14652e0f0 *a1)
{
    uint32_t v1;
    struct s_145da3630_32 *v2;
    uint64_t v3, v11;
    struct s_145da3630_33 *v4;
    struct s_144e2e750_0 *v5;
    int32_t v6, v7;
    struct s_1403e5eb0_0 *v8;
    void *v9;
    uint8_t v10, v12;
    struct s_14529f360_0 *v13;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a1->f0x898_32;
    v2 = (struct s_145da3630_32 *)a1->f0x10_64;
    if (v1 - 4 > 3) {
        if (v1 != 1) {
            if (v1 == 2) {
                v3 = v1;
                return (a1->f0x823_8 & 8) == 0;
            }
            if (v1 != 3) {
                return 0;
            }
            if ((a1->f0x823_8 & 8) != 0) {
                return 0;
            }
            v4 = (struct s_145da3630_33 *)sub_144dd79f0(v2->f0x9c_32);
            if (v4 == NULL) {
                return 0;
            }
            v5 = (struct s_144e2e750_0 *)v4->f0x13b8_64;
            if (v5 == NULL) {
                return 0;
            }
            local_8c = 0xbf800000;
            local_90 = 0xffffffff;
            local_88 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_88, local_58);
            if ((uint8_t)sub_144e2e750(v5, local_58, local_48, &local_8c, &local_90) == 0) {
                return 0;
            }
            local_94 = 0xbf800000;
            local_98 = 0xffffffff;
            local_78 = *(uint128_t *)((void *)a1 + 1424);
            if ((uint8_t)sub_144e2e750(v5, &local_78, local_68, &local_94, &local_98) != 0) {
                v6 = local_98;
                v7 = local_90;
                if (v7 >= v6) {
                    if (v7 > v6) {
                        return 1;
                    }
                    return as_f32(local_8c) >= as_f32(local_94);
                }
            }
        } else {
            v8 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2->f0x9c_32);
            v9 = (void *)a1 + 2320;
            if ((uint32_t)sub_141059680(v8, v9) != 5) {
                return 0;
            }
            if ((uint8_t)sub_1407fb410(v8, v9) != 0) {
                v10 = 1;
            } else {
                v10 = (uint8_t)sub_1403e5eb0(v8, v9);
            }
            v11 = sub_140c24af0(v2);
            v12 = (uint8_t)v11 & v10;
            if (v12 == 1) {
                v3 = (v11 & 0xffffffffffffff00) | v12;
                return (a1->f0x823_8 & 8) == 0;
            }
        }
    } else {
        v13 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v13 != NULL) {
            v3 = sub_141059680(v13, (void *)a1 + 2320);
            if ((uint32_t)v3 == 2) {
                return (a1->f0x823_8 & 8) == 0;
            }
        }
    }
    return 0;
}
