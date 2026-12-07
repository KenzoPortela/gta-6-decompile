#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e52300.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52420.h"

int8_t sub_144e52300(struct s_144e52300_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v9;
    uint128_t v4;
    uint32_t v6;
    int32_t v7;
    float v8;
    uint8_t v10, v11, v12, v13;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_14ab760c8;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = sub_144e24610(*(uint32_u *)(v2 + 156), 15);
    sub_144e523e0(&local_30, *(uint16_u *)(v2 + 248));
    v4 = sub_144e52420();
    v5 = local_30;
    v6 = (uint32_t)v5 * 0x5cfaa7;
    v7 = ((uint32_t)(v5 >> 32) + v6) & 0x7fffff;
    v8 = (float)v7 * 1.1920929e-7f;
    if ((uint8_t)v3 != 0) {
        if ((uint64_t)v1 == v2) {
            v9 = (uint32_t)v7;
            v10 = 1;
        } else {
            v9 = (a1->f0x63_8 & 0x10) == 0;
            v10 = *(float_u *)(g_14763b8ec + (v9 << 2)) > v8;
        }
    } else {
        v11 = (uint64_t)v1 == v2;
        v9 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v11;
        v12 = a1->f0x62_8 & 0x40;
        if (((v12 == 0) | v11) == 0) {
            v9 = (a1->f0x63_8 & 0x10) == 0;
            v10 = *(float_u *)(g_14763b8ec + (v9 << 2)) > v8;
        } else {
            v10 = v12 >> 6;
        }
    }
    v13 = 1;
    if (!(as_f32((uint32_t)v4) > v8)) {
        if (!(*(float_u *)&g_14ab49300 > v8)) {
            if (((uint8_t)v3 & v10) == 0) {
                v13 = ((a1->f0x62_8 & 0x40) >> 6) & v10;
            }
        }
    }
    return v13;
}
