#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412358a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_145744aa0.h"

void sub_1412358a0(struct s_1412358a0_0 *a1, struct s_1412358a0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v15, v16, v17;
    uint64_t v6, v7, v14;
    void *v8;
    uint8_t v13;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b9;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = a1->f0x8_64;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        if (v9 != v2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v11 = *(uint32_u *)v8;
                if (v11 == v2) goto L_b12;
                v10 = v11;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b9;
            *(uint32_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v6 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = 1;
            v14 = (uint64_t)v8 - v6;
            v7 = v14 >> 3;
            if (v12 == (uint32_t)(v14 >> 3)) {
                v15 = (uint32_t)(v14 >> 3);
                break;
            }
            for (;;) {
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v15 = v12;
                    goto break_b8;
                }
                v16 = (uint32_t)v7 + 1;
                if (v12 == v16) {
                    v15 = v12;
                    v7 = v15;
                    goto break_b8;
                }
                v7 = v16;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v15 = v1;
            v13 = 0;
            v7 = v15;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v15 = v1;
                v13 = 0;
                goto break_b8;
            }
            v17 = (uint32_t)v7 + 1;
            v7 = v17;
        } while (v1 != v17);
        v15 = v1;
        v13 = 0;
        v7 = v15;
        break;
    continue_b9:
        sub_145744aa0(a1, v1 << 1);
    }
break_b8:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v13;
    return;
}
