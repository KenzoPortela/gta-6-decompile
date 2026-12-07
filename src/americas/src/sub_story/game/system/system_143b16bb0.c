#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16bb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_143b16bb0(struct s_143b16bb0_0 *a1)
{
    uint32_t v1, v5;
    struct s_143b16bb0_35 *v2;
    struct s_143b16bb0_36 *v3;
    struct s_143b16bb0_37 *v4;

    if (a1->f0x1f08_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_143b16c40(a1->f0x2020_32, *(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156)) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_145310cd0(a1->f0x8_64) + 156);
    if ((uint8_t)sub_144f40610(v1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x1f08_64 + 40);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143b16bb0_36 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143b16bb0_37 *)v3->f0x10_64;
    v5 = v4->f0x364_32;
    if ((((uint8_t)v5 & 2) == 0 || (v4->f0x34e_8 & 8) != 0) && (v4->f0x362_8 & 0x20) == 0) {
        return (int8_t)v5 > -1;
    }
    return 0;
}

int8_t sub_143b16c40(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_1450ab0d0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_140604e10(*(uint64_u *)&g_14a922bd8, a1) != 0) {
            v2 = VCALL(v1, 1)(v1);
            if ((uint32_t)v2 == a1) {
                return 1;
            }
            v3 = sub_1401036c0((uint32_t)v2);
            return (uint32_t)v3 == a1;
        }
    }
    return 0;
}
