#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145566200.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_145566200(struct s_144e25610_0 *a1, struct s_145566200_1 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint128_t v3;

    if ((uint16_t)a3 == 0xffff) {
        return 0;
    }
    v1 = a2->f0x20_64 + (int64_t)(int16_t)a3 * 112;
    v2 = *(uint64_u *)v1;
    if ((int16_t)v2 >= 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v1 + 64),   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        return 0;
    }
    if ((v2 >> 25) & 1) {
        if ((uint8_t)sub_144e3f970(a1, 0) != 0) {
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    v4 = sub_144e25610(a1, a2, a3);
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}
