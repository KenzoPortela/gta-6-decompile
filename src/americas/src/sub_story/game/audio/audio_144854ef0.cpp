#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854ef0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14241e580.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void class_1461ded10::vf10()
{
    uint32_t v1, v7, v13;
    uint64_t v2, v3, v8, v11, v17, v19, v22;
    void *v4, *v9, *v12, *v14, *v15, *v16, *v18, *v20, *v21;
    struct s_144854ef0_32 *v5;
    struct s_144854ef0_33 *v6;
    struct s_145ca9aa0_0 *v10;

    if (this->f0x94_32 != -1) {
        return;
    }
    if (this->f0xe4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = v2 * 24;
        v4 = *(ptr_u *)(this->f0xe8_64 + v3);
        v5 = (struct s_144854ef0_32 *)VCALL(v4, 20)(v4, 0);
        if (v5 != NULL) {
            v6 = (struct s_144854ef0_33 *)this->f0x10_64;
            if (v6 == NULL) {
                v7 = 0xffffffff;
            } else {
                v7 = (int16_t)v6->f0x18_16;
            }
            if (v7 == (uint32_t)(int16_t)v5->f0x34c_16) {
                v1 = v1 + 1;
                continue;
            }
        }
        v8 = (v2 << 3) + (v2 << 4);
        v9 = *(ptr_u *)(this->f0xe8_64 + v8);
        v10 = (struct s_145ca9aa0_0 *)VCALL(v9, 45)(v9);
        v11 = this->f0xe8_64 + v8;
        sub_14241e580(v10, *(uint32_u *)(v11 + 12), ((struct s_145ca9aa0_1 *)(*(uint64_u *)(v11 + 16))));
        v12 = (void *)this->f0xe8_64;
        v13 = this->f0xe4_32 - 1;
        if (v13 != v1) {
            v14 = ((char *)(v12)) + (uint64_t)v13 * 24;
            v15 = ((char *)(v12)) + v3;
            *(uint64_u *)v15 = *(uint64_u *)v14;
            *(uint32_u *)(((char *)(v15)) + 12) = 0;
            v16 = ((char *)(v15)) + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v18 = ((char *)(v15)) + 8;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v18 = 0;
            sub_142e57880(((struct s_140253d00_0 *)(v18)), ((struct s_140058f30_0 *)(((char *)(v14)) + 8)));
            v19 = this->f0xe4_32 - 1;
            v2 = v19;
            v12 = (void *)this->f0xe8_64;
        } else {
            v19 = v13;
        }
        this->f0xe4_32 = v2;
        v20 = ((char *)(v12)) + v19 * 24;
        *(uint32_u *)(((char *)(v20)) + 12) = 0;
        v21 = ((char *)(v20)) + 16;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(uint32_u *)(((char *)(v20)) + 8) = 0;
        *(uint64_u *)v21 = 0;
    } while (v1 < this->f0xe4_32);
    return;
}
