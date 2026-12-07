#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_145b89180(struct class_1465c8660 *a1)
{
    uint32_t v1, v8;
    void *v2, *v9;
    uint64_t v3, v4, v5, v10, v11, v12, v15;
    struct s_144e710b0_0 *v6;
    struct s_144e510e0_0 *v7;
    struct s_144e710b0_0 *v13;
    struct s_144e510e0_0 *v14;

    a1->f0xb0_64 = 0;
    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = (uint64_t)v2 + v4 + 8;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_144e710b0(v6);
                v7 = *(ptr_u *)v5;
                if (v7 != NULL) {
                    sub_144e510e0(v7);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                }
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    v8 = a1->f0xa4_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0xa8_64;
        v10 = (uint64_t)v8 << 4;
        v11 = 0;
        for (;;) {
            v12 = (uint64_t)v9 + v11 + 8;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                sub_144e710b0(v13);
                v14 = *(ptr_u *)v12;
                if (v14 != NULL) {
                    sub_144e510e0(v14);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 40);
                }
                *(uint64_u *)v12 = 0;
            }
            v11 = v11 + 16;
            if (v10 == v11) break;
        }
    }
    a1->f0x94_32 = 0;
    v15 = a1->f0x98_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    return;
}
