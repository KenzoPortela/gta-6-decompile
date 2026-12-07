#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"

int32_t sub_141cf05d0(struct s_141cf05d0_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    int32_t v2;
    float v3;
    uint128_t v4;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = a1->f0x19c_32;
    if (v1 - 1 <= 4) {
        sub_140adce30(a1, (uint32_t)a4);
        return a1->f0x1e4_32;
    }
    if (v1 == 6) {
        a1->f0x1b4_32 = a4;
        local_40 = 0xffffffff;
        local_4c = 0xffffffff;
        local_44 = 0xffffffff;
        local_48 = 0xffffffff;
        if (a3 != 0) {
            sub_142a9dcf0(a1, &local_40, &local_4c, &local_48, &local_44, local_3c, 1);
            v2 = local_44;
            if (v2 >= 0) {
                v3 = (float)(int32_t)(v2 - local_4c) + a1->f0x1e0_f32;
                ((void (*)(FD_ANYARGS))sub_140f2e770)(a1,   &v4);
                a1->f0x1fc_f32 = v3 - (as_f32((uint32_t)v4) + as_f32((uint32_t)v4));
                return a1->f0x1e4_32;
            }
            a2 = (uint32_t)a2;
            a4 = (uint32_t)a4;
        }
        if ((uint8_t)a2 != 0) {
            a1->f0x218_8 = a1->f0x218_8 | 0x40;
            return a1->f0x1e4_32;
        }
    } else if (v1 != 7) {
        return a1->f0x1e4_32;
    }
    sub_140adce30(a1, (uint32_t)a4);
    return a1->f0x1e4_32;
}
