#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd82b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"

float sub_140cd82b0(struct s_140cd82b0_0 *a1, int32_t a2)
{
    struct s_140cd82b0_32 *v1;
    uint32_t v2, v5, v6;
    float v3, v7;
    uint64_t v4;
    uint8_t local_98[32];
    uint8_t local_78[48];
    uint8_t local_48[32];

    v1 = (struct s_140cd82b0_32 *)sub_14018f980(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x10_f32;
        v4 = *(uint64_u *)(a1->f0x10_64 + 8);
        v5 = *(uint32_u *)v1->f0x0_64;
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        sub_140178040(local_78, &g_14a020cb0, v4 & 0xfffffffffffffff0, v5);
        v6 = *(uint32_u *)sub_140252dd0(&g_149e48378, local_78);
        sub_1450467e0(*(uint64_u *)&local_78[32], local_48);
        sub_14018fb70(local_48, local_98, *(uint64_u *)sub_14502fdc0(local_78), v6);
        if (sub_144e258f0(*(uint64_u *)&local_78[24]) == 0) {
            v2 = as_u32(v3);
        } else if ((uint8_t)sub_1452c8410(local_98) != 0) {
            v7 = *(float_u *)sub_144fb42c0(&g_149e48350, local_78);
            if (!(v7 > 0.0f)) {
                v2 = as_u32(v3);
            } else {
                v2 = as_u32(f32_max_x86(v7, v3));
            }
        } else {
            v2 = as_u32(v3);
        }
    }
    return as_f32(v2);
}
