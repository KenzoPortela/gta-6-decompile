#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e50.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/text/text_14582d910.h"

int32_t class_146523ca0::vf154()
{
    struct s_140d8a700_0 *v1;
    struct s_140d8a700_0 *v2;
    uint32_t v3;

    v1 = (struct s_140d8a700_0 *)this->f0x6d8_64;
    if (__builtin_expect(!!((uint8_t)sub_140299090(v1) != 0), 0)) {
        if ((uint8_t)sub_140d8a6f0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140d8a700_0 *)this->f0x6f0_64;
    if ((uint8_t)sub_140299090(v2) != 0) {
        if ((uint8_t)sub_140d8a6f0(v2) == 0) {
            return 0;
        }
    }
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1402d9e50() != 0) {
        return v3;
    }
    return sub_14582d910(this);
}
