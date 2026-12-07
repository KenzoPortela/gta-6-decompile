#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454639c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"

void sub_1454639c0(void)
{
    uint64_t v1;
    struct s_1454639c0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1454639c0_33 *v5;
    void *v8, *v9;
    struct s_1454639c0_34 *v10;

    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_14aaf4228 + (v1 << 3));
        v3 = v2->f0x140c_32;
        v4 = v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b1;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b1;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b1;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b1;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL || (v2->f0x16f4_8 & 1) == 0) goto continue_b1;
        v9 = v8 + v4 * v5->f0x8_32;
        v10 = *(ptr_u *)(v9 + 40);
        if (v10 != NULL && (int16_t)v10->f0x14_16 >= 0) {
            sub_1452ef740(v9, 0);
        }
    continue_b1:
        v1 = v1 + 1;
    } while (v1 != 128);
    return;
}
