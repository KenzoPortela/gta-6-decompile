#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_145ed0540(struct s_145ed0540_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v7, *v9, *v11;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 32;
        return;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + v3;
        v5 = v4 + 136;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)(v4 + 128));
        }
        *(uint64_u *)v5 = 0;
        v7 = v4 + 56;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1452e2b10(v8, *(uint16_u *)(v4 + 48));
        }
        *(uint64_u *)v7 = 0;
        v9 = v4 + 40;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_1452e2b10(v10, *(uint16_u *)(v4 + 32));
        }
        *(uint64_u *)v9 = 0;
        v11 = v4 + 24;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)(v4 + 16));
        }
        *(uint64_u *)v11 = 0;
        v3 = v3 + 272;
        if (v2 == v3) break;
    }
    a1->f0x0_64 = 32;
    return;
}
