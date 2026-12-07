#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d4630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_1440d4630(struct s_1440d4630_0 *a1)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2, v6, v9, v10;
    void *v5, *v11, *v12;
    struct s_1440d4630_32 *v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145044930(*(uint8_t *)(v1 + 48), *(uint32_u *)(v1 + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0x126c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        v6 = *(uint32_u *)(v5 + 4784);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b11;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b11;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b11;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b11;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        v7 = sub_144dd11b0(*(uint32_u *)(v12 + 156));
        if ((uint8_t)v7 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1440d2940)(a1, v12, *(uint32_u *)(v5 + 4808), *(uint32_u *)(v5 + 4832),   &v7);
        }
    continue_b11:
        v4 = v4 + 144;
    } while (v3 != v4);
    return 1;
}
