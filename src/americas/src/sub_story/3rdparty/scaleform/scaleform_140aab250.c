#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab330.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"

int8_t sub_140aab250(struct s_140aab250_0 *a1, struct s_140aab250_1 *a2)
{
    struct s_140aab250_0 *v1, *v2;
    uint32_t v3;
    struct s_140aab330_0 *v4;
    uint64_t v5;
    struct s_140aab250_32 *v6;

    v1 = (struct s_140aab250_0 *)sub_145464da0(a1);
    v2 = (struct s_140aab250_0 *)(v1 != NULL ? (uint64_t)v1 : (a1->f0x30_8 != 3 ? 0 : (uint64_t)a1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_140aab330_0 *)sub_144f02de0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_140aab330(v4, a2, 0);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    }
    v6 = (struct s_140aab250_32 *)sub_144edb790(v3);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v5 = sub_140aab2e0(v6->f0x1cd0_64, a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140aab2e0(struct s_140aab2e0_0 *a1, uint32_t a2)
{
    struct s_140aab2e0_32 *v1;
    struct s_140aab2e0_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140aab2e0_32 *)sub_14526f780(a2);
    if (v1 != NULL) {
        v2 = (struct s_140aab2e0_33 *)v1->f0x1cd0_64;
        if (v2 != NULL) {
            v3 = a1->f0x158_64;
            if (v3 != 0) {
                return v3 == v2->f0x158_64;
            }
        }
    }
    return 0;
}
