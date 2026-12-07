#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ece5b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"

void sub_145ece5b0(struct s_145ece5b0_0 *a1)
{
    struct s_145ece5b0_32 *v1;
    struct s_145ece5b0_34 *v2;
    struct s_145ece5b0_36 *v3;
    struct s_145ece5b0_35 *v4;
    struct s_145ece5b0_33 *v5;

    v1 = *(ptr_u *)&g_149e40ca0;
    if (__builtin_expect(!!((void *)v1 != a1), 0)) {
        v2 = *(ptr_u *)&g_149e40ca8;
        if (__builtin_expect(!!((void *)v2 != a1), 0)) {
            v3 = (struct s_145ece5b0_36 *)a1->f0x20_64;
            *(ptr_u *)(a1->f0x28_64 + 32) = v3;
            v3->f0x28_64 = a1->f0x28_64;
            *(uint128_u *)&a1->f0x20_64 = 0;
        } else {
            *(uint64_u *)&g_149e40ca8 = v2->f0x28_64;
            a1->f0x28_64 = 0;
            v4 = *(ptr_u *)&g_149e40ca8;
            if (v4 != NULL) {
                v4->f0x20_64 = 0;
            }
        }
    } else {
        *(uint64_u *)&g_149e40ca0 = v1->f0x20_64;
        a1->f0x20_64 = 0;
        v5 = *(ptr_u *)&g_149e40ca0;
        if (v5 == NULL) {
            *(uint64_u *)&g_149e40ca8 = 0;
        } else {
            v5->f0x28_64 = 0;
        }
    }
    *(uint64_u *)&g_149e40cb0 = *(uint64_u *)&g_149e40cb0 - 1;
    return;
}
