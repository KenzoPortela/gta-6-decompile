#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145099bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

void sub_145099bb0(void)
{
    uint32_t v1, v4, v5, v7, v8, v11;
    void *v2, *v9;
    uint64_t v3;
    struct s_145099bb0_32 *v6;
    struct s_145099bb0_33 *v10;

    v1 = *(uint32_u *)&g_14876e9bc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14876e9c0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        v5 = v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = *(ptr_u *)(v9 + v5 * v6->f0x8_32 + 40);
        if (v10 == NULL) goto continue_b10;
        v11 = v10->f0x10_32;
        if (__builtin_expect(!!(v11 == (uint32_t)sub_144ee1290()), 0)) {
            v10->f0x12b_8 = v10->f0x12b_8 | 0x10;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
