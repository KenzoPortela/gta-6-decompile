#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14478ca90.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

int8_t sub_14478ca90(struct s_14478ca90_0 *a1, struct s_14478ca90_1 *a2)
{
    uint32_t v1, v6, v7, v11, v15;
    uint64_t v2, v14;
    uint16_t v3;
    int32_t v4, v13;
    void *v5, *v8, *v12;
    int16_t v9, v10;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = sub_140047dc0(a2, a1->f0x20_32, (void *)a1 + ((uint64_t)a1->f0x10_16 << 2) + 20);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            a1->f0x12_8 = a1->f0x12_8 & 0xdf;
            return 0;
        }
        v3 = a1->f0x10_16;
    } else {
        local_1c = 0xffffffff;
        local_20 = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_140047dc0(a2, a1->f0x20_32, &local_1c) == 0), 1)) {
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
        v7 = (uint32_t)a1->f0x28_8 & 1;
        v8 = v5 + ((int64_t)v4 << 1);
        v9 = *(uint16_u *)v8;
        if (__builtin_expect(!!(((v6 == (uint32_t)v9) | (v9 == -1)) != 0), 0)) {
            if ((uint8_t)v7 == 0 || v6 != (uint32_t)v9) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            a1->f0x10_16 = 1;
            v3 = 1;
            v2 = (uint32_t)v4;
        } else {
            v10 = *(uint16_u *)(v5 + ((int64_t)v9 << 1));
            if (!(v10 == -1 || v6 == (uint32_t)v10 || (uint8_t)v7 != 0)) {
                if (v6 != (uint32_t)*(int16_u *)(v5 + ((int64_t)v10 << 1))) {
                    a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                    return 0;
                }
                a1->f0x10_16 = 2;
                v3 = 2;
            } else {
                if (v6 != (uint32_t)v10) {
                    a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                    return 0;
                }
                v11 = v7 + 1;
                a1->f0x10_16 = v11;
                if ((uint8_t)v7 != 0) {
                    v3 = v11;
                    v2 = (uint32_t)v4;
                    goto L_b19;
                }
                v3 = v11;
            }
            v2 = (uint32_t)*(int16_u *)v8;
        }
    L_b19:
        *(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 20) = v2;
    }
    if (v3 >= 2) {
        v12 = (void *)a2->f0x40_64;
        v13 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v3 - 1) << 2) + 24);
        v14 = (uint32_t)((uint64_t)v3 - 2);
        for (;;) {
            if (v13 == 0) {
                a1->f0x12_8 = a1->f0x12_8 & 0xdf;
                return 0;
            }
            v2 = v14 - 1;
            v15 = *(int16_u *)(v12 + ((int64_t)v13 << 1));
            *(uint32_u *)((void *)a1 + (v14 << 2) + 24) = v15;
            if (v14 > 0) {
                v13 = v15;
                v14 = v2;
            } else {
                break;
            }
        }
    }
    a1->f0x12_8 = a1->f0x12_8 | 0x20;
    return 1;
}
