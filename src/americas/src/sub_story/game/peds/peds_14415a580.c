#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14415a580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"

void sub_14415a580(struct s_14415a580_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v5;
    struct s_14415a580_32 *v4;

    if (a2 != 18) {
        v1 = (void *)a1 + (uint64_t)a2 * 192 + 16;
    } else {
        v2 = a1->f0xf20_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v1 = (void *)a1 + 3472;
            v3 = v1 + 100;
            *(uint32_u *)v3 = 0;
            return;
        }
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v4->f0x0_64 != 0) {
                v3 = (void *)a1 + 3956;
                *(uint32_u *)v3 = 0;
                return;
            }
        }
        v1 = (void *)a1 + 3472;
    }
    v3 = v1 + 100;
    *(uint32_u *)v3 = 0;
    return;
}
