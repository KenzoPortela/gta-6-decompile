#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc440.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_145efc440(struct s_145efc440_0 *a1, struct s_145efc440_1 *a2, void *a3)
{
    void *v1, *v11;
    int32_t v2, v3, v4, v5, v6, v8, v9, v10, v13;
    uint64_t v7;
    uint8_t v12;

    v1 = (void *)a1 + 8;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = v2 - 1;
    v7 = ((v5 >> 16) ^ v5) & v6;
    v8 = *(uint32_u *)(v1 + (v7 << 3));
    if (v8 != v3) {
        if (v8 != 0) {
            for (;;) {
                v7 = v6 & (uint32_t)(((uint64_t)a1 + (v7 << 3) - (uint64_t)v1 + 16) >> 3);
                v9 = *(uint32_u *)((void *)a1 + (v7 << 3) + 8);
                if (v9 == v3) goto L_b14;
                if (v9 == 0) break;
            }
        }
        v10 = a1->f0x4_32;
        v11 = v1 + (v7 << 3);
        if (v10 == v2 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v11 = v3;
        a1->f0x4_32 = v10 + 1;
        v12 = 1;
        for (;;) {
            if (v2 == (uint32_t)v7) {
                v7 = v2;
                goto L_b7;
            }
            if (*(uint32_u *)(v1 + ((uint64_t)(uint32_t)v7 << 3)) != 0) goto L_b7;
            v7 = (uint32_t)v7 + 1;
        }
    }
L_b14:
    if (v2 != (uint32_t)v7) {
        do {
            if (*(uint32_u *)(v1 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v12 = 0;
                goto L_b7;
            }
            v13 = (uint32_t)v7 + 1;
            v7 = v13;
        } while (v2 != v13);
        v12 = 0;
        v7 = v2;
    } else {
        v12 = 0;
        v7 = v2;
    }
L_b7:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}
