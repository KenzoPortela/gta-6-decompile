#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14371f020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/scene/scene_142e05460.h"
#include "americas/src/sub_story/game/animation/animation_14371efb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464f5270::vf4(struct s_14371f020_1 *a2)
{
    struct s_14371f020_33 *v1;
    bool v2;
    struct s_14371f020_34 *v3;
    struct s_14371f020_35 *v4;
    void *v5, *v9;
    uint64_t v6;
    struct s_14371f020_36 *v7;
    struct s_14055d640_0 *v8;
    uint32_t v10;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14371f020_33 *)a2->f0x60_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_14371f020_34 *)sub_144f92180(((uint64_t)this & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        if (v3 != NULL) {
            v4 = (struct s_14371f020_35 *)sub_1401b01d0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (void *)v4->f0x10_64;
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 2)   != 0) {
                        v6 = sub_142e05460(v5);
                        goto L_b15;
                    }
                    return 0;
                }
            }
        }
    }
    if (this->f0x1c_8 != 1) {
        return 0;
    }
    v7 = (struct s_14371f020_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14055d640_0 *)sub_144efb210(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3c = 4;
    local_38 = 0;
    v9 = (void *)sub_142deb770(v7, &local_3c, v8, this->f0x20_32, ((uint64_t)(&local_38)));
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 2)   == 0) {
        return 0;
    }
    if (v2) {
        v6 = sub_141fddbe0(v9);
    } else {
        v6 = sub_142e05460(v9);
    }
L_b15:
    v10 = this->f0x18_32;
    if ((((int32_t)v10 > -1) & ((uint32_t)v6 > v10)) != 0) {
        return 0;
    }
    if ((uint32_t)v6 >= this->f0x14_32) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
