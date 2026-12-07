#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123ff0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"

uint64_t class_146687cd0::vf44()
{
    struct s_142123ff0_32 *v1;
    void *v2;

    v1 = (struct s_142123ff0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x88_32 != 3), 1)) {
        v2 = (void *)v1->f0x80_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_142123ff0_32 *)VCALL(v2, 1)(v2);
        if (__builtin_expect(!!((uint64_t)v1 != *(uint64_u *)&g_146df3aa0), 1)) {
            return (uint64_t)v1;
        }
    }
    this->f0x79_8 = this->f0x79_8 | 4;
    return (uint64_t)v1;
}
