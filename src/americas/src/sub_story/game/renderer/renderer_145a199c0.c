#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a199c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140341690.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/scene/scene_145a19a90.h"

int8_t sub_145a199c0(void)
{
    sub_145a199d0();
    return 1;
}

void sub_145a199d0(void)
{
    uint32_t v1, v6, v9, v10;
    void *v2, *v5, *v11;
    uint64_t v3, v4, v7;
    struct s_145a199d0_32 *v8;

    v1 = *(uint32_u *)&g_1492df934;
    if (v1 == 0) {
        *(uint32_u *)&g_1492df934 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492df938;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b8;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b8;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_145a19a90(v11 + (uint32_t)v7 * v8->f0x8_32, *(uint8_t *)(v5 + 4));
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)&g_1492df934 = 0;
    return;
}
