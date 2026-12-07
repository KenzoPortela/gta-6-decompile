#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b920.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_140a8b920(struct s_140a8b920_0 *a1, struct s_140a8b920_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_140a8b990)(sub_144e258f0(a1->f0x320_64), (uint32_t)a3);
    v2 = 1;
    if (a1->f0x328_32 == (uint32_t)v1) {
        return v2;
    }
    if (a1->f0x32c_8 == 1) {
        v3 = *(uint64_u *)(a2->f0x88_64 + ((uint32_t)(uint16_t)a3 << 4));
        if (!((v3 >> 25) & 1) && ((uint8_t)v3 & 0x40) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140a8b990(struct s_140a8b990_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 130)(a1);
    return sub_142695740(a1, (uint16_t)v1);
}
