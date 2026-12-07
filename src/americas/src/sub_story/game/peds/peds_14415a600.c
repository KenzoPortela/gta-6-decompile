#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14415a600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

int32_t sub_14415a600(struct s_14415a600_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_14415a600_33 *v1;
    uint32_t v2, v4, v5, v9;
    struct s_14415a600_32 *v3;
    uint64_t v6, v10;
    void *v7, *v8;

    if (a2 != 18) {
        v1 = (void *)a1 + (int64_t)a2 * 192 + 16;
    } else {
        v2 = a1->f0xf20_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                v5 = a1->f0xf74_32;
                if (__builtin_expect(!!(v5 == 19), 0)) {
                    return (uint64_t)v5;
                }
                v6 = v5;
                v7 = (void *)a1 + 3956;
                v8 = (void *)a1 + 3880;
                goto L_b11;
            }
        }
        v1 = (void *)a1 + 3472;
    }
    v9 = v1->f0x64_32;
    if (__builtin_expect(!!(v9 == 19), 0)) {
        return (uint64_t)v9;
    }
    v6 = v9;
    v7 = (void *)v1 + 100;
    v8 = (void *)v1 + 24;
L_b11:
    *(uint32_u *)v7 = v6 + 1;
    v10 = (int32_t)v6;
    *(uint32_u *)(v8 + (v10 << 2)) = a3;
    return v10;
}
