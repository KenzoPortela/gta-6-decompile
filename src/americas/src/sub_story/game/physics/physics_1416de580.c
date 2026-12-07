#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416de580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/network/network_141a14d20.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb3a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1416de580(struct s_1416de580_0 *a1)
{
    struct s_1416de580_32 *v1;
    struct s_1416de580_33 *v2;
    struct s_1416de580_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1416de580_35 *v5;
    void *v8;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = (struct s_1416de580_32 *)a1->f0x50_64;
    v2 = (struct s_1416de580_33 *)v1->f0x158_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x12_8 == 0 && (v2->f0x13_8 & 1) == 0) {
        return;
    }
    sub_142653dc0(v1->f0x0_32);
    v3 = (struct s_1416de580_34 *)a1->f0x38_64;
    v4 = v3->f0x1b0_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    if ((uint8_t)sub_144e23920(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156)) != 0) {
                        sub_1418cf8b0(v3, 0);
                    }
                }
            }
        }
    }
    sub_1439eb3a0(*(uint32_u *)a1->f0x50_64);
    sub_141a14d20(v2, 0);
    sub_14284e940(v2->f0x14_32, local_38);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_1435fea50(a1->f0x38_64, local_58);
    return;
}
