#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14540f370.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_14540f370(struct s_14540f370_0 *a1, struct s_14540f370_1 *a2)
{
    uint32_t v1, v4, v5, v12, v17;
    int32_t v2, v15;
    void *v3, *v6, *v14;
    uint16_t v7, v10, v13;
    uint64_t v8, v11;
    int64_t v9, v16;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_1c = 0xffffffff;
        local_20 = 0xffffffff;
        if ((uint8_t)sub_140047dc0(a2, a1->f0x38_32, &local_1c) == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        if ((uint8_t)sub_140047dc0(a2, v1, &local_20) == 0) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v2 = local_1c;
        v3 = (void *)a2->f0x40_64;
        v4 = local_20;
        v5 = (uint32_t)a1->f0x40_8 & 1;
        v6 = v3 + ((int64_t)v2 << 1);
        v7 = *(uint16_u *)v6;
        if (__builtin_expect(!!(v7 == -1 || v4 == (uint32_t)v7), 0)) {
            if (__builtin_expect(!!((uint8_t)v5 == 0 || v4 != (uint32_t)v7), 1)) {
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
                if (v13 == -1 || v4 == (uint32_t)v13 || (uint16_t)v11 >= 7) {
                    break;
                } else {
                    v10 = v13;
                    v11 = v8;
                }
            }
            if (v4 != (uint32_t)v13) {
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
        v9 = sub_140047dc0(a2, a1->f0x38_32, (void *)a1 + ((uint64_t)a1->f0x10_16 << 2) + 20);
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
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
            if (__builtin_expect(!!(v16 > 0), 0)) {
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
