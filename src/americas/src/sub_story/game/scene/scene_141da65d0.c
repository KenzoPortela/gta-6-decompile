#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da65d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/scene/scene_145d9b0b0.h"

void sub_141da65d0(struct s_141da65d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5, v11, v13;
    void *v6, *v8, *v9, *v12;

    v1 = *(uint32_u *)&g_14aaf40e0;
    v2 = a1->f0x4_32;
    v3 = v2 + v1;
    if (v1 < v3) {
        sub_145d9b0b0(v3);
        v4 = a1->f0x4_32;
    } else {
        v4 = v2;
    }
    if (v4 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)&g_14aaf40e4;
        v8 = *(ptr_u *)&g_14aaf40e8;
        if (v7 != 0) {
            v9 = v6 + (v5 << 3);
            v10 = *(uint32_u *)*(uint64_u *)v9;
            v11 = 0;
            for (;;) {
                v12 = v8 + (v11 << 3);
                if (*(uint32_u *)*(uint64_u *)v12 == v10) break;
                v11 = v11 + 1;
                if (v7 == v11) {
                    v13 = v7;
                    goto L_b8;
                }
            }
            sub_1439e0aa0(v12);
            *(uint64_u *)v12 = *(uint64_u *)v9;
            goto continue_b10;
        }
        v13 = 0;
    L_b8:
        *(uint32_u *)&g_14aaf40e4 = v13 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)(v6 + (v5 << 3));
    continue_b10:
        v5 = v5 + 1;
    } while (v5 < a1->f0x4_32);
    a1->f0x4_32 = 0;
    return;
}
