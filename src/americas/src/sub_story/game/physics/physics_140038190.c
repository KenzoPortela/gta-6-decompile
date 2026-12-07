#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"

int32_t sub_140038190(struct s_140038190_0 *a1, uint32_t a2)
{
    struct s_140038190_32 *v1;
    struct s_140038190_33 *v2;
    uint64_t v3;
    uint32_t v4;
    int32_t v5;
    struct s_140038190_35 *v6, *v8, *v10;
    bool v7;
    struct s_140038190_36 *v9, *v11;

    v1 = (struct s_140038190_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = (struct s_140038190_33 *)a1->f0x1a8_64;
        return sub_1400b8cd0(v2->f0x20_64, v2->f0x34_16, *(uint64_u *)(v2->f0x18_64 + 24), a2);
    }
    v3 = sub_14010a630(a1, a2);
    v4 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
    if ((uint32_t)v3 == -1) {
        return v4;
    }
    v5 = v1->f0x1c4_32;
    if (v5 > (int32_t)v3) {
        return (uint32_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)(uint32_t)v3 * 6 + 2);
    }
    v6 = (struct s_140038190_35 *)v1->f0x100_64;
    v7 = v6->f0x1a0_64 != 0;
    if (v7) {
        v8 = v6;
    } else {
        v9 = (struct s_140038190_36 *)v1->f0x468_64;
        if (v9 == NULL) {
            v9 = (struct s_140038190_36 *)v1->f0x4a0_64;
        }
        v8 = (struct s_140038190_35 *)v9->f0x100_64;
    }
    if (*(int32_u *)(v8->f0x178_64 + 468) <= (int32_t)v3) {
        return v4;
    }
    do {
        if (v7) {
            v10 = v6;
        } else {
            v11 = (struct s_140038190_36 *)v1->f0x468_64;
            if (v11 == NULL) {
                v11 = (struct s_140038190_36 *)v1->f0x4a0_64;
            }
            v10 = (struct s_140038190_35 *)v11->f0x100_64;
        }
        v3 = sub_144e2c200(v10->f0x178_64, (uint32_t)v3);
        if ((uint32_t)v3 == -1) {
            return v4;
        }
    } while ((int32_t)v3 >= v5);
    return (uint32_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)(uint32_t)v3 * 6 + 2);
}
