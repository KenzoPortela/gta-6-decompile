#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141124c20(void *a1, struct s_141124c20_1 *a2)
{
    if ((uint8_t)sub_141124c60(a2->f0x9c_32) == 0) {
        sub_141124cc0(a1, a2); return;
    }
    sub_141083330(a1, a2, 1); return;
}

int8_t sub_141124c60(uint32_t a1)
{
    struct s_141124c60_32 *v1;
    struct s_141124c60_33 *v2;

    if ((uint8_t)sub_1452cd3a0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141124c60_32 *)sub_144dd79f0(a1);
    if (v1 != NULL && v1->f0x14b4_8 != 0) {
        return 0;
    }
    v2 = (struct s_141124c60_33 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v2 = (struct s_141124c60_33 *)v2->f0x10b8_64;
        if (v2 != NULL && v2->f0xe3b_8 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_141124cc0(void *a1, struct s_141124cc0_1 *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != 0) {
        if (as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v1), a2, local_1c, 2, 0)) > 0.0f) {
            sub_144fb81a0(sub_144e2c880(v1), a1, 1); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
