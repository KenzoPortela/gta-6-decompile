#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa40a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04a0.h"

float sub_142aa40a0(struct s_142aa40a0_0 *a1)
{
    struct s_142aa40a0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142aa40a0_33 *v3;
    void *v6;
    struct s_142aa40a0_34 *v7;
    float v8;

    v1 = (struct s_142aa40a0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return 100000000.0f;
    }
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return 100000000.0f;
    }
    v3 = (struct s_142aa40a0_33 *)sub_144e7e0f0(sub_144ddb100(0), v2, 239);
    if (v3 == NULL) {
        return 100000000.0f;
    }
    if (v3->f0x10_8 == 0) {
        v4 = 0x4cbebc20;
    } else {
        v5 = a1->f0x1e4_32;
        v6 = (void *)a1->f0x28_64;
        if (((v6 == NULL) | (v5 >= a1->f0x30_16)) == 0) {
            v7 = (struct s_142aa40a0_34 *)sub_145ce04a0(v6 + (uint64_t)v5 * 224, a1->f0x1bc_32);
            if (v7 == NULL) {
                v4 = 0x4cbebc20;
            } else {
                v8 = v7->f0x278_f32;
                v4 = as_u32(v8 * v8);
            }
        } else {
            v4 = 0x4cbebc20;
        }
    }
    return as_f32(v4);
}
