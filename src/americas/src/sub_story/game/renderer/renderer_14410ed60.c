#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14410ed60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98870.h"

int32_t sub_14410ed60(void *a1, int32_t a2)
{
    struct s_14410ed60_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v6, v7;
    void *v5;

    v1 = *(ptr_u *)&g_1499ab0b8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        if ((int32_t)v4 >= a2) break;
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v4 << 2)) = *(uint32_u *)((*(uint64_u *)(v5 + v6 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        v4 = v4 + 1;
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return v4;
}
