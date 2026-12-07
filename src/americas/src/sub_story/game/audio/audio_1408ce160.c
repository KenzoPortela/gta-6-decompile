#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ce160.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_1408ce160(struct s_1408ce160_0 *a1, struct s_1408ce160_1 *a2)
{
    uint32_t v1, v4, v5, v12, v17;
    int32_t v2, v15;
    void *v3, *v6, *v14;
    int16_t v7, v10, v13;
    uint64_t v8, v11;
    int64_t v9, v16;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x28_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_1c = 0xffffffff;
        local_20 = 0xffffffff;
        if ((uint8_t)sub_140047dc0(a2, a1->f0x24_32, &local_1c) == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        if ((uint8_t)sub_140047dc0(a2, v1, &local_20) == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v2 = local_1c;
        v5 = (uint32_t)a1->f0x2c_8 & 1;
        v3 = (void *)a2->f0x40_64;
        v4 = local_20;
        v6 = v3 + ((int64_t)v2 << 1);
        v7 = *(uint16_u *)v6;
        if (__builtin_expect(!!(((v4 == (uint32_t)v7) | (v7 == -1)) != 0), 0)) {
            if ((uint8_t)v5 == 0 || v4 != (uint32_t)v7) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            a1->f0x10_16 = 1;
            v8 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
            v9 = (uint32_t)v2;
        } else {
            v10 = v7;
            v11 = v5;
            for (;;) {
                v12 = v11 + 1;
                v8 = v12;
                v13 = *(uint16_u *)(v3 + ((int64_t)v10 << 1));
                if (v13 == -1 || v4 == (uint32_t)v13 || (uint16_t)v11 >= 2) {
                    break;
                } else {
                    v10 = v13;
                    v11 = v8;
                }
            }
            if (__builtin_expect(!!(v4 != (uint32_t)v13), 1)) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            a1->f0x10_16 = v12;
            if ((uint8_t)v5 != 0) {
                v9 = (uint32_t)v2;
            } else {
                v9 = (uint32_t)*(int16_u *)v6;
            }
        }
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint16_t)v8 << 2) + 20) = v9;
    } else {
        v9 = sub_140047dc0(a2, a1->f0x24_32, (void *)a1 + ((uint64_t)a1->f0x10_16 << 2) + 20);
        if ((uint8_t)v9 == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v8 = a1->f0x10_16;
    }
    if ((uint16_t)v8 >= 2) {
        v14 = (void *)a2->f0x40_64;
        v15 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v8 - 1) << 2) + 24);
        v16 = (uint32_t)((uint64_t)(uint16_t)v8 - 2);
        for (;;) {
            if (v15 == 0) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            v9 = v16 - 1;
            v17 = *(int16_u *)(v14 + ((int64_t)v15 << 1));
            *(uint32_u *)((void *)a1 + (v16 << 2) + 24) = v17;
            if (v16 > 0) {
                v15 = v17;
                v16 = v9;
            } else {
                break;
            }
        }
    }
    a1->f0x12_8 = a1->f0x12_8 | 0x20;
    return 1;
}
