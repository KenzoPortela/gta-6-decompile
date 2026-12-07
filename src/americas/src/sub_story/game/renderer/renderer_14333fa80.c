#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fa80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/network/network_140d668a0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/stats/stats_14333fc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"

void sub_14333fa80(void)
{
    struct s_14333fa80_32 *v1;
    struct s_14333fa80_33 *v2;
    uint32_t v3, v4, v6, v10, v12, v13, v14, v16, v20, v22;
    void *v5, *v8;
    struct s_141363ea0_0 *v7;
    struct s_14333fa80_37 *v9;
    uint64_t v11, v15, v17, v21, v25;
    bool v18;
    struct s_14333fa80_35 *v19;
    struct s_14333fa80_36 *v23, *v24;

    v1 = *(ptr_u *)&g_14aad4508;
    v1->f0xa4_8 = 1;
    sub_14333fc90(v1, 1);
    v2 = *(ptr_u *)&g_14aad4560;
    v3 = v2->f0xc_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        do {
            v5 = (void *)v2->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & v2->f0x30_32) != 0)) == 0) {
                v7 = (struct s_141363ea0_0 *)sub_145310cd0(*(uint64_u *)(v5 + v6 * v2->f0x8_32 + 8));
                sub_141363ea0(v7, 0);
                v2 = *(ptr_u *)&g_14aad4560;
            }
            v4 = v4 - 1;
        } while (v4 != -1);
    }
    sub_1458f69f0(*(uint64_u *)&g_14aad4508);
    sub_140093f70(*(uint64_u *)&g_14aad4508 + 120);
    sub_140093f70(*(uint64_u *)&g_14aad4508 + 128);
    v8 = *(ptr_u *)(*(uint64_u *)&g_14aad4508 + 24);
    if (v8 != NULL) {
        sub_145a6d140(v8);
        v9 = *(ptr_u *)&g_149f148f0;
        v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
        v11 = v9->f0x20_64;
        v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
        v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
        v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        v15 = v13 & 0xffffff;
        v16 = v13 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v11 & 0xffffff) | v16;
            v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v15) + 0x100000000);
            v18 = v11 == v17;
            if (v11 != v17) {
                v11 = v18 ? v11 : v17;
            } else {
                break;
            }
        }
        if (v9->f0x18_64 != 0) {
            sub_140189080(v9, v8);
        }
    }
    v19 = *(ptr_u *)&g_14aad4508;
    v19->f0x18_64 = 0;
    v19->f0x70_32 = 0;
    v19->f0xa4_8 = 0;
    sub_140093f70((void *)v19 + 128);
    sub_140093f70((void *)v19 + 120);
    v20 = v19->f0x8_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = *(ptr_u *)(v19->f0x0_64 + (v21 << 3));
            if (v23 == NULL) goto continue_b11;
            do {
                v24 = (struct s_14333fa80_36 *)v23->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                v23 = v24;
            } while (v23 != NULL);
            v22 = v19->f0x8_32;
        continue_b11:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = v19->f0x0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 32);
    *(uint64_u *)&g_14aad4508 = 0;
    return;
}
