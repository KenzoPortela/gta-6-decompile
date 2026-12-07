#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225d420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/control/control_145813cc0.h"
#include "americas/src/sub_story/game/audio/audio_1458214c0.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"
#include "americas/src/sub_story/game/network/network_145abec00.h"
#include "americas/src/sub_story/game/system/system_145eaf2c0.h"

void sub_14225d420(struct s_14225d420_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v15, v16;
    void *v2, *v10;
    struct s_14225d420_32 *v5;
    int32_t v9;
    uint64_t v11;
    float v12, v14;
    struct s_14225d420_33 *v13;

    v1 = a1->f0x143c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 712;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x1440_64 + ((uint64_t)v3 << 3));
        if (v5->f0x50_8 != 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5)   == 1) goto continue_b5;
        v6 = v5->f0x48_32;
        if (!((a1->f0x1454_32 >> (v6 & 0x1f)) & 1)) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_1458214c0(v2, v6) != 0), 0)) {
            v7 = v5->f0x48_32;
            if ((uint8_t)sub_14225d590(v7) == 0) goto continue_b5;
            sub_14225d5b0(a1, v7);
            v4 = v4 - 1;
            v3 = v3 - 1;
        }
        v8 = v5->f0x48_32;
        if ((uint8_t)sub_145eaf2c0(a1->f0x13ec_32, a1->f0x13f0_32, v8) != 0) goto continue_b5;
        if (v8 == 11) {
            v9 = a1->f0x1458_32;
            if (v9 >= 1) {
                v10 = (void *)a1->f0x1440_64;
                v11 = (uint64_t)v3 - 1;
                for (;;) {
                    if ((int32_t)v11 < 0) {
                        v12 = 0.0f;
                        break;
                    }
                    v13 = *(ptr_u *)(v10 + ((uint64_t)((uint32_t)v11 & 0x7fffffff) << 3));
                    if (v13->f0x48_32 == 11) {
                        v12 = as_f32(v13->f0x4c_32);
                        break;
                    }
                    v11 = v11 - 1;
                }
                v14 = v5->f0x4c_f32;
                if (v14 > 4.0f) {
                    v15 = 0x40800000;
                    v5->f0x4c_32 = v15;
                    a1->f0x1458_32 = v9 - 1;
                } else {
                    if (v12 > v14) {
                        v5->f0x4c_f32 = v12;
                    }
                    a1->f0x1458_32 = v9 - 1;
                }
            }
        }
        sub_145abec00(v5);
        sub_145813cc0(v2, v5);
        v5->f0x50_8 = 1;
        sub_141bc33c0(a1, v5, 3 - (uint32_t)((a1->f0x1454_32 >> (v5->f0x48_32 & 0x1f)) & 1));
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5->f0x48_32 << 2) + 648) = v5->f0x30_32;
        return;
    continue_b5:
        v16 = v3 + 1;
        v3 = v16;
    } while (v3 < v4);
    return;
}

uint64_t sub_14225d590(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)416 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 9));
}

uint64_t sub_14225d5b0(struct s_14225d5b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v9, *v10;
    uint64_t v3, v4;
    struct s_14225d5b0_32 *v5;
    int32_t v6;
    uint64_t local_20;

    v1 = a1->f0x143c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1->f0x1440_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        local_20 = (uint64_t)v5;
        if (v5->f0x48_32 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    if (a2 == 11 && v5->f0x50_8 == 0) {
        v6 = a1->f0x1458_32;
        if (v6 >= 1) {
            a1->f0x1458_32 = v6 - 1;
        }
    }
    sub_141bc33c0(a1, v5, 4);
    if (__builtin_expect(!!(v5->f0x50_8 == 1), 0)) {
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5->f0x48_32 << 2) + 592) = v5->f0x30_32 + 1;
        sub_14588d9b0((void *)a1 + 712, &local_20);
        v5 = (struct s_14225d5b0_32 *)local_20;
    }
    v7 = (void *)a1->f0x1440_64;
    v8 = v7 + v4;
    v9 = v8 + 8;
    v10 = (void *)memmove(v8, v9, v7 + ((uint64_t)a1->f0x143c_32 << 3) - (uint64_t)v9);
    a1->f0x143c_32 = a1->f0x143c_32 - 1;
    if (v5 != NULL) {
        v10 = (void *)VCALL(v5, 0)(v5, 1);
    }
    return (uint64_t)v10;
}
