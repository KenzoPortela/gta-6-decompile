#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_143344ba0(struct s_143344ba0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7;
    struct s_143344ba0_32 *v5;
    void *v8;
    struct s_143344ba0_33 *v9;

    v1 = a1->f0xf8_64;
    if (a2 == 0) {
        if ((v1 >> 17) & 1) {
            v2 = v1 & 0xfffffffffffdffff;
            a1->f0xf8_64 = v2;
        }
    } else if (!((v1 >> 17) & 1)) {
        v3 = v1 | 0x20000;
        a1->f0xf8_64 = v3;
    }
    v4 = a1->f0xe4_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_143344ba0_33 *)sub_140adfb80(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
            if (v9 != NULL) {
                v9->f0x30_8 = (a2 << 1) | (v9->f0x30_8 & 0xfd);
            }
        }
    }
    return;
}
