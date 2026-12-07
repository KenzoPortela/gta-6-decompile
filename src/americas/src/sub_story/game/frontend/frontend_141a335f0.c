#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33730.h"

void sub_141a335f0(struct class_14652df90 *a1)
{
    struct s_141a33630_1 *v1;
    int64_t v2;

    if ((int32_t)a1->f0x74_32 >= 1) {
        v1 = (void *)a1 + 128;
        v2 = 0;
        do {
            sub_141a33630(a1, v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 464;
        } while (v2 < (int32_t)a1->f0x74_32);
    }
    return;
}

void sub_141a33630(struct s_141a33630_0 *a1, struct s_141a33630_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_141a33630_32 *v2;
    uint64_t v5;

    v1 = a2->f0x60_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                sub_141a33730(a1, v5 + v3 * v2->f0x8_32, 0);
            }
        }
    }
    v6 = a2->f0x1b8_32;
    if (__builtin_expect(!!(v6 < a1->f0x6165_8), 0)) {
        *(uint32_u *)((void *)a1 + (uint64_t)v6 * 352 + 8912) = 0xffffffff;
    }
    a2->f0x1b8_32 = 0xffffffff;
    if (a2->f0xd8_32 != -1) {
        a2->f0xd8_32 = 0xffffffff;
    }
    if (a2->f0xa8_32 != -1) {
        a2->f0xa8_32 = 0xffffffff;
    }
    if (a2->f0xc0_32 != -1) {
        a2->f0xc0_32 = 0xffffffff;
    }
    a2->f0x134_32 = 0xbf800000;
    a2->f0x154_32 = 0xbf800000;
    a2->f0x1c4_32 = 0xbf800000;
    *(uint128_t *)((void *)a2 + 64) = 0;
    return;
}
