#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425705c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/renderer/renderer_1455adad0.h"

int8_t sub_1425705c0(struct s_1425705c0_0 *a1)
{
    struct s_1425705c0_33 *v1;
    uint64_t v2;
    struct s_140a295b0_0 *v3;

    v1 = (struct s_1425705c0_33 *)a1->f0x10_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248;
    *(uint64_u *)v2 = v1->f0xa0_64;
    sub_142570630(v1, a1->f0x18_64);
    *(uint64_u *)v2 = 0;
    sub_1455adad0();
    v3 = (struct s_140a295b0_0 *)v1->f0xa0_64;
    if (v1->f0xa8_8 != 1) {
        sub_140a295b0(v3, 0xffffffff);
    } else {
        sub_144f23980(v3);
    }
    return 1;
}

void sub_142570630(struct s_142570630_0 *a1, struct s_142570630_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    *(uint64_u *)v1 = a1->f0x8_64;
    ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)v1 = 0;
    v2 = atomic_add8((uint64_t)&a1->f0x10_8, 255);
    return;
}
