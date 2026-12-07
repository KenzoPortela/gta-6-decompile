#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc07c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void sub_140dc07c0(struct s_140dc07c0_0 *a1, struct class_1463c1d50 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    a1->f0x4480_8 = 1;
    v1 = a1->f0x4464_32;
    if (v1 == 0) {
        a1->f0x4480_8 = 0;
        sub_140dc0860((void *)a1 + 0x4460); return;
    }
    v2 = (void *)a1->f0x4468_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint8_t *)(v5 + 16) != 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)(v5 + 8);
        if (__builtin_expect(!!(v6 == 0), 1)) {
            ((fn_t)v7)(a2, a3, a4);
        } else {
            ((fn_t)v7)(v6);
        }
    continue_b5:
        v4 = v4 + 24;
    } while (v3 != v4);
    a1->f0x4480_8 = 0;
    sub_140dc0860((void *)a1 + 0x4460); return;
}

void sub_140dc0860(struct s_140dc0860_0 *a1)
{
    uint32_t v1, v5, v9;
    int32_t v2;
    uint64_t v3;
    int64_t v4;
    void *v6, *v7, *v8;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 * 24 + 16;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a1->f0x8_64;
        v7 = v6 + v3;
        if (*(uint8_t *)v7 != 1) goto continue_b3;
        if ((uint32_t)v4 != v5) {
            v8 = v6 + (uint64_t)(v5 - 1) * 24;
            *(uint64_u *)v7 = *(uint64_u *)(v8 + 16);
            *(uint128_u *)(v7 - 16) = *(uint128_u *)v8;
            v5 = a1->f0x4_32;
        }
        v9 = v5 - 1;
        a1->f0x4_32 = v9;
        v5 = v9;
    continue_b3:
        if (v4 > 1) {
            v3 = v3 - 24;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
