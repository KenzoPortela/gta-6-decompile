#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d54f90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"

void sub_140d54f90(struct s_140d54f90_0 *a1, struct s_140d54f90_1 *a2)
{
    struct s_140d54f90_32 *v1;
    void *v2, *v3, *v4, *v7, *v8, *v11, *v12, *v15, *v16, *v19, *v20, *v23, *v24;
    uint16_t v5, v6, v9, v10, v13, v14, v17, v18;
    uint64_t v21, v22;
    uint32_t v25, v26;
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_1498f7fb8;
    v2 = (void *)a1 + 12;
    sub_140d553c0(v1->f0x48_64, v1->f0x50_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 8, 0, v2);
    if (a1->f0x8_32 == 0) {
        sub_140d553c0(v1->f0x58_64, v1->f0x60_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 8, 0, v2);
        if (a1->f0x8_32 == 0) {
            sub_140d553c0(v1->f0x68_64, v1->f0x70_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 8, 0, v2);
        }
    }
    v3 = (void *)a1 + 20;
    sub_140d553c0(v1->f0x78_64, v1->f0x80_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 16, 0, v3);
    if (a1->f0x10_32 == 0) {
        sub_140d553c0(v1->f0x88_64, v1->f0x90_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 16, 0, v3);
        if (a1->f0x10_32 == 0) {
            sub_140d553c0(v1->f0x98_64, v1->f0xa0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 16, 0, v3);
        }
    }
    v4 = (void *)a1 + 28;
    sub_140d553c0(v1->f0xa8_64, v1->f0xb0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 24, 0, v4);
    if (a1->f0x18_32 == 0) {
        sub_140d553c0(v1->f0xb8_64, v1->f0xc0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 24, 0, v4);
        if (a1->f0x18_32 == 0) {
            sub_140d553c0(v1->f0xc8_64, v1->f0xd0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 24, 0, v4);
        }
    }
    v5 = v1->f0x110_16;
    v6 = a2->f0x8_16;
    v7 = (void *)v1->f0x108_64;
    v8 = (void *)a2->f0x0_64;
    *(uint128_u *)local_50 = 0;
    sub_140d553c0(v7, v5, v8, v6, (void *)a1 + 32, *(uint64_u *)local_50, *(uint64_u *)&local_50[8]);
    sub_140d553c0(v1->f0x118_64, v1->f0x120_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 32, (void *)a1 + 36, 0);
    if (a1->f0x20_32 == 0 || a1->f0x24_32 == 0) {
        sub_140d553c0(v1->f0xd8_64, v1->f0xe0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 32, (void *)a1 + 36, 0);
        if (a1->f0x20_32 == 0 || a1->f0x24_32 == 0) {
            sub_140d553c0(v1->f0xe8_64, v1->f0xf0_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 32, (void *)a1 + 36, 0);
            if (a1->f0x20_32 == 0 || a1->f0x24_32 == 0) {
                sub_140d553c0(v1->f0xf8_64, v1->f0x100_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 32, (void *)a1 + 36, 0);
                if (a1->f0x20_32 == 0 || a1->f0x24_32 == 0) {
                    sub_140d553c0(v1->f0x128_64, v1->f0x130_16, a2->f0x0_64, a2->f0x8_16, (void *)a1 + 32, (void *)a1 + 36, 0);
                }
            }
        }
    }
    v9 = v1->f0x140_16;
    v10 = a2->f0x8_16;
    v11 = (void *)v1->f0x138_64;
    v12 = (void *)a2->f0x0_64;
    *(uint128_u *)local_50 = 0;
    sub_140d553c0(v11, v9, v12, v10, (void *)a1 + 40, *(uint64_u *)local_50, *(uint64_u *)&local_50[8]);
    if (a1->f0x28_32 == 0) {
        v13 = v1->f0x150_16;
        v14 = a2->f0x8_16;
        v15 = (void *)v1->f0x148_64;
        v16 = (void *)a2->f0x0_64;
        *(uint128_u *)local_50 = 0;
        sub_140d553c0(v15, v13, v16, v14, (void *)a1 + 40, *(uint64_u *)local_50, *(uint64_u *)&local_50[8]);
        if (__builtin_expect(!!(a1->f0x28_32 == 0), 0)) {
            v17 = v1->f0x160_16;
            v18 = a2->f0x8_16;
            v19 = (void *)v1->f0x158_64;
            v20 = (void *)a2->f0x0_64;
            *(uint128_u *)local_50 = 0;
            sub_140d553c0(v19, v17, v20, v18, (void *)a1 + 40, *(uint64_u *)local_50, *(uint64_u *)&local_50[8]);
        }
    }
    if (a2->f0x8_16 != 0) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)a2->f0x0_64;
            v24 = v23 + v21;
            v25 = *(uint32_u *)(v24 + 4);
            if (__builtin_expect(!!(v25 == 0x864b03ae), 0)) {
                a1->f0x0_32 = *(uint32_u *)v24;
                v23 = (void *)a2->f0x0_64;
                v26 = *(uint32_u *)(v23 + v21 + 4);
            } else {
                v26 = v25;
            }
            if (__builtin_expect(!!(v26 == 0x44d2709f), 0)) {
                a1->f0x4_32 = *(uint32_u *)(v23 + v21);
            }
            v22 = v22 + 1;
            v21 = v21 + 12;
        } while (v22 < a2->f0x8_16);
    }
    sub_140128cb0(a1);
    a1->f0x30_8 = 1;
    return;
}

void sub_140d553c0(void *a1, uint16_t a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint64_t v5, v8;
    uint32_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a2 == 0) {
        return;
    }
    if (a4 == 0) {
        return;
    }
    v4 = a1 + ((uint64_t)a2 << 2);
    v5 = (uint64_t)((uint32_t)a4 << 2) * 3;
    do {
        v6 = *(uint32_u *)a1;
        v7 = a3;
        v8 = v5;
        do {
            if (*(uint32_u *)(v7 + 4) != v6) goto continue_140d553fc;
            if (v1 != NULL) {
                if (*(uint32_u *)v1 == 0) {
                    *(uint32_u *)v1 = *(uint32_u *)v7;
                    if (v3 == NULL || *(uint32_u *)v3 != 0) {
                        return;
                    }
                    v7 = v7 + 8;
                    v2 = v3;
                    *(uint32_u *)v2 = *(uint32_u *)v7;
                    return;
                }
            }
            if (v2 == NULL || *(uint32_u *)v2 != 0) {
                return;
            }
            *(uint32_u *)v2 = *(uint32_u *)v7;
            return;
        continue_140d553fc:
            v7 = v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
        a1 = a1 + 4;
    } while (a1 != v4);
    return;
}
