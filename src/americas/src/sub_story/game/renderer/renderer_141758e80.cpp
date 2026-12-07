#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141758e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/peds/peds_140bb45a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/stats/stats_1414854d0.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_146326ee0::vf6(struct s_14000a5e0_0 *a2)
{
    struct s_141758e80_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_141758e80_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        local_14 = this->f0x30_32;
        if ((uint8_t)sub_141758f10(((struct s_1400016d0_33 *)(a2)), v1, &local_14) == 0) {
            return 0;
        }
        v2 = (void *)(((char *)(sub_144db6340(v1->f0x9c_32))) + 1664);
        if ((uint8_t)sub_140576f20(v2, this->f0x24_32, ((void *)(this->f0x28_64))) != 0) {
            return 0;
        }
        v3 = this->f0x14_32;
        if (v3 != 0) {
            if ((uint8_t)sub_140576f20(v2, v3, ((void *)(this->f0x18_64))) == 0) {
                return 0;
            }
        }
    } else if (this->f0x34_8 != 1) {
        return 0;
    }
    return 1;
}

int32_t sub_141758f10(struct s_141758f10_0 *a1, struct s_141758f10_0 *a2, void *a3)
{
    struct s_141758f10_0 *rsi;
    uint32_t v1, v5;
    uint8_t v2;
    struct s_144fc0880_0 *v3;
    struct s_144fc0880_0 *v4;
    struct s_141758f10_32 *v6;

    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 4) != 0) {
        if ((uint8_t)sub_140bb45a0(a2) == 0) {
            return 0;
        }
        v2 = *(uint32_u *)a3;
        rsi = a1;
    } else {
        v2 = v1;
    }
    if ((v2 & 2) != 0) {
        v3 = (struct s_144fc0880_0 *)a1->f0x0_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140d8dcb0(a2, v3) != 0) goto L_b11;
        }
        v4 = (struct s_144fc0880_0 *)sub_142acd8c0();
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140d8dcb0(a2, v4) == 0) {
            return 0;
        }
    L_b11:
        rsi = a2;
        v2 = *(uint32_u *)a3;
    }
    v5 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if ((v2 & 1) == 0) {
        return v5;
    }
    v6 = (struct s_141758f10_32 *)sub_144db7b80(a2->f0x9c_32);
    if (v6 == NULL) {
        return v5;
    }
    if (!(v6->f0x70_f32 > 0.25f)) {
        return v5;
    }
    return 0;
}
