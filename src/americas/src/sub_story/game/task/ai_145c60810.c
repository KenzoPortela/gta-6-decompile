#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c60810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_141e95660.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_143be66b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145c60810(void)
{
    int32_t v1;
    void *v2, *v9;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_145c60810_32 *v6;
    struct s_145c60810_33 *v10;

    sub_140004b40(&g_1492ab258);
    v1 = *(uint32_u *)&g_1492ab27c;
    v2 = *(ptr_u *)&g_1492ab280;
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b10;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_b10;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b10;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b10;
            v10 = (struct s_145c60810_33 *)sub_140adfbd0(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
            if (v10 != NULL && (v10->f0x59_8 & 0x10) != 0) {
                sub_141e95660(v10);
                v2 = *(ptr_u *)&g_1492ab280;
            }
        continue_b10:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)&g_1492ab27c = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492ab280 = 0;
    *(uint32_u *)&g_1492ab278 = 0;
    sub_144d9dab0(&g_1492ab258); return;
}
