#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628a50.h"
#include "americas/src/sub_story/game/audio/audio_1411daaa0.h"

int8_t sub_142628a50(struct s_142628a50_0 *a1)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a1->f0x0_32;
    if (v1 > 11) {
        return 1;
    }
    v2 = v1 & 0x1f;
    if (__builtin_expect(!!(lshr32(3680, v2) & 1), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(lshr32(138, v2) & 1), 0)) {
        v3 = a1->f0x4_8 == (uint8_t)((a1->f0x18_8 - 1) | 0x80);
    } else {
        if (!(lshr32(276, v2) & 1)) {
            return 1;
        }
        v3 = a1->f0x4_8 == 0;
    }
    return v3;
}
