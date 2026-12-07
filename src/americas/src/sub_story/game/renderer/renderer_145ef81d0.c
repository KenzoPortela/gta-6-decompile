#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef81d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1403443b0.h"

void sub_145ef81d0(struct s_145ef81d0_0 *a1, struct s_145ef81d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v3;
                v8 = (void *)(v5 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v5 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
            if (v10 == v12) {
                v13 = v12;
                v7 = v12;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v10;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b10;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b10;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b11:
        sub_1403443b0(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}
