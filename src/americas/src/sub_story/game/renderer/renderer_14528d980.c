#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_14045e850.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"

void sub_14528d980(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144e4f4f0_0 *v1;
    uint32_t local_2c;

    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    sub_144d9edb0(a1, &local_2c, a2);
    sub_14528d9d0(v1, local_2c, a3); return;
}

void sub_14528d9d0(struct s_144e4f4f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14528d9d0_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_30;
    uint8_t local_2c[12];

    sub_1400e8f70(local_2c, 0);
    v1 = (struct s_14528d9d0_32 *)sub_144e4f4f0(a1, a2);
    if (v1 != NULL) {
        sub_14045e850(v1);
        v2 = v1->f0x16_8;
        v3 = (void *)sub_144e4f4e0(v2);
        sub_144e4f4b0(v1->f0x0_32, v2, &local_30);
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 144);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144e89130), 0)) {
            ((fn_t)v4)(v3, local_30, a3);
        }
    }
    sub_1400e8c30(local_2c);
    return;
}
