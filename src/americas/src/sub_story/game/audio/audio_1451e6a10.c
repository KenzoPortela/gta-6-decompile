#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/audio/audio_1403280b0.h"

int8_t sub_1451e6a10(struct s_1451e6a10_0 *a1, struct s_1451e6a10_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t v6;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 16) = a2;
    v2 = *(uint64_u *)(a2->f0x0_64 + 96);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1451e6ae0), 0)) {
        if (__builtin_expect(!!(v2 == (uint64_t)class_14667abc0__vf12), 0)) {
            v3 = class_14667abc0__vf12((struct class_14667abc0 *)a2);
        } else if (v2 != (uint64_t)class_14667aad0__vf12) {
            v3 = ((fn_t)v2)(a2);
        } else {
            v3 = class_14667aad0__vf12((struct class_14667aad0 *)a2);
        }
    } else {
        v3 = sub_1451e6ae0(a2);
    }
    a2->f0x10_64 = v3;
    v4 = ((a1->f0xb8_64 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v3 ^ v4)) * 0x9ddfea08eb382d69;
    a1->f0xb8_64 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    v6 = a2->f0x18_8;
    *(uint8_t *)((void *)a1 + v6 + 192) = v1;
    return v6;
}

int8_t sub_1451e6ae0(struct s_1451e6ae0_0 *a1)
{
    return a1->f0x18_8;
}

int32_t sub_1451e6af0(struct s_1451e6af0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (__builtin_expect(!!(v1 == (uint64_t)class_14667ab40__vf12), 0)) {
        v2 = class_14667ab40__vf12((struct class_14667ab40 *)a1);
    } else if (v1 == (uint64_t)class_14667aad0__vf12) {
        v2 = class_14667aad0__vf12((struct class_14667aad0 *)a1);
    } else if (v1 == (uint64_t)class_14667abc0__vf12) {
        v2 = class_14667abc0__vf12((struct class_14667abc0 *)a1);
    } else {
        v2 = ((fn_t)v1)(a1);
    }
    a1->f0x10_64 = v2;
    return sub_1451e6b80(a1->f0x8_64);
}

uint64_t class_14667ab40__vf12(struct class_14667ab40 *self)
{
    uint8_t local_1;

    local_1 = *(uint8_t *)(self->f0x8_64 + 212);
    return sub_1403280b0(self, &local_1);
}

int32_t sub_1451e6b80(struct s_1451e6b80_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 1;
            v5 = *(uint64_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 16) + 16);
            v6 = ((v3 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
            v3 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
            if ((uint64_t)v1 == v4) {
                a1->f0xb8_64 = v3;
                return v1;
            }
            v2 = v4;
        }
    }
    v3 = 0;
    a1->f0xb8_64 = v3;
    return v1;
}

uint64_t class_14667aad0__vf12(struct class_14667aad0 *self)
{
    struct s_1451e6c00_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1451e6c00_32 *)self->f0x60_64;
    v2 = v1->f0x1c0_64;
    v3 = ((v1->f0x1b8_64 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    return ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
}
