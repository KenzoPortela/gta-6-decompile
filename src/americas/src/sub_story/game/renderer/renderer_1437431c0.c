#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437431c0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_1437431c0(struct s_1437431c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint128_t v2, v3, v4, v6;

    v1 = a1->f0x24_32;
    v2 = (uint32_t)(a2 >> 32);
    __unknown("unlifted vcvtps2ph",   (uint32_t)a2,   &v3);
    if ((uint16_t)v3 != (uint16_t)v1) {
        __unknown("unlifted vcvtps2ph",   v2,   &v4);
        v5 = v4;
    } else {
        __unknown("unlifted vcvtps2ph",   v2,   &v6);
        if (__builtin_expect(!!((uint16_t)v6 == (uint16_t)(v1 >> 16)), 1)) {
            return;
        }
        v5 = v6;
    }
    a1->f0x24_32 = (v5 << 16) | (uint16_t)v3;
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, __noarg); return;
}
