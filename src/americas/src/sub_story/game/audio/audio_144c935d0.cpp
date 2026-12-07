#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c935d0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_141584880.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/physics/physics_1438e2de0.h"
#include "americas/src/sub_story/game/audio/audio_144c92fe0.h"
#include "americas/src/sub_story/game/audio/audio_144c93510.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void class_14670c660::vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3, uint128_t a4)
{
    bool v1;
    struct s_144c935d0_32 *v2;
    struct s_1438e2de0_3 *v3;
    uint32_t v4;
    uint64_t v5, v7, v9;
    void *v6, *v8;
    uint8_t local_98[56];

    v1 = f32_unordered(as_f32((uint32_t)a4), 1.0f);
    v2 = (struct s_144c935d0_32 *)this->f0x8_64;
    v3 = (struct s_1438e2de0_3 *)v2->f0x18_64;
    v4 = v2->f0x14_32;
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || v1) {
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 6;
            v6 = ((char *)((void *)v3)) + 16;
            v7 = 0;
            do {
                *(ptr_u *)local_98 = (void *)&g_14670c840;
                v8 = ((char *)(v6)) + v7;
                *(uint64_u *)&local_98[48] = *(uint64_u *)(((char *)(v8)) + 32);
                *(v256_u *)&local_98[16] = *(v256_u *)v8;
                *(float_u *)&local_98[48] = as_f32((uint32_t)a4) * *(float_u *)&local_98[48];
                sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), ((struct s_1438e2de0_3 *)(local_98)));
                v7 = v7 + 64;
            } while (v5 != v7);
        }
    } else if (v4 != 0) {
        v9 = (uint64_t)v4 << 6;
        do {
            sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), v3);
            v3 = ((struct s_1438e2de0_3 *)(((char *)((void *)v3)) + 64));
            v9 = v9 - 64;
        } while (v9 != 0);
    }
    return;
}
