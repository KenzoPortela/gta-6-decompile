#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bda10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628f0c0::vf8()
{
    uint64_t rsi;
    uint64_t v1, v7;
    uint32_t v2, v4;
    struct s_1426bda10_32 *v3;
    struct s_1426bda10_35 *v5;
    void *v6;
    struct s_1426bda10_33 *v8;
    struct s_1426bda10_34 *v9;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1426bda10_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144e23920(v3->f0x9c_32) != 0) {
        return v2;
    }
    if (this->f0x134_8 != 1) {
        v4 = this->f0x130_32;
        if (v4 != 0) {
            v5 = (struct s_1426bda10_35 *)sub_144f1f810(v4);
            if (v5 != NULL) {
                local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_38, local_48);
                v6 = (void *)v5->f0x18_64;
                if (v6 != NULL) {
                    v7 = VCALL(v6, 8)(v6, local_48);
                    v2 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
                }
            }
        }
    } else {
        if (sub_140886700(this) == 0) {
            return v2;
        }
        v8 = (struct s_1426bda10_33 *)sub_1451ae730(v3, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
        if ((uint64_t)v8 != sub_140886700(this)) {
            return v2;
        }
        v9 = (struct s_1426bda10_34 *)sub_1450572a0(v8->f0x9c_32);
        if (v9 != NULL && (v9->f0x10_8 & 4) != 0) {
            if (((uint64_t)(sub_145234970(((struct s_1400016d0_33 *)(v8)), 0, 0))) == (uint64_t)v3) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
