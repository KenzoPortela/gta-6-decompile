#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142108f80.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"

int8_t sub_142108f80(struct class_1466605f0 *a1)
{
    struct s_142108f80_32 *v1;
    struct s_142108f80_33 *v2;
    struct s_142108f80_34 *v3;
    float v4;
    uint32_t v5;
    uint64_t v6;

    if ((a1->f0xa9a_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_142108f80_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142108f80_33 *)a1->f0x5f0_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0xa4c_32 == 0) {
        v3 = (struct s_142108f80_34 *)v1->f0x50_64;
        if (v3 == NULL || v3->f0x8_32 == 0) {
            return 0;
        }
    }
    v4 = v2->f0x94_f32;
    if (0.0f > v4) {
        if (!(v2->f0x50_f32 >= v2->f0x70_f32)) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = sub_14546cbb0(v5);
    if ((uint8_t)v6 != 0) {
        v6 = sub_144e92640(sub_144da10f0(v5) + 288, 451);
        if ((uint32_t)v6 != -1) {
            return 0;
        }
    }
    return v2->f0x50_f32 >= v4;
}
