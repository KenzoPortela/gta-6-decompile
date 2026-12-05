#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140057f40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14335c250.h"

void sub_140057f40(struct s_14335c250_0 *a1, struct s_140057f40_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v3, v6, v7, v10, v11, v12, v13, v17;
    uint32_t v2, v9, v16;
    uint8_t v4;
    struct s_140057f40_32 *v5;
    void *v8, *v14, *v15;
    uint8_t local_58[17];

    if (a3 != 0) {
        v1 = (uint64_t)a3 << 3;
        do {
            sub_14335c250(a1, local_58, a4);
            if (*(uint8_t *)&local_58[16] == 1) {
                v2 = *(uint32_u *)&local_58[12];
                v3 = (uint64_t)(v2 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v2 & 0xf) << 3);
                *(uint32_u *)(v3 + 16) = *(uint32_u *)a4;
                *(uint32_u *)(v3 + 20) = *(uint32_u *)(a4 + 4);
            }
            a4 = a4 + 8;
            v1 = v1 - 8;
        } while (v1 != 0);
    }
    v4 = a5;
    v5 = (struct s_140057f40_32 *)sub_1400ff260(a2->f0x48_64, a2->f0x50_16, *(uint32_u *)&g_149e526b4);
    if (v5 != NULL) {
        if (v5->f0x8_16 != 0) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = (void *)(v5->f0x0_64 + v6);
                sub_14335c250(a1, local_58, v8);
                if (*(uint8_t *)&local_58[16] == 1) {
                    v9 = *(uint32_u *)&local_58[12];
                    v10 = (uint64_t)(v9 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v9 & 0xf) << 3);
                    *(uint32_u *)(v10 + 16) = *(uint32_u *)v8;
                    *(uint32_u *)(v10 + 20) = *(uint32_u *)(v8 + 4);
                }
                v7 = v7 + 1;
                v6 = v6 + 12;
            } while (v7 < v5->f0x8_16);
        }
    }
    v11 = (uint32_t)v4 << 4;
    if (*(uint16_u *)((void *)a2 + v11 + 40) == 0) {
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = (void *)a2 + (v11 | 0x20);
        v15 = (void *)(*(uint64_u *)v14 + v12);
        sub_14335c250(a1, local_58, v15);
        if (*(uint8_t *)&local_58[16] == 1) {
            v16 = *(uint32_u *)&local_58[12];
            v17 = (uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v16 & 0xf) << 3);
            *(uint32_u *)(v17 + 16) = *(uint32_u *)v15;
            *(uint32_u *)(v17 + 20) = *(uint32_u *)(v15 + 4);
        }
        v13 = v13 + 1;
        v12 = v12 + 12;
    } while (v13 < *(uint16_u *)(v14 + 8));
    return;
}
