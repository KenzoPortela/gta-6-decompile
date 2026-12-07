#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_140cb7290(struct s_140cb7290_0 *a1)
{
    ((struct class_146662050 *)((struct class_146662050 *)a1))->vf1();
    a1->f0x40_8 = 1;
    return 0;
}

int32_t class_146662050::vf1()
{
    uint32_t v1, v3, v4, v9, v10, v11, v13;
    struct s_140cb72b0_32 *v2;
    void *v5, *v7, *v8, *v12;
    uint64_t v6;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)this->f0x28_64;
        v6 = v3;
        v7 = ((char *)(v5)) + v6 * 12;
        v8 = ((char *)(v7)) + 8;
        v9 = *(uint32_u *)v8;
        if (v9 != 0x1ffff) {
            v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v10 & v2->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v9 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_b6;
        }
        v11 = v4 - 1;
        if (v11 != v3) {
            v12 = ((char *)(v5)) + (uint64_t)v11 * 12;
            *(uint32_u *)v8 = *(uint32_u *)(((char *)(v12)) + 8);
            *(uint64_u *)v7 = *(uint64_u *)v12;
            v6 = this->f0x24_32 - 1;
        }
        this->f0x24_32 = v6;
        v3 = v3 - 1;
        v4 = v6;
    continue_b6:
        v13 = v3 + 1;
        v3 = v13;
    } while (v3 < v4);
    return 0;
}
