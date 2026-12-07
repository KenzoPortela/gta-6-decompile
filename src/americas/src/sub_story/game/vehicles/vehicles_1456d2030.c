#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ebed0.h"

void sub_1456d2030(struct s_1456d2030_0 *a1, struct s_1456d2030_1 *a2, void *a3)
{
    uint32_t v1, v3, v11, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v10;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_1456d2112;
                if (a1->f0x4_32 == v1 * 75 / 100) {
                    sub_1406ebed0(a1, v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v10 = 1;
                v5 = a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v7 = v12;
                    goto break_b9;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v13 = v11;
                        goto break_b9;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v7 = v13;
                        goto break_b9;
                    }
                    v7 = v14;
                }
            continue_1456d2112:
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 16) >> 4) & v3;
                v8 = (void *)(v5 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v13 = v1;
                v10 = 0;
                v7 = v13;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v1;
                    v10 = 0;
                    goto break_b9;
                }
                v15 = (uint32_t)v7 + 1;
                v7 = v15;
            } while (v1 != v15);
            v13 = v1;
            v10 = 0;
            v7 = v13;
            break;
        }
        sub_1406ebed0(a1, v1 << 1);
    }
break_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v10;
    return;
}
