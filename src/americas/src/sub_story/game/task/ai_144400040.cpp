#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144400040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_141fd5920.h"
#include "americas/src/sub_story/game/audio/audio_1443ffff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t class_146616170::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144400040_32 *v1;
    uint32_t v2, v3, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18;
    struct s_144400040_33 *v4;
    struct s_144400040_34 *v5;
    struct s_144400040_35 *v6;
    uint64_t v10;
    struct s_144400040_36 *v12;

    v1 = (struct s_144400040_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144400040_33 *)sub_144edb7b0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_144400040_34 *)v4->f0x1be8_64;
    if (v5 == NULL || v5->f0x1b9_8 != 0) {
        return v2;
    }
    v6 = (struct s_144400040_35 *)sub_145238d70(v3);
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6->f0x64_32;
    v8 = v6->f0x68_32;
    if (((v8 != 0xffff) & (v7 != -1)) != 1) {
        return v2;
    }
    v9 = v5->f0x138_32;
    if (v9 == 0) {
        v2 = 0;
    } else {
        v10 = v5->f0x140_64;
        v11 = v9 - 1;
        v12 = (struct s_144400040_36 *)(v10 + ((uint64_t)(v8 & v11) << 4));
        v13 = *(uint32_u *)v12;
        if (v13 == -1) {
            return 0;
        }
        v14 = *(uint32_u *)(((char *)((void *)v12)) + 4);
        if (v14 == 0xffff) {
            return 0;
        }
        v15 = v13;
        v16 = v14;
        do {
            if (v15 == v7 && v16 == v8) {
                return (uint32_t)(v5->f0x24_f32 >= v12->f0xc_f32);
            }
            v12 = (struct s_144400040_36 *)(v10 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v10 + 16) >> 4) & v11) << 4));
            v17 = *(uint32_u *)v12;
            if (v17 == -1) {
                return 0;
            }
            v18 = *(uint32_u *)(((char *)((void *)v12)) + 4);
            v15 = v17;
            v16 = v18;
        } while (v16 != 0xffff);
        v2 = 0;
    }
    return v2;
}
