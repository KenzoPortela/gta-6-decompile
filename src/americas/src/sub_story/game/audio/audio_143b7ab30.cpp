#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b7ab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14159c9b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void *class_14652e540::vf11(void *a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_143b7ab30_32 *v4;
    void *v7;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32))) == 0) {
        v1 = 0xfffcffff;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = this->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v1 = 0xfffcffff;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v1 = 0xfffcffff;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        v1 = 0xfffcffff;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v1 = 0xfffcffff;
        } else {
            v1 = *(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 160);
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
