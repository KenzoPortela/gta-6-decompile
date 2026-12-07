#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426ff690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int32_t sub_1426ff690(struct s_1426ff690_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15;
    struct s_1426ff690_32 *v2;
    void *v5, *v6, *v7, *v12, *v13, *v14;
    struct s_1426ff690_33 *v9;

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                v7 = (void *)a1 + 160;
                sub_1402a6520(v6, v7, 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = a1->f0xc4_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = v12 + v10 * v9->f0x8_32;
                v14 = (void *)a1 + 176;
                sub_1402a6520(v13, v14, 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 32) {
        v15 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 160);
        v15 = 0;
    }
    return v15;
}
