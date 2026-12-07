#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296bea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t sub_14296bea0(uint64_t a1)
{
    uint64_t v1;
    uint16_t v2;
    struct s_14296bea0_33 *v3;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint16_u *)(sub_144e59150(*(uint32_u *)(v1 + 156)) + 348);
        v3 = (struct s_14296bea0_33 *)sub_144ef6450(v2);
        if ((int32_t)v3->f0x9c_32 > 2) {
            return 1;
        }
    }
    return 0;
}
