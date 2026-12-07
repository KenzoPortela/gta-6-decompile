#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

int32_t sub_1454c6bf0(struct s_1454c6bf0_0 *a1)
{
    int32_t v1;
    struct s_1454c6bf0_32 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v7, v8, v9, v10, v11;
    uint8_t v6, v13;
    bool v12;

    v1 = a1->f0xfe4_32;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (void *)a1 + 16;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint8_t *)((void *)a1 + v4 + 4048);
            if (v6 > 19) {
                return v5;
            }
            v7 = *(uint32_u *)(v3 + ((uint32_t)((uint64_t)v6 * 3) << 6) + 16);
            if (v7 == 0x1ffff) goto continue_b7;
            v8 = v7 & 0xfffe0000;
            v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            v10 = ~v9 & v2->f0x30_32;
            v11 = v9 & 0x7fe0000;
            v12 = v11 == v8;
            v13 = v10 == 0;
            if (__builtin_expect(!!((v10 == 0 && v11 == v8) || (v13 & v12) == 1), 0)) {
                v5 = v5 + 1 - (v2->f0x0_64 == 0);
            }
        continue_b7:
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                return v5;
            }
        }
    }
    return 0;
}
