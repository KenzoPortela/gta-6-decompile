#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_14048d2f0(struct s_14048d2f0_0 *a1)
{
    struct s_140074070_0 *v1;
    uint8_t v2;
    struct s_14048d2f0_32 *v3;
    struct s_14048d2f0_33 *v4;

    v1 = (struct s_140074070_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14048d3a0(v1) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14048d2f0_32 *)sub_144edcc30(v1, 0);
        v4 = (struct s_14048d2f0_33 *)sub_140074070(v1, 0);
        if (__builtin_expect(!!(v3 != NULL && v4 != NULL), 1)) {
            v4 = (struct s_14048d2f0_33 *)sub_1450e1330(v4, 246);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
                v4 = (struct s_14048d2f0_33 *)v3->f0x10_64;
                if ((int8_t)v4->f0x34a_8 >= 0) {
                    return (a1->f0xcb0_8 & 0x20) >> 5;
                }
            }
        }
        if (__builtin_expect(!!((a1->f0xcb0_8 & 0x10) == 0), 1)) {
            return sub_14048d380();
        }
        v2 = 1;
    }
    return v2;
}

int8_t sub_14048d380(void)
{
    return sub_14048d390();
}

int8_t sub_14048d390(void)
{
    return *(uint32_u *)&g_148766888 == 2;
}

int32_t sub_14048d3a0(struct s_14048d3a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_14048d3f0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v1 = sub_1404812f0(a1);
        if ((uint8_t)v1 == 0) {
            v1 = sub_144f874e0(a1->f0x9c_32);
            if ((uint8_t)v1 == 0) {
                return sub_144ead8e0(a1, 0);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_14048d3f0(void)
{
    return sub_14048d400();
}

int8_t sub_14048d400(void)
{
    return *(uint32_u *)&g_148766888 == 3;
}
