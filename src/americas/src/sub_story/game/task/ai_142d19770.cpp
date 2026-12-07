#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731720.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_142d19940.h"
#include "americas/src/sub_story/game/task/ai_142d19bc0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1120.h"

void class_146370a90::vf18(struct s_142d19770_1 *a2, struct s_142d19770_2 *a3)
{
    struct s_142d19770_32 *v1;
    uint16_t v2;
    struct s_142d19770_33 *v3;
    struct s_143aa1120_3 *v4;
    uint32_t v5;
    uint64_t v6, v11;
    void *v7, *v8, *v9;
    uint128_t v10;
    int32_t v12, v14;
    bool v13;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_142d19770_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return;
    }
    sub_142d19940(a3, a3->f0xa_16 + (uint32_t)v2, a3->f0x8_16);
    if (v1->f0x30_16 != 0) {
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
        v4 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
        v5 = 0;
        do {
            v6 = a3->f0x8_16;
            v7 = (void *)v3->f0x8_64;
            a3->f0x8_16 = v6 + 1;
            v8 = (void *)(v6 * 464 + a3->f0x0_64);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_98[20] = 0x3f800000;
            *(uint32_u *)&local_98[40] = 0x3f800000;
            v9 = ((char *)(v7)) + ((uint64_t)v5 << 6);
            v10 = *(uint32_u *)(((char *)(v9)) + 36);
            *(uint128_t *)&local_98[48] = *(uint128_t *)(((char *)(v9)) + 16);
            v11 = sub_142d19bc0(this->f0x28_8);
            local_a8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            sub_143aa1120(((struct s_143aa1120_0 *)(v8)), local_98, &local_a8, v4, (uint32_t)v11);
            v12 = v5 + 1;
            v13 = v12 >= v3->f0x10_16;
            v3 = v13 ? NULL : v3;
            v14 = v13 ? 0 : v12;
            v5 = v14;
        } while (v5 != 0 || v3 != NULL);
    }
    return;
}
