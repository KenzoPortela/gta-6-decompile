#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e6e0d0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_145e6e0d0(struct s_145e6e0d0_0 *a1, struct s_145e6e0d0_1 *a2)
{
    uint32_t v1, v6, v7, v12, v17;
    int64_t v2, v16;
    uint64_t v3, v11;
    uint32_t v4, v15;
    void *v5, *v8, *v14;
    int16_t v9, v10, v13;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_140047dc0(a2, a1->f0x58_32, (void *)a1 + ((uint64_t)a1->f0x10_16 << 2) + 20);
        if ((uint8_t)v2 == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v3 = a1->f0x10_16;
    } else {
        local_1c = 0xffffffff;
        local_20 = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_140047dc0(a2, a1->f0x58_32, &local_1c) == 0), 0)) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        if ((uint8_t)sub_140047dc0(a2, v1, &local_20) == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v4 = local_1c;
        v5 = (void *)a2->f0x40_64;
        v6 = local_20;
        v7 = (uint32_t)a1->f0x60_8 & 1;
        v8 = v5 + ((int64_t)v4 << 1);
        v9 = *(uint16_u *)v8;
        if (__builtin_expect(!!(v9 == -1 || v6 == (uint32_t)v9), 0)) {
            if ((uint8_t)v7 == 0 || v6 != (uint32_t)v9) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            a1->f0x10_16 = 1;
            v3 = (__clobbered_rcx & 0xffffffffffff0000) | 1;
            v2 = (uint32_t)v4;
        } else {
            v10 = v9;
            v11 = v7;
            for (;;) {
                v12 = v11 + 1;
                v3 = v12;
                v13 = *(uint16_u *)(v5 + ((int64_t)v10 << 1));
                if (v13 == -1 || v6 == (uint32_t)v13 || (uint16_t)v11 >= 15) {
                    break;
                } else {
                    v10 = v13;
                    v11 = v3;
                }
            }
            if (v6 != (uint32_t)v13) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            a1->f0x10_16 = v12;
            if ((uint8_t)v7 != 0) {
                v2 = (uint32_t)v4;
            } else {
                v2 = (uint32_t)*(int16_u *)v8;
            }
        }
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint16_t)v3 << 2) + 20) = v2;
    }
    if ((uint16_t)v3 >= 2) {
        v14 = (void *)a2->f0x40_64;
        v15 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 - 1) << 2) + 24);
        v16 = (uint32_t)((uint64_t)(uint16_t)v3 - 2);
        for (;;) {
            if (v15 == 0) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            v2 = v16 - 1;
            v17 = *(int16_u *)(v14 + ((int64_t)v15 << 1));
            *(uint32_u *)((void *)a1 + (v16 << 2) + 24) = v17;
            if (v16 > 0) {
                v15 = v17;
                v16 = v2;
            } else {
                break;
            }
        }
    }
    a1->f0x12_8 = a1->f0x12_8 | 0x20;
    return 1;
}
