#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145855980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

int32_t sub_145855980(struct s_145855980_0 *a1, struct s_145855980_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v8;
    void *v2;
    uint64_t v3;
    struct s_145855980_33 *v4;
    struct s_141b3d800_0 *v5;
    struct s_1451e3ff0_1 *v6;
    int32_t v7;
    uint32_t local_3c;
    uint8_t local_38[20];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x0_32 == 57) {
        return v1;
    }
    v2 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(uint64_u *)(a1->f0x20_64 + 96);
        if (v3 == 0) {
            return 0;
        }
        v4 = (struct s_145855980_33 *)sub_140258b20(sub_144ddb100(0), v3, 2);
        if (v4 == NULL) {
            return 0;
        }
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0xffffffff00000000;
        *(uint32_u *)&local_38[16] = 0;
        if ((uint8_t)sub_145412a40(local_38, (uint64_t)v4->f0xc_32 | 0xffffffff00000000) == 0) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)local_38;
            v7 = (uint32_t)sub_145352f00(v6, 0xdd91088f);
            if (v7 < 0) {
                v5 = NULL;
            } else {
                sub_1451e3fc0(&local_3c, v6, (uint32_t)v7);
                v8 = local_3c;
                if (v8 + 2 > 2) {
                    v5 = (struct s_141b3d800_0 *)sub_144dd3550(sub_144ddb100(0), v8, 89);
                } else {
                    v5 = NULL;
                }
            }
        }
    } else {
        v5 = (struct s_141b3d800_0 *)sub_145855aa0(v2);
    }
    if (v5 == NULL) {
        v1 = 0;
    } else {
        sub_145855a90(v5, a2);
    }
    return v1;
}

void sub_145855a90(struct s_141b3d800_0 *a1, struct s_141b3d800_1 *a2)
{
    sub_141b3d800(a1, a2, 1); return;
}

void *sub_145855aa0(void *a1)
{
    struct s_145855aa0_32 *v1;
    void *v2;

    v1 = (struct s_145855aa0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xdd91088f);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
