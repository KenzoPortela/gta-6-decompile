#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422dd890.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

void sub_1422dd890(struct s_1422dd890_0 *a1, uint64_t a2)
{
    if (a1->f0x198_32 == (uint32_t)a2) {
        return;
    }
    if (a1->f0x1dc_8 == 0) {
        sub_140b85160(a1, (a2 & 0xffffffffffffff00) | 1);
        a2 = (uint32_t)a2;
    }
    a1->f0x198_32 = a2;
    if ((uint8_t)sub_140b851e0(a1) == 0) {
        sub_14076c100(a1, 1536);
    }
    sub_140b85100(a1, 0xb5a7cd47); return;
}
