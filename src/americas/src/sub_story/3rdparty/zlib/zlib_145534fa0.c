#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534fa0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"

int32_t sub_145534fa0(struct s_145534fa0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5;
    bool v6;

    v1 = ((uint32_t)1 << (a2 & 0x1f)) & 0xff00;
    if (a1->f0x30_64 == 0) {
        v2 = 0;
        v3 = 7;
        v4 = 1;
        v5 = 0;
    } else if ((v1 & (uint32_t)sub_144e65310(a1, 0)) == 0) {
        v2 = 1;
        v3 = 7;
        v4 = 1;
        v5 = 0;
    } else {
        v2 = 1;
        v3 = 0;
        v4 = 0;
        v5 = 1;
    }
    if (a1->f0x38_64 != 0) {
        v2 = v2 + 1;
        v6 = (v1 & (uint32_t)sub_144e65310(a1, 1)) != 0;
        v5 = v5 + v6;
        v3 = v6 ? v4 : v3;
    }
    if (a1->f0x40_64 != 0) {
        v2 = v2 + 1;
        if ((v1 & (uint32_t)sub_144e65310(a1, 2)) != 0) {
            v5 = v5 + 1;
            v3 = v3 == 7 ? 2 : v3;
        }
    }
    if (a1->f0x48_64 != 0) {
        v2 = v2 + 1;
        if ((v1 & (uint32_t)sub_144e65310(a1, 3)) != 0) {
            v5 = v5 + 1;
            v3 = v3 == 7 ? 3 : v3;
        }
    }
    return v2 == 1 ? 7 : (v5 == v2 ? 7 : (v5 != 1 ? v3 : v3 | 4));
}
