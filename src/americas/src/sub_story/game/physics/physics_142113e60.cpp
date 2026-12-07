#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142113e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint64_t class_146336eb0::vf10(struct s_140252dd0_1 *a2, void *a3)
{
    struct s_142113e60_32 *v1;
    struct s_142113e60_33 *v2;
    struct s_142113e60_34 *v3;
    struct s_142113e60_35 *v4;
    void *v5;
    float v6, v9, v11, v12;
    struct s_142113e60_38 *v7;
    uint64_t v8;
    uint8_t v10;

    v1 = (struct s_142113e60_32 *)sub_14502fdc0(a2);
    v2 = (struct s_142113e60_33 *)v1->f0x0_64;
    v3 = (struct s_142113e60_34 *)v1->f0x8_64;
    v4 = (struct s_142113e60_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_142113e60_34 *)(v2->f0x10_64 + 8);
    }
    v5 = (void *)v4->f0x30_64;
    if (*(uint32_u *)(((char *)(v5)) + (uint64_t)v3->f0x4_32 * 24) != 0xc647b0e0) {
        return (uint64_t)v5;
    }
    v5 = (void *)sub_1450572a0(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = *(float_u *)sub_144fb42c0(&g_149e48950, a2);
    v7 = (struct s_142113e60_38 *)sub_14502fdc0(a2);
    v8 = v7->f0x8_64;
    if (v8 == 0) {
        v8 = *(uint64_u *)(v7->f0x0_64 + 16) + 8;
    }
    if ((*(uint8_t *)(((char *)(v5)) + 16) & 4) != 0) {
        v9 = *(float_u *)v8;
        v10 = *(uint8_t *)((*(uint64_u *)(((char *)(v5)) + 8) & 0xfffffffffffffff0) + 250);
        if (v10 > 6 || !(((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1)) {
            v5 = (void *)sub_14502fdc0(a2);
            v11 = *(float_u *)(((char *)(v5)) + 16) + 1.0f;
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v9, v11))));
            *(float_u *)a3 = v12;
            return (uint64_t)v5;
        }
    }
    v5 = (void *)sub_14502fdc0(a2);
    v12 = f32_max_x86(v6, *(float_u *)(((char *)(v5)) + 16));
    *(float_u *)a3 = v12;
    return (uint64_t)v5;
}
