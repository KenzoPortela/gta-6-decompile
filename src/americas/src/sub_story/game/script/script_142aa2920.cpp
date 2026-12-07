#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa2920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/script/script_142aa2750.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

uint64_t class_14631f220::vf7()
{
    struct s_1451dc190_0 *v1;
    struct s_141bdf310_0 *v2;
    uint64_t v3;

    *(uint32_u *)(this->f0x8_64 + 464) = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1451dc190_0 *)this->f0x30_64;
    v2 = (struct s_141bdf310_0 *)sub_1451dc190(v1);
    if (v2 != NULL) {
        v3 = sub_142aa29d0(v1);
        if ((uint8_t)v3 == 0) {
            return sub_141bdf310(v2);
        }
        this->f0x40_8 = 1;
        v2 = (struct s_141bdf310_0 *)v3;
    }
    return (uint64_t)v2;
}

int8_t class_14631f220::vf8()
{
    struct s_1451dc190_0 *v1;
    struct s_141bdf310_0 *v2;
    bool v3;

    if (this->f0x40_8 == 1) {
        v1 = (struct s_1451dc190_0 *)this->f0x30_64;
        if ((uint8_t)sub_142aa29d0(v1) == 0) {
            this->f0x40_8 = 0;
            v2 = (struct s_141bdf310_0 *)sub_1451dc190(v1);
            if (v2 != NULL) {
                sub_141bdf310(v2);
            }
        }
    }
    v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
    return v3;
}

int32_t sub_142aa29d0(struct s_1451dc190_0 *a1)
{
    uint64_t rsi;
    struct s_142aa29d0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142aa29d0_32 *)sub_1451dc190(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1a8_64;
        if (v2 != 0) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145009150(((void *)(v2)), 3, 1) != 0) {
                return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | *(uint8_t *)&g_147bc8310) & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 | *(uint8_t *)&g_147bc8310) & 1);
}
