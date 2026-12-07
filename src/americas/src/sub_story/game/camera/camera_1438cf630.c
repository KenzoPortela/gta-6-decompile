#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_1438cf630(struct s_144edd090_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a2 << 7) >> 25;
    if (v2 != 1 && v2 != 30) {
        if (v2 != 5) {
            v1 = 0;
        } else if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) == 0) {
            v1 = 0;
        } else {
            v3 = sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}
