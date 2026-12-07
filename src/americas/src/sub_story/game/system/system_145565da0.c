#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145565da0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f0de0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

int32_t sub_145565da0(struct s_145565da0_0 *a1)
{
    uint64_t rsi;
    struct s_145565da0_32 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_145565da0_33 *v4;
    struct s_145565da0_34 *v5;
    struct s_145565da0_35 *v6;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if ((a1->f0x31_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_145565da0_32 *)sub_144dd7540(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x10_32;
    v4 = (struct s_145565da0_33 *)v1->f0x898_64;
    if (((v4 == NULL) | (((uint8_t)v3 & 0x20) == 0)) != 0) {
        v5 = (struct s_145565da0_34 *)v1->f0x8e8_64;
        if (((v5 == NULL) | !((v3 >> 11) & 1)) != 0) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | (v5->f0x31_8 & 1);
    }
    v6 = (struct s_145565da0_35 *)sub_144e24670(v4->f0x9c_32);
    if ((v4->f0x31_8 & 1) != 0) {
        if (v6 == NULL) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v6->f0x3020_8 == 255);
    }
    return 0;
}
