#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d56d20.h"
#include "americas/src/sub_story/game/peds/peds_143810120.h"
#include "americas/src/sub_story/game/camera/camera_143828410.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_143cf5360.h"
#include "americas/src/sub_story/game/renderer/renderer_144555330.h"

void sub_143d56d20(struct s_143d56d20_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    v1 = sub_143cf5360(a1->f0x2c4_32, a1->f0x2c8_64, a2);
    if ((int32_t)v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    *(uint32_u *)(a1->f0x2d8_64 + (v2 << 2)) = 0x41000000;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint8_t *)(v3 + 250);
    if ((uint8_t)(((v1 & 0xffffffffffffff00) | v4) - 5) > 1) {
        if (v4 == 1) {
            sub_143828410(v3, (uint32_t)v1);
        }
    } else {
        sub_143810120(v3, (uint32_t)v1, a3);
    }
    sub_14382fa20(v2 * 1344 + a1->f0x2c8_64, v3);
    if (a3 != 0) {
        sub_144555360(v3, v2); return;
    }
    return;
}
