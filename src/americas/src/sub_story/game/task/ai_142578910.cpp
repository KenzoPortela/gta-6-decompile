#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142578910.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"

int32_t class_1461fd3e0::vf2(struct s_140983c40_0 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = this->f0x8_32;
    if (v1 > 63) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        v4 = ((char *)((void *)this)) + (int64_t)v1 * 12;
        *(uint32_u *)(((char *)(v4)) + 12) = a2->f0xc8_32;
        *(uint32_u *)(((char *)(v4)) + 16) = 0;
        v5 = a2->f0xc4_32;
        *(uint32_u *)(((char *)(v4)) + 20) = v5;
        this->f0x314_32 = this->f0x314_32 + f32_to_i32_trunc((float)(int64_t)(uint64_t)v5 * 0.01f * (float)(int32_t)this->f0x30c_32);
        this->f0x8_32 = v3;
        v2 = v3;
    }
    return v2;
}
