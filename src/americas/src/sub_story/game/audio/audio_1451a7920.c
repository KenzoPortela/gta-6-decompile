#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"

int32_t sub_1451a7920(uint32_t a1, uint32_t a2, struct s_1451a7920_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v7, v8, v15, v16;
    uint32_t v3, v9, v11, v17, v19;
    void *v4, *v6, *v10, *v14, *v18;
    uint32_t v5, v12, v13, v20;
    uint8_t local_68[28];

    v1 = *(uint16_u *)(sub_144ddb100(3) + 96);
    if (v1 == 0) {
        return 0;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = (void *)sub_144e68b90(sub_144ddb100(3), a1, v3, 11, 1);
        if (v4 == NULL) goto continue_b3;
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0;
        *(uint32_u *)&local_68[24] = 0;
        sub_1451a7a70(v4, local_68);
        v5 = *(uint32_u *)&local_68[8];
        if (v5 == 0) goto continue_b3;
        v6 = *(ptr_u *)local_68;
        a3->f0x0_32 = v3;
        if (v5 < 1) goto continue_b3;
        v7 = (uint32_t)(v5 - 1);
        v8 = 0;
        for (;;) {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = v6 + ((uint64_t)v9 << 3);
            v11 = *(uint32_u *)v10;
            if (v11 < a2) {
                v12 = v9 + 1;
                if (v12 > (int32_t)v7) break;
                v8 = (uint32_t)v12;
            } else {
                if (v11 <= a2) {
                    a3->f0x4_32 = *(uint16_u *)(v10 + 6);
                    a3->f0x8_32 = *(uint16_u *)(v10 + 4);
                    a3->f0xc_32 = 0;
                    v13 = *(uint32_u *)&local_68[24];
                    if (v13 < 1) {
                        return 1;
                    }
                    v14 = *(ptr_u *)&local_68[16];
                    v15 = (uint32_t)(v13 - 1);
                    v16 = 0;
                    do {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = v14 + ((uint64_t)v17 << 3);
                        v19 = *(uint32_u *)v18;
                        if (__builtin_expect(!!(v19 >= a2), 0)) {
                            if (v19 <= a2) {
                                a3->f0xc_32 = *(uint32_u *)(v18 + 4);
                                break;
                            }
                            v15 = v17 - 1;
                        } else {
                            v16 = v17 + 1;
                        }
                    } while ((int32_t)v16 <= (int32_t)v15);
                    return 1;
                }
                v20 = v9 - 1;
                if ((int32_t)v8 > v20) break;
                v7 = (uint32_t)v20;
            }
        }
    continue_b3:
        if ((int32_t)v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return 0;
}

void sub_1451a7a70(void *a1, struct s_1451a7a70_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    uint64_t v3;

    a2->f0x20_64 = 0;
    v1 = a1 + 4;
    v2 = *(uint32_u *)a1;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 4;
    v4 = *(uint32_u *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 4);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint32_u *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 3) + 4) - (uint64_t)a1;
    return;
}
