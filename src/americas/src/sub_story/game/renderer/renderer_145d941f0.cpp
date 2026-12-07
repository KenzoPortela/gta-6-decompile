#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d941f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143796700.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52830.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52880.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t class_14650c8a0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v11;
    struct s_145d941f0_33 *v2;
    uint8_t v3, v5, v7;
    struct s_145d941f0_35 *v4;
    struct s_145d941f0_34 *v6;
    uint16_t v8, v13, v17;
    void *v9, *v12, *v14, *v16;
    uint64_t v10, v15, v18;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_145d941f0_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        if ((v2->f0xb79_8 & 8) != 0) {
            v4 = (struct s_145d941f0_35 *)sub_1450021b0(v2->f0x688_64);
            if (v4 != NULL) {
                v5 = v4->f0x30_8 == 2;
            } else {
                v5 = 0;
            }
        } else {
            v5 = 0;
        }
        v6 = (struct s_145d941f0_34 *)sub_145001f10(v2, 0, 1);
        if (v6 == NULL) {
            return 2 - v5;
        }
        if (v6->f0x30_8 != 2) {
            return 2 - v5;
        }
        v7 = *(uint8_t *)(v6->f0x20_64 + 986);
        if (v5 == 0 && this->f0x40_8 != 0) {
            return 2 - v5;
        }
        v8 = this->f0x18_16;
        if (v8 != 0) {
            v9 = (void *)this->f0x10_64;
            v10 = (uint32_t)v8 << 2;
            v11 = (uint32_t)v7 & 0x1f;
            v12 = ((char *)(v9)) + v10;
            while (*(uint32_u *)v9 != v11) {
                if (v10 == 4) {
                    v5 = 0;
                    return 2 - v5;
                }
                v9 = ((char *)(v9)) + 4;
                v10 = v10 - 4;
            }
            if (v9 == v12) {
                v5 = 0;
                return 2 - v5;
            }
            v5 = 0;
        }
        if ((uint8_t)(v6->f0xfa_8 - 9) > 2) {
            v6 = (struct s_145d941f0_34 *)sub_143d52830(v6);
            v13 = this->f0x28_16;
            if (v13 == 0) {
                v5 = 1;
                return 2 - v5;
            }
            v14 = (void *)this->f0x20_64;
            v15 = (uint32_t)v13 << 2;
            v16 = ((char *)(v14)) + v15;
            for (;;) {
                if (*(uint32_u *)v14 == (uint32_t)(uint64_t)v6) {
                    v5 = v14 != v16;
                    return 2 - v5;
                }
                if (v15 == 4) {
                    v14 = v16;
                    v5 = v14 != v16;
                    return 2 - v5;
                }
                v14 = ((char *)(v14)) + 4;
                v15 = v15 - 4;
            }
        }
        v6 = (struct s_145d941f0_34 *)sub_143d52880(v6);
        v17 = this->f0x38_16;
        if (v17 == 0) {
            v5 = 1;
            return 2 - v5;
        }
        v14 = (void *)this->f0x30_64;
        v18 = (uint32_t)v17 << 2;
        v16 = ((char *)(v14)) + v18;
        do {
            if (*(uint32_u *)v14 == (uint32_t)(uint64_t)v6) {
                v5 = v14 != v16;
                return 2 - v5;
            }
            v14 = ((char *)(v14)) + 4;
            v18 = v18 - 4;
        } while (v18 != 0);
        v14 = v16;
        v5 = v14 != v16;
        v3 = 2 - v5;
    }
    return v3;
}
