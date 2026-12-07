#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012a9a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_141c8a320.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_14012a9a0(struct s_14012a9a0_0 *a1)
{
    struct s_14012a9a0_32 *v1;
    uint8_t v2, v3, v4, v5;
    struct s_14012a9a0_33 *v6;

    v1 = (struct s_14012a9a0_32 *)a1->f0x8_64;
    v2 = a1->f0x1826_8;
    v3 = a1->f0xf51_8;
    v4 = a1->f0x1824_8;
    v5 = a1->f0x1825_8;
    sub_14012aa80(a1, sub_144f3e760(v1, 0), v5, v4, v3, v2, 1);
    if (__builtin_expect(!!((uint8_t)sub_14012aa60(a1->f0xf30_32) != 0), 0)) {
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1968), a1); return;
    }
    v6 = (struct s_14012a9a0_33 *)sub_144da6540(v1->f0x9c_32);
    sub_14012ac40(v6->f0x10b0_64, a1->f0xf50_8); return;
}

uint64_t sub_14012aa60(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x3ff18 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 18));
}
