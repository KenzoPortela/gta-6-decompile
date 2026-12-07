#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"

void *sub_1401338a0(uint32_t a1)
{
    uint64_t v1;
    struct s_1401338a0_32 *v2;
    uint32_t v3, v6, v7, v8;
    void *v4, *v5, *v9;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147c2ed68;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x0_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = v2->f0x30_32;
    v7 = v3 - 1;
    do {
        v8 = v7 & 0xffffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) goto continue_1401338ea;
        v9 = v4 + v8 * v2->f0x8_32;
        if (*(uint64_u *)(v9 + 288) == v1) {
            return v9;
        }
    continue_1401338ea:
        v7 = v7 - 1;
    } while (v7 != -1);
    return NULL;
}
