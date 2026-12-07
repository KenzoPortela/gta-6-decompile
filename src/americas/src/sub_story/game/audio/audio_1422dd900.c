#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422dd900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

int32_t sub_1422dd900(struct s_1422dd900_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x198_32;
    v2 = a1->f0x19c_32;
    v3 = (v2 ^ a3) | (v1 ^ (uint32_t)a2);
    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    if (v3 == 0) {
        return v4;
    }
    if (a1->f0x1dc_8 == 0) {
        sub_140b85160(a1, (a2 & 0xffffffffffffff00) | 1);
    }
    a1->f0x19c_32 = a3;
    a1->f0x198_32 = a2;
    if ((uint8_t)sub_140b851e0(a1) == 0) {
        sub_14076c100(a1, 1536);
    }
    if (v1 != (uint32_t)a2) {
        sub_140b85100(a1, 0xb5a7cd47);
    }
    if (v2 != a3) {
        sub_140b85100(a1, 0x79d25ad3);
    }
    return v4;
}
