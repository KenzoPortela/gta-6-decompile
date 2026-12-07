#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c39130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/audio/audio_143848700.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"

int8_t sub_141c39130(struct s_141c39130_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v6;
    struct s_141c39130_32 *v2;
    struct s_141c39130_33 *v3;
    uint128_t v4;
    uint8_t v5, v9;
    uint64_t v7, v10;
    float v8;
    bool v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c39130_32 *)sub_144db7a10(v1);
    if (v2 != NULL) {
        if ((v2->f0x222_8 & 1) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1451a38f0(v1) != 0) {
        return 0;
    }
    v3 = (struct s_141c39130_33 *)sub_144dd1230(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return 0;
    }
    v4 = sub_140461710(v3);
    v5 = a1->f0xfa_8;
    v6 = ((rbx & 0xffffffffffffff00) | v5) - 9;
    if ((uint8_t)v6 > 2) {
        v7 = sub_14510e7b0(a1->f0x9c_32);
        if ((uint8_t)v7 != 0 || v5 == 2) {
            v8 = v3->f0x44_f32;
            v9 = 1;
            if (f32_lessgreater(v8, 1.0f)) {
                return 0;
            }
            if (!f32_unordered(v8, 1.0f)) {
                return v9;
            }
            return 0;
        }
        if (v5 > 6) {
            if ((uint8_t)(v5 - 7) > 1) {
                return 0;
            }
            v10 = sub_143848700(a1);
            v9 = 1;
            if ((uint8_t)v10 == 0) {
                return 0;
            }
            return v9;
        }
        v11 = !(as_f32((uint32_t)v4) >= *(float_u *)&g_149e41dd8);
    } else {
        v7 = v6;
        v11 = !(as_f32((uint32_t)v4) >= *(float_u *)&g_149e41de0);
    }
    v9 = 1;
    if (!v11) {
        return v9;
    }
    return 0;
}
