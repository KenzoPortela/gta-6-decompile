#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143478c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

uint64_t class_14640ee90::vf140()
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10;
    struct s_143478c90_32 *v4;
    void *v11;

    v1 = sub_145311e60(((char *)((void *)this)) + 800);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x350_32 & 0x7f;
        if (v2 != 4) {
            v3 = this->f0x368_32;
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            v5 = v3 & 0x1ffff;
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            v9 = (v7 & v6) ^ v6;
            v10 = ((v3 >> 22) ^ v8) | v9;
            v11 = (void *)(v10 == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
            return VCALL(v11, 66)(v11, v10, v9, v8);
        }
        v1 = v2;
    }
    return v1;
}
