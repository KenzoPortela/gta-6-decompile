#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437249a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_141fef950.h"
#include "americas/src/sub_story/game/animation/animation_143724930.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f36b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437249a0_32 *v1;
    uint32_t v2, v8, v9, v10, v16, v17, v18, v20;
    struct s_1437249a0_33 *v3;
    struct s_1437249a0_34 *v4;
    struct class_1465007f0 *v5;
    uint64_t v6, v13, v15, v19;
    struct s_1437249a0_35 *v7;
    void *v11;
    struct s_1437249a0_36 *v12;
    uint8_t v14;
    float v21;
    int32_t v22;

    v1 = (struct s_1437249a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1437249a0_33 *)sub_144fe0500(v2);
    if (v3 == NULL) {
        v4 = (struct s_1437249a0_34 *)sub_144efb210(v2);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct class_1465007f0 *)sub_1408e7d50(v4->f0x184_32);
    } else {
        v5 = (struct class_1465007f0 *)sub_1408e7d50(v3->f0x20_32);
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v6 == 0) {
        v7 = (struct s_1437249a0_35 *)((struct class_1465007f0 *)(v5))->vf5();
        v8 = v7->f0x4_32;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = this->f0x1c_32;
            v11 = (void *)v7->f0x8_64;
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint64_t)v8 << 5;
            v14 = this->f0x24_8 & 1;
            v15 = 0;
            v9 = 0;
            do {
                v16 = *(uint32_u *)(((char *)(v11)) + v15);
                if (v16 == 0x1ffff) goto continue_b15;
                v17 = v16 & 0x1ffff;
                v18 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v12->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b15;
                v19 = v12->f0x0_64;
                if (v19 != 0) {
                    v9 = v9 + (uint32_t)sub_141fef950(v5, ((void *)(v19 + v17 * v12->f0x8_32)), v10, v14);
                }
            continue_b15:
                v15 = v15 + 32;
            } while (v13 != v15);
        }
    } else {
        v9 = (uint32_t)sub_141fef950(v5, ((void *)(v6)), this->f0x1c_32, this->f0x24_8);
    }
    v20 = this->f0x18_32;
    if (v20 != 0 && v9 < v20) {
        return 0;
    }
    v21 = this->f0x20_f32;
    if (v21 != -1.0f) {
        v22 = v5->f0x204_32 + v9;
        if (v21 > (float)(int32_t)v9 / (float)v22) {
            return 0;
        }
    }
    return (int32_t)v9 > 0;
}
