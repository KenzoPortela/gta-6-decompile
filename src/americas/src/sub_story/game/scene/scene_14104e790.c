#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/scene/scene_1405288a0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_14104e790(struct s_14104e790_0 *a1)
{
    uint128_t v1, v2;
    float v3;
    uint32_t local_2c;

    v1 = sub_140f0b590(a1, 0, 0);
    v2 = sub_1405288a0(a1);
    v3 = as_f32((uint32_t)v2) / as_f32((uint32_t)v1);
    local_2c = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3e800000, as_u32(f32_fma(-f32_min_x86(1.0f, v3), 0.25f, 0.25f)), 0, 32));
    if ((uint8_t)sub_14104e830(a1->f0x9c_32) != 0) {
        sub_14384db80(a1, &local_2c);
    }
    return;
}

int8_t sub_14104e830(uint32_t a1)
{
    struct s_14104e830_32 *v1;
    struct s_14104e830_33 *v2;
    uint8_t v3;

    v1 = (struct s_14104e830_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x234_8 & 0x40) != 0) {
        v2 = (struct s_14104e830_33 *)sub_144dd7540(a1);
        if (v2 != NULL) {
            v3 = 1;
            if ((v2->f0x551_8 & 8) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
