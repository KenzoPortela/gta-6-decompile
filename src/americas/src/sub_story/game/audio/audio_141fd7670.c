#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd7670.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t sub_141fd7670(struct s_141fd7670_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    struct s_141fd7670_32 *v2;
    struct s_141fd7670_33 *v3;

    if (__builtin_expect(!!((a1->f0xe59_8 & 0x10) == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_141fd7670_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint32_t)sub_144e92640((void *)v2 + 288, 366) == -1) {
        v3 = (struct s_141fd7670_33 *)((uint64_t (*)(FD_ANYARGS))sub_1452e3580)(v2->f0x650_64, 110);
        if (v3 == NULL) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
        if ((uint32_t)v4 <= 18) {
            v1 = (uint32_t)0x40170 >> ((uint8_t)v4 & 0x1f);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
