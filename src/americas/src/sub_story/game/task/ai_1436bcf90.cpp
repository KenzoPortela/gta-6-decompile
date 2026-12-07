#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bcf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba40.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_143694560.h"
#include "americas/src/sub_story/game/task/ai_1436bbbb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464a0e70::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v2, v3, v7, v14;
    struct s_1436bcf90_34 *v4, *v8, *v13;
    uint8_t v5, v6;
    struct s_1436bcf90_37 *v9;
    struct s_1436bcf90_38 *v10;
    struct s_1436bcf90_39 *v11;
    struct s_1436bcf90_40 *v12;
    void *v15;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = sub_1436bbbb0(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    local_29 = 0;
    v3 = sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_29);
    if ((uint8_t)v2 == 0 && (uint8_t)v3 == 0) {
        v1 = sub_14223b230(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
        if ((uint32_t)v1 != 1) {
            return v1;
        }
    }
    v4 = (struct s_1436bcf90_34 *)a2->f0x38_64;
    if (v4 == NULL) {
        sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0, 0, 0);
    } else {
        v5 = (uint8_t)sub_140d6c680(v4->f0x9c_32, 1, 0, 1);
        v6 = v5 ^ 1;
        v7 = sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), 0, 0);
        if (((uint8_t)v2 | v6) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_2a = 0;
            }
            if ((uint8_t)sub_14142f2b0(((struct s_1400016d0_33 *)(a2->f0x38_64)), 1, 1, 0, ((uint64_t)(&local_2a))) == 0) {
                return 176;
            }
        }
        if ((v5 & (uint8_t)v7) == 1) {
            v8 = (struct s_1436bcf90_34 *)a2->f0x38_64;
            if (v8 != NULL) {
                sub_140b1f2e0(v8, 0, 1, 0);
            }
        }
    }
    v9 = (struct s_1436bcf90_37 *)sub_144da10f0(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v9 != NULL) {
        v10 = (struct s_1436bcf90_38 *)sub_1452f0240(((struct class_146628a10 *)(v9->f0x650_64)));
        if (v10 != NULL) {
            v11 = (struct s_1436bcf90_39 *)v10->f0x5f0_64;
            if (v11 == NULL) {
                return 179;
            }
            v12 = (struct s_1436bcf90_40 *)v10->f0x10_64;
            if (v12 == NULL) {
                return 179;
            }
            if ((uint8_t)sub_1413c4ae0(v11->f0x39_8, (uint8_t)v11->f0x678_32, v12->f0x9c_32) == 0) {
                return 179;
            }
        }
    }
    v13 = (struct s_1436bcf90_34 *)a2->f0x38_64;
    if (v13 != NULL) {
        v14 = sub_144f3aef0(v13->f0x9c_32);
        if (v14 != 0) {
            v15 = (void *)(v14 + 1232);
            if ((uint32_t)sub_14041ba40(v15, 64, *(uint32_u *)&g_14abbef40) <= 0x2710) {
                if ((uint32_t)sub_14068e110(v15, 64) > 1) {
                    return 887;
                }
            }
        }
    }
    return 1;
}
