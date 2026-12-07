#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420b5130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1420b5130(void *a1, struct s_1420b5130_1 *a2)
{
    struct s_1420b5130_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v9;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 32;
    v3 = a2->f0x4_32;
    do {
        v4 = *(uint32_u *)(a1 + v2);
        if (v4 == 0x1ffff) goto continue_b5;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0) goto continue_b5;
        if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b5;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_b5;
        v8 = v7 + v5 * v1->f0x8_32;
        if ((uint8_t)sub_144e23920(*(uint32_u *)(v8 + 156)) == 0) {
            v9 = v3 + 1;
            a2->f0x4_32 = v9;
            *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v3 << 3) + 8) = v8;
            v3 = v9;
        }
    continue_b5:
        v2 = v2 + 192;
    } while (v2 != 3872);
    return;
}
