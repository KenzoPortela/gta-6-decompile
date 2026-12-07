#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ef6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_1402ef6c0(struct s_1402ef6c0_0 *a1)
{
    struct s_1402ef6c0_32 *v1, *v6;
    uint32_t v2, v7;
    uint64_t v3, v8;
    struct s_1402ef6c0_33 *v4;
    uint8_t v5, v9;

    v1 = (struct s_1402ef6c0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = *(ptr_u *)&g_147f0a490;
    do {
        v5 = *(uint8_t *)((void *)v1 + v3 + 8);
        if (v4->f0x5164_32 > v5) {
            sub_1402ef760(*(uint64_u *)((void *)v4 + ((uint64_t)v5 << 3) + 0x5168), a1->f0x8_32);
            v4 = *(ptr_u *)&g_147f0a490;
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    v6 = (struct s_1402ef6c0_32 *)a1->f0x0_64;
    v7 = v6->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(uint8_t *)((void *)v6 + v8 + 8);
        if (v4->f0x5164_32 > v9) {
            sub_1402ef780(*(uint32_u *)(*(uint64_u *)((void *)v4 + ((uint64_t)v9 << 3) + 0x5168) + 24));
            v4 = *(ptr_u *)&g_147f0a490;
        }
        v8 = v8 + 1;
    } while (v7 != v8);
    return;
}

__regs_t sub_1402ef760(void *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (a2 != 4) {
            return __regs(  88,   xmm0);
        }
        v1 = 96;
    } else {
        v1 = 88;
    }
    v2 = *(uint64_u *)a1;
    __indirect_jump(*(uint64_u *)(v2 + v1),   v1,   a1,   v2,   r8,   r9,   r10,   r11);
}

void sub_1402ef780(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1402ef780_32 *v2;
    void *v5;
    struct s_1402ef780_33 *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1402ef780_33 *)sub_1451b7e20(*(uint32_u *)(v5 + v1 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x89_8 = v6->f0x89_8 & 0xfa;
            }
        }
    }
    return;
}
