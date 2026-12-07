#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f10470.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/scene/scene_140f10540.h"

uint64_t class_1463fc780::vf33(uint64_t a2, struct s_140f10540_0 *a3)
{
    uint64_t v1, v3, v4, v7, v8;
    uint32_t v2, v6;
    struct s_140f10470_32 *v5;
    uint8_t local_138[304];

    v1 = sub_140f10540(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = (int64_t)v2 + 1;
    v1 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)(int32_t)v1 << 3) + 40) = v4;
            v1 = (uint32_t)v1 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    for (;;) {
        v5 = ((struct s_140f10470_32 *)(*(ptr_u *)(local_138 + ((int64_t)(int32_t)v1 << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v1 = (uint32_t)v1 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)v1 << 3) + 40) = v8;
                v1 = (uint32_t)v1 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    v1 = v5->f0x598_64;
    if (!((v1 >> 37) & 1)) {
        v1 = v1 | 0x2000000000;
        v5->f0x598_64 = v1;
    }
    return v1;
}
