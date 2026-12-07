#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fd0d10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/physics/physics_140fd0e60.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_146396d00::vf7()
{
    return ((uint64_t)(sub_140fd0d20(this)));
}

struct s_140fd0d20_16 *sub_140fd0d20(struct s_140fd0d20_0 *a1)
{
    struct s_140fd0d20_32 *v1;
    bool v2;
    uint64_t v3, v7;
    struct s_140fd0d20_33 *v4;
    struct s_140fd0d20_16 *v5;
    void *v6;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_140fd0d20_32 *)VCALL(a1, 20)(a1);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x5595784f;
    } else {
        v3 = (uint32_t)sub_144ef66b0(((struct class_1463e5de0 *)(v1->f0x20_64)));
    }
    v4 = (struct s_140fd0d20_33 *)a1->f0x8_64;
    v5 = (struct s_140fd0d20_16 *)sub_140fd0e10(((struct s_1404dd080_0 *)(v4->f0x10_64)), v4, ((char *)((void *)v4)) + 12, v3);
    if (v5 != NULL) {
        v6 = (void *)v5->f0x38_64;
        a1->f0x2a0_32 = *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0);
        *(uint128_u *)(((char *)((void *)a1)) + 680) = *(uint128_u *)(((char *)((void *)v5)) + 32);
        local_2c = *(uint32_u *)&g_14ab3cd80;
        sub_140fd0e60(a1, v5, &local_2c);
        if (!v2) {
            v7 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
            if (v7 != 0) {
                *(uint128_t *)local_28 = 0;
                *(uint64_u *)&local_28[4] = 0x1ffff00000002;
                sub_140534fa0(((struct s_140534fa0_0 *)(v7 + 5136)), ((struct s_140534fa0_1 *)(v5)), local_28);
            }
        }
    }
    return v5;
}

void *sub_140fd0e10(struct s_140c16380_0 *a1, struct class_146393b60 *a2, void *a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)sub_140c16380(a1, a2, a3, a4, ((uint64_t)(&g_14abb6900)), 0xa1212100);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
            return v1;
        }
    }
    return NULL;
}
