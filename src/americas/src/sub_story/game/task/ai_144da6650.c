#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144da6650.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_144da66c0.h"

void *sub_144da6650(struct s_144da6650_0 *a1)
{
    int32_t v1, v5, v7;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    struct s_144da6650_32 *v6;

    v1 = a1->f0x104_32;
    if (v1 >= 1) {
        v2 = (uint32_t)((int32_t)a1->f0x150_32 % v1);
        v3 = (void *)a1->f0x108_64;
        v4 = v1;
        do {
            v5 = v2 + 1;
            a1->f0x150_32 = v5;
            v6 = *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3));
            if ((uint8_t)sub_144da66c0(v6->f0x158_32) == 0) {
                return (void *)v6;
            }
            v7 = v5 % v1;
            a1->f0x150_32 = v7;
            v2 = (uint32_t)v7;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}
