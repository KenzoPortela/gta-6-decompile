#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int32_t sub_140074fa0(struct s_140074fa0_0 *a1)
{
    struct s_140074fa0_32 *v1;
    uint32_t v2, v5, v11, v13, v14, v15, v19;
    uint64_t v3, v4, v7, v8, v10, v12, v16, v18;
    void *v6, *v17;
    bool v9;

    v1 = (struct s_140074fa0_32 *)a1->f0x0_64;
    v2 = v1->f0x14_32;
    v3 = v1->f0x8_64;
    v4 = v1->f0x0_64;
    if (__builtin_expect(!!((~v4 & 0xffff00000000) != 0), 0)) {
        for (;;) {
            v5 = (uint16_t)(v4 >> 32) * v2;
            v6 = (void *)(v3 + v5);
            v7 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v6 << 32);
            v8 = atomic_cas64((uint64_t)v1, v4, v7);
            v9 = v4 == v8;
            v10 = v9 ? v4 : v8;
            if (v4 == v8) break;
            if ((~v10 & 0xffff00000000) == 0) {
                return 0;
            }
            v4 = v10;
        }
        v11 = a1->f0x14_32;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = 0xffffffff;
        } else {
            v13 = a1->f0x10_32;
            v14 = *(uint64_u *)(a1->f0x0_64 + 8);
            v15 = 0xffffffff;
            v16 = 0;
            v17 = v6;
            v18 = v11;
            do {
                *(uint32_u *)(v6 + v16) = v15;
                v16 = v16 + v13;
                v15 = (uint32_t)(uint64_t)v17 - v14;
                v17 = v17 + v13;
                v18 = v18 - 1;
            } while (v18 != 0);
            v12 = (uint32_t)v16 + ((uint32_t)v3 - v13 - v14) + v5;
        }
        sub_140075090(a1, v12, v6);
        v19 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v19 = 0;
    }
    return v19;
}

void sub_140075090(struct s_140075090_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a1->f0x8_64;
    for (;;) {
        *(uint32_u *)a3 = v1;
        v2 = atomic_cas64((uint64_t)&a1->f0x8_64, v1, ((v1 & 0xffffffff00000000) | a2) + 0x100000000);
        v3 = v1 == v2;
        if (v1 != v2) {
            v1 = v3 ? v1 : v2;
        } else {
            break;
        }
    }
    return;
}
