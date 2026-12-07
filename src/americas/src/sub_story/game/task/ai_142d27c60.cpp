#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d27c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/task/ai_142d27940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *class_14636cb60::vf5(void *a2)
{
    struct s_144fa4390_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142d27c60_32 *v4;
    void *v7;
    uint128_t local_28;

    v1 = (struct s_144fa4390_0 *)sub_1409e4c30(this->f0x20_32);
    if (v1 == NULL) {
        v2 = this->f0x38_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 64);
            return a2;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 64);
            return a2;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    local_28 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                    sub_144dc3790(&local_28, a2);
                    return a2;
                }
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 64);
    } else {
        sub_144fa4390(v1, a2);
    }
    return a2;
}
