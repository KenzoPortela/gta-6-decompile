#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

int32_t class_146661740::vf7()
{
    return sub_1450ea2a0(((struct s_14013ca70_0 *)(((char *)((void *)this)) + 208)));
}

int32_t sub_1450ea2a0(struct s_1450ea2a0_0 *a1)
{
    struct s_1450ea2a0_32 *v1;
    struct s_1450ea2a0_35 *v2;
    void *v3, *v10;
    uint64_t v4, v6;
    uint32_t v5, v8, v9, v12;
    struct s_1450ea2a0_36 *v7;
    struct s_1450ea2a0_34 *v11;

    v1 = (struct s_1450ea2a0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1450ea2a0_35 *)a1->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (void *)sub_14523d920(v2->f0x130_16);
        if (v3 == NULL) {
            return 0;
        }
        v4 = sub_1405788f0(v3, 11);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v5 = *(uint32_u *)a1->f0x38_64;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            return 0;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
            return 0;
        }
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = ((struct s_14005feb0_0 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        if ((~v11->f0xa4_32 & 0x7ffe) == 0) {
            return 0;
        }
    } else {
        if ((*(uint8_t *)(v1->f0x0_64 + 148) & 8) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v11 = (struct s_1450ea2a0_34 *)sub_144dd0bd0(v1->f0x10_32);
        if (v11 == NULL || (~v11->f0xa4_32 & 0x7ffe) == 0) {
            return 0;
        }
    }
    v12 = v11->f0xa0_32;
    return sub_144d9d7a0((uint16_t)v12, v12 >> 16);
}
