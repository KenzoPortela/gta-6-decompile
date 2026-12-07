#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a22cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403e35f0.h"
#include "americas/src/sub_story/game/audio/audio_14066f180.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"

int8_t sub_141a22cf0(void)
{
    sub_141a22d00();
    return 1;
}

void sub_141a22d00(void)
{
    int32_t v1;
    uint64_t v2, v4, v12;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v8, v9;
    struct s_141a22d00_32 *v7;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 << 5;
    v3 = *(ptr_u *)&g_147c1cfa0;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b13;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b13;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b13;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL || *(uint8_t *)(v5 + 24) == 0) goto continue_b13;
        v11 = v10 + v8 * v7->f0x8_32;
        if (*(uint16_u *)(v11 + 192) != 10) {
            sub_1403e35f0(v11);
            *(uint16_u *)(v11 + 194) = 10;
            if (*(uint32_u *)&g_14a9b1208 >= 11) {
                v12 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + 80);
                if (v12 != 0) {
                    ((fn_t)v12)(v11);
                }
            }
            sub_14066f180(v11);
            v3 = *(ptr_u *)&g_147c1cfa0;
        } else {
            *(uint32_u *)(v5 + 4) = 0;
        }
    continue_b13:
        v4 = v4 + 32;
    } while (v2 != v4);
    return;
}
