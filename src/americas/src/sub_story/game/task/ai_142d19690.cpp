#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19690.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_141fd5560.h"

int32_t class_146376ea0::vf3(void *a2, struct s_142d19690_2 *a3)
{
    struct s_142d19690_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142d19690_33 *v3;
    int32_t v6, v7, v9, v10;
    bool v8;

    v1 = (struct s_142d19690_32 *)a3->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_16 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 1;
            v7 = v5 + *(uint32_u *)(v3->f0x8_64 + ((uint64_t)v4 << 6) + 40);
            v8 = v6 >= v3->f0x10_16;
            v3 = v8 ? NULL : v3;
            v9 = v8 ? 0 : v6;
            v4 = v9;
            v5 = v7;
        } while (v4 != 0 || v3 != NULL);
        v10 = f32_to_i32_trunc(this->f0x38_f32 * 0.01f * *(float_u *)(g_146167798 + ((uint64_t)(*(uint64_u *)a2 == 0) << 2)));
        v2 = v7 < v10 ? v7 : v10;
    }
    return v2;
}
