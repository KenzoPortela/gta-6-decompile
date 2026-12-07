#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f65e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int8_t sub_1425f65e0(struct s_145302dc0_1 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v9;
    struct s_1425f65e0_32 *v2;
    uint64_t v3, v7;
    int32_t v4, v8, v10;
    void *v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_14abce29c;
    v2 = (struct s_1425f65e0_32 *)g_14765a750;
    v3 = 0;
    v4 = 0xffffffff;
    for (;;) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != a1) {
            if (v5 != NULL && (v2->f0x10_8 != 1 || v2->f0xc_32 == v1)) goto continue_b6;
            v4 = v3;
            goto continue_b6;
        }
        v2->f0x8_32 = a2;
        v2->f0xc_32 = v1;
        v2->f0x10_8 = a3;
        return 1;
    continue_b6:
        if (v3 == 95) {
            if (v4 == -1) {
                v6 = 0;
                break;
            }
            v7 = (int64_t)v4 * 24;
            sub_145302dc0(g_14765a750 + v7, a1);
            v8 = *(uint32_u *)&g_14765b154;
            v9 = *(uint32_u *)&g_14abce29c;
            v10 = v4 + 1;
            *(uint32_u *)(g_14765a758 + v7) = a2;
            *(uint8_t *)&g_14765b150 = 1;
            *(uint32_u *)(g_14765a75c + v7) = v9;
            *(uint8_t *)(g_14765a760 + v7) = a3;
            *(uint32_u *)&g_14765b154 = v8 > v10 ? v8 : v10;
            v2 = (struct s_1425f65e0_32 *)(uint64_t)v9;
            return 1;
        }
        v2 = (void *)v2 + 24;
        v3 = v3 + 1;
    }
    return v6;
}
