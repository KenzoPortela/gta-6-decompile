#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0ec70.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"

void sub_140e0ec70(struct s_140e0ec70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v11, v14;
    uint16_t v3, v13;
    struct s_140e0ec70_33 *v5;
    struct s_140e0ec70_34 *v6;
    struct s_140e0ec70_35 *v7;
    uint32_t v8, v9;
    struct s_140e0ec70_32 *v10;
    void *v12, *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = (uint64_t)(a2 >> 16) << 3;
    v2 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v1;
    v3 = *(uint16_u *)(v2 + 2);
    v4 = (uint64_t)*(uint16_u *)(v2 + 4) << 3;
    v5 = *(ptr_u *)(a1->f0x230_64 + v4);
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 9), 0)) {
        *(uint64_u *)(a1->f0x230_64 + v4) = 0;
        sub_1404610e0(local_2c, v5->f0x5c_32);
        v6 = *(ptr_u *)(a1->f0x108_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)&local_2c[2] << 3) + 2) << 3));
        if (v6 != NULL) {
            if (v6->f0xa8_64 == 0) {
                VCALL(v5, 0)(v5, 1);
            } else {
                v6->f0xa8_64 = 0;
                VCALL(v5, 0)(v5, 1);
            }
        } else {
            VCALL(v5, 0)(v5, 1);
        }
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 10) {
        *(uint64_u *)(a1->f0x230_64 + v4) = 0;
        sub_1404610e0(local_30, v5->f0x5c_32);
        v7 = *(ptr_u *)(a1->f0x108_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)&local_30[2] << 3) + 2) << 3));
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            VCALL(v5, 0)(v5, 1);
        } else if (v7->f0xa8_64 == 0) {
            VCALL(v5, 0)(v5, 1);
        } else {
            v7->f0x140_64 = 0;
            VCALL(v5, 0)(v5, 1);
        }
    } else {
        VCALL(v5, 12)(v5, v3);
        if (((int32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   > v3) {
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5);
            if (v8 != 0) {
                v9 = v8 - 1;
                if (v9 > 7) goto L_b5;
                switch ((uint64_t)v9) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(v5->f0x20_64 + ((uint32_t)v3 << 4) + 2) << 3) + 2) = v3;
        }
    }
L_b5:
    v10 = (struct s_140e0ec70_32 *)a1->f0x2f8_64;
    v11 = v10->f0x8_64 + v1;
    *(uint16_u *)v11 = *(uint16_u *)v11 & 0xfff0;
    if (__builtin_expect(!!(v10->f0x10_16 == 0), 0)) {
        *(uint16_u *)(v11 + 4) = (uint16_t)(a2 >> 16);
        *(uint16_u *)(v11 + 2) = (uint16_t)(a2 >> 16);
        v12 = (void *)v10 + 18;
    } else {
        v13 = v10->f0x14_16;
        *(uint16_u *)(v11 + 4) = v13;
        v14 = (uint32_t)v13 << 3;
        v15 = (void *)(v11 + 2);
        *(uint16_u *)v15 = *(uint16_u *)(v10->f0x8_64 + v14 + 2);
        *(uint16_u *)(v10->f0x8_64 + v14 + 2) = (uint16_t)(a2 >> 16);
        v12 = (void *)(v10->f0x8_64 + ((uint64_t)*(uint16_u *)v15 << 3) + 4);
    }
    *(uint16_u *)v12 = (uint16_t)(a2 >> 16);
    v10->f0x14_16 = (uint16_t)(a2 >> 16);
    v10->f0x10_16 = v10->f0x10_16 + 1;
    return;
}
