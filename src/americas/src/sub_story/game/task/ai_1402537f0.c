#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402537f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"

uint64_t class_1466e2430__vf15(uint64_t a1, struct s_1402537f0_1 *a2, struct s_1402537f0_2 *a3, struct s_1402537f0_3 *a4)
{
    struct s_1402537f0_32 *v1;
    struct s_1402537f0_33 *v2;
    uint128_t v3;

    v1 = (struct s_1402537f0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 != 2) {
            return (uint64_t)v1;
        }
        v2 = (struct s_1402537f0_33 *)a2->f0x0_64;
    } else {
        v2 = (struct s_1402537f0_33 *)a2->f0x0_64;
        v1 = (struct s_1402537f0_32 *)v2->f0x10_64;
        if (*(uint32_u *)((void *)v1 + 20) != 2) {
            return (uint64_t)v1;
        }
        v1 = (void *)v1 + 8;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_144f7c510)(a3->f0x20_64, (uint64_t)v1->f0x4_32 * 24 + *(uint64_u *)(v2->f0x8_64 + 48), 2,   &v1);
    if (!(as_f32((uint32_t)v3) >= 1.0f)) {
        return (uint64_t)v1;
    }
    a4->f0x6_8 = a4->f0x6_8 | 2;
    return (uint64_t)v1;
}
