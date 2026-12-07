#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f6f6f0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"

int32_t sub_142f6f6f0(struct s_142f6f6f0_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4;
    struct s_141acefe0_1 *v5;

    v1 = a1->f0x208_32;
    v2 = (void *)a1->f0x210_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 96;
            if (v1 == v4) goto L_b2;
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + (uint64_t)(uint32_t)v4 * 96 + 80);
            if (v5 != NULL) {
                sub_141acefe0(&g_14a9ecd60, v5);
            }
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x210_64;
                        goto L_b2;
                    }
                    v4 = v6;
                } else {
                    if (*(uint32_u *)(v2 + (uint64_t)v6 * 96) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_b2:
    v7 = a1->f0x20c_32;
    for (;;) {
        if (v7 == 0) break;
        if (*(uint32_u *)v2 != 0) {
            v8 = v7 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x20c_32 = v8;
            v7 = v8;
        }
        v2 = v2 + 96;
    }
    return v7;
}
