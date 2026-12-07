#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/network/network_141a289c0.h"

void *class_1464d0650::vf150(void *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_1436a3fe0_32 *v4;
    void *v7;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x9b5f85a1;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0x9b5f85a1;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_141986710(*(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156)) != 0) {
                    v3 = 0x619a857a;
                    *(uint32_u *)a2 = v3;
                    return a2;
                }
            }
        }
    }
    v3 = 0x9b5f85a1;
    *(uint32_u *)a2 = v3;
    return a2;
}
