#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f92a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ed0.h"

int8_t sub_1440f92a0(struct s_1440f92a0_0 *a1, uint64_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v6;
    int32_t v3, v7;

    v1 = a1->f0x38_16;
    v2 = sub_1440f8ed0(a1->f0x30_64, v1, a2);
    if ((int32_t)v2 < 0) {
        return (int32_t)v2 > -1;
    }
    v3 = (uint32_t)v1 - 1;
    if (v3 <= (uint16_t)v2) {
        v4 = v3;
    } else {
        v5 = (uint16_t)v2;
        do {
            v6 = a1->f0x30_64 + (v5 << 2);
            *(uint32_u *)v6 = *(uint32_u *)(v6 + 4);
            v5 = v5 + 1;
            v7 = (uint32_t)a1->f0x38_16 - 1;
        } while (v7 > (int32_t)v5);
        v4 = v7;
    }
    a1->f0x38_16 = v4;
    return (int32_t)v2 > -1;
}
