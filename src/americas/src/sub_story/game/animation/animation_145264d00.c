#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

int32_t sub_145264d00(struct s_145264d00_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v8, v9, v10, v11;
    uint8_t v5, v13;
    struct s_145264d00_32 *v7;
    bool v12;

    v1 = a1->f0xfe4_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 16;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint8_t *)((void *)a1 + v3 + 4048);
            if (v5 > 18) {
                return v4;
            }
            v6 = *(uint32_u *)(v2 + ((uint32_t)((uint64_t)v5 * 3) << 6) + 16);
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0xfffe0000;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            v10 = ~v9 & v7->f0x30_32;
            v11 = v9 & 0x7fe0000;
            v12 = v11 == v8;
            v13 = v10 == 0;
            if ((v10 == 0 && v11 == v8) || (v13 & v12) == 1) {
                v4 = v4 + 1 - (v7->f0x0_64 == 0);
            }
        continue_b7:
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
