#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cf940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_1454cf940(void)
{
    uint32_t v1, v6, v10, v13, v14, v16, v17;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v12, v20;
    int64_t v8, v11;
    void *v9, *v21;
    struct s_1454cf940_33 *v15;
    struct s_1454cf940_34 *v18;
    uint16_t v19;

    if (*(uint8_t *)&g_14ab3cbac != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab03024;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        v4 = *(uint64_u *)&g_14ab03028;
        v5 = v3 + 24;
        v6 = v1;
        v7 = 0xffffffffffffffe8 - v3;
        v8 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v9 = (void *)(v4 + v5);
            if (*(uint8_t *)(v9 - 1) == 1) {
                memmove(v9 - 24, v9, v7 + (uint64_t)v6 * 24);
                v10 = *(uint32_u *)&g_14ab03024 - 1;
                *(uint32_u *)&g_14ab03024 = v10;
                v4 = *(uint64_u *)&g_14ab03028;
                v6 = v10;
            }
            v5 = v5 - 24;
            v7 = v7 + 24;
            v11 = v8 - 1;
            if (v8 < 2) break;
            v8 = v11;
        }
    }
    sub_140eec7a0();
    sub_140eec9c0();
    sub_140eec590();
    *(uint32_u *)&g_14aaf6b44 = 0;
    *(uint16_u *)&g_14aaf6b28 = 0;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(*(uint64_u *)(g_14aaf4228 + (v12 << 3)) + 5132);
        v14 = v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b9;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 == NULL) goto continue_b9;
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b9;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17 || v15->f0x0_64 == 0) goto continue_b9;
        v18 = (struct s_1454cf940_34 *)sub_14527b310(v13);
        if (v18 == NULL) goto continue_b9;
        if (v18->f0x10_8 == 255) goto continue_b9;
        v19 = *(uint16_u *)&g_14aaf6b28;
        if (v19 != *(uint16_u *)&g_14aaf6b2a) {
            v20 = v19;
        } else {
            sub_140eee710(&g_14aaf6b20, (uint64_t)v19 + 16, v19);
            v20 = *(uint16_u *)&g_14aaf6b28;
        }
        v21 = *(ptr_u *)&g_14aaf6b20;
        *(uint16_u *)&g_14aaf6b28 = v20 + 1;
        *(uint8_t *)(v21 + (uint16_t)v20) = v12;
    continue_b9:
        v12 = v12 + 1;
    } while (v12 != 128);
    return;
}
