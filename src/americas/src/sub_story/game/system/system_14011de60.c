#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011de60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14011de60(uint32_t a1, void *a2)
{
    void *v1;
    struct s_14011de60_32 *v2;
    struct s_14011de60_33 *v3, *v5;
    uint8_t v4;
    uint64_t v6, v7, v11, v14, v16;
    struct s_14011de60_34 *v8;
    uint32_t v9, v10, v12, v13, v15;
    bool v17;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        v3 = (struct s_14011de60_33 *)v2->f0x40_64;
        if (v3 == NULL) goto continue_b13;
        v4 = v3->f0x22_8;
        if (v4 > 7) goto continue_b13;
        sub_14011dfd0(v3, v4);
        v5 = (struct s_14011de60_33 *)v2->f0x40_64;
        v5->f0x22_8 = 8;
        if (v4 != 0) goto continue_b13;
        v2->f0x9a_8 = v2->f0x9a_8 & 0xfb;
        v5->f0x14_32 = 0;
        v6 = v5->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v5->f0x10_32 = 0;
        v5->f0x18_64 = 0;
        v5->f0x4_32 = 0;
        v7 = v5->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v5->f0x0_32 = 0;
        v5->f0x8_64 = 0;
        v8 = *(ptr_u *)&g_1492e32d0;
        v9 = ((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32;
        v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v11 = v8->f0x20_64;
        v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
        v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        v14 = v12 & 0x1ffff;
        v15 = v12 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
            v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
            v17 = v11 == v16;
            if (v11 != v16) {
                v11 = v17 ? v11 : v16;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
            sub_140189080(v8, v5);
        }
        v2->f0x40_64 = 0;
    continue_b13:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}

void sub_14011dfd0(struct s_14011dfd0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3, *v6;

    v2 = a1->f0x4_32 - 1;
    v1 = (uint32_t)a2;
    if (__builtin_expect(!!(v2 != (uint32_t)a2), 0)) {
        v3 = (void *)a1->f0x8_64;
        *(uint128_t *)(v3 + (v1 << 4)) = *(uint128_t *)(v3 + ((uint64_t)v2 << 4));
        v4 = a1->f0x4_32 - 1;
    } else {
        v4 = v1;
    }
    a1->f0x4_32 = v4;
    v5 = a1->f0x14_32 - 1;
    if (__builtin_expect(!!(v5 != (uint32_t)a2), 0)) {
        v6 = (void *)a1->f0x18_64;
        *(uint32_u *)(v6 + (v1 << 2)) = *(uint32_u *)(v6 + ((uint64_t)v5 << 2));
        a2 = a1->f0x14_32 - 1;
    }
    a1->f0x14_32 = a2;
    return;
}
