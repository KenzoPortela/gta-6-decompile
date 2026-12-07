#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8740.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ba0.h"

uint64_t sub_1431b8740(struct s_1431b8740_0 *a1, struct s_1431b8740_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    void *v2, *v5, *v7, *v9, *v10, *v11, *v12;

    v1 = a1->f0x30_32;
    if (v1 == 16) {
        v2 = (void *)(uint64_t)a1->f0x1c8_32;
    } else {
        if (v1 != 128) {
            v2 = (void *)(uint64_t)v1;
            goto L_b8;
        }
        v3 = a1->f0x214_32;
        if (v3 != 0) {
            v4 = a2->f0x4_32;
            v5 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v4 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v4 << 2)) = v3;
        }
        v2 = (void *)(uint64_t)a1->f0x21c_32;
    }
    if ((uint32_t)(uint64_t)v2 != 0) {
        v6 = a2->f0x4_32;
        v7 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = (uint32_t)(uint64_t)v2;
    }
L_b8:
    v8 = a2->f0x4_32;
    if (v8 >= 2) {
        v9 = (void *)a2->f0x8_64;
        sub_1417465d0(v9, v9 + ((uint64_t)v8 << 2), v8);
        v10 = (void *)a2->f0x8_64;
        v11 = v10 + ((uint64_t)a2->f0x4_32 << 2);
        v2 = (void *)sub_1431c7ba0(v10, v11);
        if (v2 != v11) {
            v12 = (void *)memmove(v2, v11, ((uint64_t)a2->f0x4_32 << 2) + a2->f0x8_64 - (uint64_t)v11);
            a2->f0x4_32 = a2->f0x4_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v2) >> 2);
            v2 = v12;
        }
    }
    return (uint64_t)v2;
}
