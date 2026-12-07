#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

float sub_14154b500(struct s_14154b500_0 *a1)
{
    struct s_14154b500_32 *v1;
    uint32_t v2;
    struct s_14154b500_33 *v3;
    struct s_14154b500_35 *v4;
    uint32_t local_1c;

    v1 = (struct s_14154b500_32 *)a1->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v1->f0x264_32) == 0) {
        v2 = 0x3f800000;
    } else {
        sub_1407df9b0(&local_1c, v1);
        v3 = (struct s_14154b500_33 *)sub_1407df9d0(local_1c);
        if (v3 != NULL) {
            return (a1->f0x5c_f32 + 1.0f) * v3->f0x10_f32 / *(float_u *)(*(uint64_u *)&g_149e40720 + 16);
        }
        v4 = (struct s_14154b500_35 *)sub_144e59150(a1->f0x9c_32);
        if (v4 == NULL || (v4->f0x2b_8 & 8) == 0) {
            v3 = *(ptr_u *)&g_149e40728;
        } else {
            v3 = *(ptr_u *)&g_149e40720;
        }
        v2 = as_u32((a1->f0x5c_f32 + 1.0f) * v3->f0x10_f32 / *(float_u *)(*(uint64_u *)&g_149e40720 + 16));
    }
    return as_f32(v2);
}
