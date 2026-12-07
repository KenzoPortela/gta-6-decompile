#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140da3290.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

uint64_t sub_140da3290(void *a1, uint32_t a2)
{
    return sub_140da32a0(a1 + a2);
}

void *sub_140da32a0(uint64_t a1)
{
    struct s_140da32a0_32 *v1;
    uint32_t v2, v5, v6, v7;
    void *v3, *v4, *v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149ce2100;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = v2 - 1;
    do {
        v7 = v6 & 0xffffff;
        if ((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v5) != 0) goto continue_140da32de;
        v8 = v3 + v7 * v1->f0x8_32;
        if (*(uint64_u *)(v8 + 96) == a1) {
            return v8;
        }
    continue_140da32de:
        v6 = v6 - 1;
    } while (v6 != -1);
    return NULL;
}
