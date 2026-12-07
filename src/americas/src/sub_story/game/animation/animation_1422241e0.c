#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422241e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140327cf0.h"

void *sub_1422241e0(uint32_t a1)
{
    int32_t v1, v6;
    void *v2;
    uint64_t v3;
    struct s_1422241e0_32 *v4;
    struct s_1422241e0_33 *v5;
    int64_t v7;

    v1 = *(uint32_u *)&g_14aad5ee0;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14aad5ed8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_142224201;
        for (;;) {
            v5 = (struct s_1422241e0_33 *)v4->f0x8_64;
            if (v5 != NULL && v5->f0x18_32 == a1) {
                return (void *)v5;
            }
            v4 = (struct s_1422241e0_32 *)v4->f0x10_64;
            if (v4 != NULL) goto continue_b13;
            v6 = v3 + 1;
            if (v6 >= v1) goto continue_b13;
            v7 = (int64_t)v6 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v2 + (v7 << 3) - 8);
                if (v4 != NULL) break;
                if (v7 < v1) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
            v3 = v7 - 1;
        continue_b13:
            if (v4 == NULL) {
                return NULL;
            }
        }
    continue_142224201:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return NULL;
}
