#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_14652e540::vf12()
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_14159c9b0_32 *v3;
    void *v6, *v7;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32))) == 0) {
        return 0;
    }
    v1 = this->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if ((~*(uint32_u *)(((char *)(v7)) + 164) & 0x7ffe) != 0) {
                v8 = *(uint32_u *)(((char *)(v7)) + 160);
                return sub_144d9d7a0((uint16_t)v8, v8 >> 16);
            }
        }
    }
    return 0;
}
