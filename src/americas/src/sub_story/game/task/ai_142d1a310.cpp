#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1a310.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"

uint64_t class_146370990::vf23(struct s_142d1a310_1 *a2)
{
    struct s_142d1a310_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_142d1a310_33 *v4;

    v1 = (struct s_142d1a310_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 >= v1->f0x20_16) {
        return 0;
    }
    v3 = v1->f0x18_64 + (uint64_t)(uint32_t)v2 * 80;
    if (*(uint32_u *)(v3 + 72) != 2 - (uint32_t)this->f0x40_8) {
        return 0;
    }
    v4 = ((struct s_140014c60_34 *)(*(ptr_u *)(v3 + 8)));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = ((struct s_140014c60_34 *)(*(ptr_u *)(v3 + 16)));
        if (v4 == NULL || v4->f0x18_64 == 0) {
            return 0;
        }
    }
    if (*(uint32_u *)(v3 + 52) == 0) {
        return (uint64_t)v4;
    }
    return 0;
}
