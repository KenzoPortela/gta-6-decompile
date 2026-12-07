#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259ba30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14259ba30(void)
{
    uint16_t v1, v3, v6, v11;
    struct s_140a03670_0 *v2;
    uint64_t v4, v9, v10, v13, v14, v15, v17, v18, v22;
    struct s_14259ba30_32 *v5;
    void *v7, *v8, *v12, *v21;
    uint32_t v16, v20;
    v256_t v19;
    uint8_t local_b0[88];

    if (*(uint8_t *)&g_14ab46940 == 0) {
        v1 = *(uint16_u *)&g_14ab46950;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14ab46948;
            sub_140a03670(v2, (void *)v2 + ((uint32_t)v1 << 4), v1);
        }
        *(uint8_t *)&g_14ab46940 = 1;
    }
    v3 = *(uint16_u *)&g_14ab468f8;
    *(uint64_u *)&local_b0[32] = v3;
    if (v3 == 0) {
        return;
    }
    *(v256_u *)&local_b0[56] = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab468f0 + (v4 << 2)) << 3));
        *(uint64_u *)local_b0 = 0;
        *(uint32_u *)&local_b0[8] = 0;
        v6 = v5->f0x30_16;
        *(uint64_u *)&local_b0[24] = v6;
        if (v6 == 0) goto continue_b26;
        v7 = (void *)v5->f0x28_64;
        *(uint64_u *)&local_b0[40] = v4;
        *(uint64_u *)&local_b0[16] = 0;
        *(ptr_u *)&local_b0[48] = v5;
        v8 = v7;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        do {
            v13 = sub_140682040(&g_14ab468c0, *(uint32_u *)v8);
            if ((uint32_t)v13 == -1) goto continue_b18;
            v14 = (uint32_t)v13;
            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + (v14 << 3)) + 72) <= -1) {
                v15 = (uint64_t)v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 32;
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            }
            *(uint32_u *)v8 = v13;
            if (__builtin_expect(!!((uint16_t)v10 == v11), 0)) {
                v16 = (uint64_t)v11 + 16;
                v12 = (void *)sub_144d9c140(4, v16 << 4);
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    memcpy(v12, *(uint64_u *)&local_b0[16], (uint32_t)v11 << 4);
                }
                v17 = *(uint64_u *)&local_b0[16];
                v18 = ((uint32_t)v11 << 4) + (uint64_t)v12;
                if (v12 != NULL) {
                    *(uint64_u *)v18 = 0x3f800000ffffffff;
                    *(uint64_u *)((void *)v18 + 8) = 0x3f80000000000000;
                }
                v19 = *(v256_u *)&local_b0[56];
                *(v256_u *)(v18 + 16) = v19;
                *(v256_u *)(v18 + 48) = v19;
                *(v256_u *)(v18 + 80) = v19;
                *(v256_u *)(v18 + 112) = v19;
                *(v256_u *)(v18 + 144) = v19;
                *(v256_u *)(v18 + 176) = v19;
                *(v256_u *)(v18 + 208) = v19;
                *(uint128_u *)(v18 + 240) = trunc128_256(v19);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint16_u *)&local_b0[10] = v16;
                *(ptr_u *)local_b0 = v12;
                v10 = *(uint16_u *)&local_b0[8];
                v13 = v14;
                v5 = *(ptr_u *)&local_b0[48];
                v11 = v16;
            }
            v20 = v10 + 1;
            *(ptr_u *)&local_b0[16] = v12;
            *(uint16_u *)&local_b0[8] = v20;
            v21 = v12 + ((uint32_t)(uint16_t)v10 << 4);
            *(uint32_u *)v21 = v13;
            *(uint32_u *)(v21 + 8) = *(uint32_u *)(v7 + 8);
            *(uint32_u *)(v21 + 4) = *(uint32_u *)(v7 + 4);
            *(uint32_u *)(v21 + 12) = *(uint32_u *)(v7 + 12);
            v10 = v20;
        continue_b18:
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (*(uint64_u *)&local_b0[24] != v9);
        if (*(uint16_u *)&local_b0[24] != (uint16_t)v10) {
            sub_14259bce0(v5, local_b0);
            v11 = *(uint16_u *)&local_b0[10];
        }
        v4 = *(uint64_u *)&local_b0[40];
        if (v11 == 0) goto continue_b26;
        v22 = *(uint64_u *)local_b0;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    continue_b26:
        v4 = v4 + 1;
    } while (v4 != *(uint64_u *)&local_b0[32]);
    return;
}

void sub_14259bce0(struct s_14259bce0_0 *a1, struct s_14259bce0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10;

    if ((void *)&a1->f0x28_64 == a2) {
        return;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0x32_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x28_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x30_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x30_16 = v4;
        a1->f0x32_16 = v4;
        if (v4 == 0) {
            a1->f0x28_64 = 0;
            return;
        }
        v6 = (uint32_t)v4 << 4;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 0x3f800000ffffffff;
                *(uint64_u *)(v9 + 8) = 0x3f80000000000000;
            }
            v8 = v8 + 16;
        } while (v6 != v8);
        a1->f0x28_64 = v7;
        v4 = a1->f0x30_16;
    } else {
        v7 = a1->f0x28_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v4 << 4;
        v12 = 0;
        do {
            *(uint128_u *)(v7 + v12) = *(uint128_u *)(v10 + v12);
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    return;
}
