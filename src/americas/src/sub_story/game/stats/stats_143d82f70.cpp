#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d82f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/stats/stats_145064ea0.h"

int8_t sub_143d82f70(void)
{
    uint32_t v1, v6, v8, v9, v10;
    uint64_t v2, v4, v5;
    void *v3, *v11;
    struct s_143d82f70_32 *v7;

    v1 = *(uint32_u *)&g_149588ad4;
    if (v1 == 0) {
        *(uint32_u *)&g_149588ad4 = 0;
        return 1;
    }
    v2 = *(uint64_u *)&g_1498f6a00 + 1824;
    v3 = *(ptr_u *)&g_149588ad8;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v6 == 0x1ffff) goto continue_b7;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b7;
        v10 = v9 & 0x7fe0000;
        if (v10 != (v6 & 0xfffe0000)) goto continue_b7;
        v11 = (void *)v7->f0x0_64;
        if (v11 != NULL) {
            ((struct class_14651e490 *)((struct class_14651e490 *)sub_144f12500(*(uint32_u *)(((char *)(v11)) + v8 * v7->f0x8_32 + 156))))->vf33(__noarg, ((uint64_t)v10 & 0xffffffffffffff00) | 1, v2);
        }
    continue_b7:
        v5 = v5 + 4;
    } while (v4 != v5);
    *(uint32_u *)&g_149588ad4 = 0;
    return 1;
}
