#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_14399a0f0(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_14399a0f0_32 *v2;
    struct s_14399a0f0_33 *v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v2 = (struct s_14399a0f0_32 *)sub_144fc0920(v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_14399a0f0_33 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
        if (v4 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
            return v3;
        }
    }
    return 0;
}
