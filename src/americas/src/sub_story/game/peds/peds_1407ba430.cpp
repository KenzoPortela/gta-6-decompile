#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ba430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int32_t class_1461f7650::vf105()
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (__builtin_expect(!!((this->f0xec_8 & 0x20) != 0), 1)) {
        return 0;
    }
    v1 = this->f0x9c_32;
    v2 = sub_1407ba480(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    v4 = ((uint64_t)(sub_144da0df0(v1)));
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 40) & 6) == 0) {
            return v3;
        }
        return (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(v4 + 17) & 0x40) >> 6);
    }
    return 0;
}

int8_t sub_1407ba480(uint32_t a1)
{
    struct s_1407ba480_32 *v1;
    uint8_t v2;

    v1 = (struct s_1407ba480_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x2b0_8 & 0x20) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
