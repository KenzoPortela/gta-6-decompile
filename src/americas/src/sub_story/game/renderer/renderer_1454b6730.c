#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6840.h"

void sub_1454b6730(void *a1)
{
    int32_t v1;
    void *v2, *v6, *v7, *v12, *v18, *v19;
    struct s_1454b6730_32 *v3;
    uint64_t v4, v5, v14;
    uint32_t v8, v9, v10, v11, v13, v16, v17;
    struct s_1454b6730_33 *v15;

    v1 = *(uint32_u *)&g_149df781c;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149df7820;
    v3 = *(ptr_u *)&g_14ab7f648;
    v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
    v5 = 0;
    do {
        v6 = v2 + v5;
        v7 = v6 + 4;
        v8 = *(uint32_u *)v7;
        if (v8 == 0x1ffff) goto continue_b4;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v8 ^ v10) > 0x1ffff) goto continue_b4;
        v11 = v3->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b4;
        v12 = (void *)v3->f0x0_64;
        if (v12 == NULL) goto continue_b4;
        v13 = *(uint32_u *)v6;
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
        if (v14 != (uint64_t)a1) goto continue_b4;
        v18 = v12 + v9 * v3->f0x8_32;
        if ((uint32_t)sub_1454b6840(v18) == 1) {
            v19 = v18 + 112;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfb;
        }
        *(uint32_u *)v7 = 0x1ffff;
    continue_b4:
        v5 = v5 + 24;
    } while (v4 != v5);
    return;
}
