#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c8a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/peds/peds_1440c8b40.h"

void sub_1440c8a60(struct s_1440c8a60_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2;
    struct s_1440c8a60_32 *v3;
    void *v6, *v8;
    struct s_1440c8a60_33 *v9;
    struct s_1440c8b40_1 *v12;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_140c3c670((void *)a1 + 8); return;
    }
    v7 = a1->f0x4_32;
    v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (v7 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v12 = (struct s_1440c8b40_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                sub_1440c8b40(v8, v12);
                sub_140c3c670((void *)a1 + 8); return;
            }
        }
    }
    v12 = NULL;
    sub_1440c8b40(v8, v12);
    sub_140c3c670((void *)a1 + 8); return;
}
