#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void sub_141787af0(struct s_141787af0_0 *a1, struct s_141787af0_1 *a2)
{
    uint16_t v1, v3, v6, v10, v16;
    uint32_t v2, v5, v12, v14, v19;
    void *v4, *v7, *v15, *v18;
    uint64_t v8, v9, v13, v17;
    struct s_141787af0_32 *v11;

    v1 = a1->f0x80_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x78_64 + ((uint64_t)v2 << 3));
            if (__builtin_expect(!!(*(uint64_u *)v4 == 0), 0)) {
                sub_14147b9e0((void *)a1 + 120, v4);
                v2 = v2 - 1;
                v3 = a1->f0x80_16;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v3);
    }
    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x10_32 == 0), 0)) {
        a1->f0x10_32 = a2->f0x10_32;
    }
    sub_141787c70((void *)a1 + 40, (void *)a2 + 40);
    v6 = a2->f0x80_16;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = (void *)a2->f0x78_64;
    v8 = (uint32_t)v6 << 3;
    v9 = 0;
    v10 = a1->f0x80_16;
    do {
        v11 = *(ptr_u *)(v7 + v9);
        if (sub_141787c50(a1->f0x78_64, v10, v11->f0x8_32) != 0) goto continue_b9;
        v11->f0xc_8 = 1;
        v12 = a1->f0x8c_32;
        if (v12 != a1->f0x88_32) {
            v13 = v12;
        } else {
            v14 = v12 >> 1;
            ((void (*)(FD_ANYARGS))sub_1452febe0)((void *)a1 + 136, (v12 > 1 ? v14 : 1) + v12, (uint8_t)v14);
            v13 = a1->f0x8c_32;
        }
        v15 = (void *)a1->f0x90_64;
        a1->f0x8c_32 = v13 + 1;
        *(uint16_u *)(v15 + ((uint64_t)(uint32_t)v13 << 1)) = v10;
        v16 = a1->f0x80_16;
        if (v16 != a1->f0x82_16) {
            v17 = v16;
        } else {
            sub_14045f0d0((void *)a1 + 120, (uint64_t)v16 + 16, v16);
            v17 = a1->f0x80_16;
        }
        v18 = (void *)a1->f0x78_64;
        v19 = v17 + 1;
        a1->f0x80_16 = v19;
        *(ptr_u *)(v18 + ((uint64_t)(uint16_t)v17 << 3)) = v11;
        v10 = v19;
    continue_b9:
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}

void *sub_141787c50(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141787c50_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            if (v2->f0x8_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}

void sub_141787c70(struct s_141787c70_0 *a1, struct s_141787c70_1 *a2)
{
    int8_t v1, v3;
    void *v2, *v4;

    if (a1->f0x10_64 == 0) {
        a1->f0x10_64 = a2->f0x10_64;
    }
    if (a1->f0x18_32 == 0) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    v1 = a1->f0x2f_8;
    if (__builtin_expect(!!((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x28_16) == 0), 0)) {
        v2 = (void *)a2 + 32;
        sub_14047eb00((void *)a1 + 32, v2);
    }
    v3 = a1->f0x3f_8;
    if (__builtin_expect(!!((v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)a1->f0x38_16) == 0), 0)) {
        v4 = (void *)a2 + 48;
        sub_14047eb00((void *)a1 + 48, v4);
    }
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = a2->f0x40_32;
    }
    if (a1->f0x44_32 == 0) {
        a1->f0x44_32 = a2->f0x44_32;
    }
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = a2->f0x48_32;
    }
    sub_141787d50(a1, a2); return;
}

void sub_141787d50(struct s_141787d50_0 *a1, struct s_141787d50_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        a1->f0x0_32 = a2->f0x0_32;
    }
    if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
        a1->f0x8_32 = a2->f0x8_32;
    }
    if (__builtin_expect(!!(a1->f0xc_32 == 0), 1)) {
        a1->f0xc_32 = a2->f0xc_32;
    }
    return;
}
