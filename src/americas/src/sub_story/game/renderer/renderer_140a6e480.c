#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_140a59fd0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int32_t sub_140a6e480(struct s_140a6e480_0 *a1)
{
    uint64_t rsi;
    struct s_140a6e480_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_140a6e480_34 *v4;
    struct s_140a6e480_33 *v6;

    if (*(int32_u *)&g_14aaf2fa8 > 0) {
        return 0;
    }
    if ((uint8_t)sub_140a6e550() != 0 && *(int32_u *)&g_14aaf3044 < 1) {
        return 0;
    }
    v1 = (struct s_140a6e480_32 *)sub_144fd45b0(a1->f0xfa0_32, a1->f0xfa8_64);
    if (v1 == NULL || (v1->f0x38c_32 & 0xfffffffb) == 0) {
        if (a1->f0xffe_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_140a6e590(a1->f0xf90_64) == 0) {
            return 0;
        }
    }
    v2 = sub_140a6e540();
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 == 10) {
        return v3;
    }
    v4 = (struct s_140a6e480_34 *)sub_145110600();
    if (v4 == NULL) {
        return v3;
    }
    v5 = v4->f0xdd0_32;
    if (v5 == 0 || v5 - 5 < 3 || v5 == 2) {
        return v3;
    }
    if (v5 == 1) {
        v6 = (struct s_140a6e480_33 *)a1->f0xf90_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_1451a38f0(v6->f0x9c_32) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140a6e540(void)
{
    return *(uint32_u *)&g_14759a1b8;
}

int8_t sub_140a6e550(void)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476d4a40;
    if (v1 == 3) {
        return 1;
    }
    if (v1 == 1) {
        return *(uint32_u *)&g_1476d4b10 < 14;
    }
    return 0;
}

int8_t sub_140a6e590(struct s_140a6e590_0 *a1)
{
    void *v1;
    struct s_140a6e590_32 *v2;

    if (a1 != NULL) {
        v1 = (void *)sub_144dd3120(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140a6e590_32 *)sub_1451236d0(v1);
            if (v2 != NULL) {
                return v2->f0x15_8 != 0;
            }
        }
    }
    return 0;
}
