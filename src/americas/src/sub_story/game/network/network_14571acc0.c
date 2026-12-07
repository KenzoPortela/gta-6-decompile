#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571acc0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"

void sub_14571acc0(struct class_1463fc300 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = a1->f0x6a0_32;
    v2 = v1 & 8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1 & 0xfffffff7;
    } else {
        v3 = v1;
    }
    v4 = v3 & 4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v3 = v3 & 0xfffffffb;
    }
    v5 = v2 | v4;
    v6 = v3 & 0x80;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v3 = v3 & 0xffffff7f;
    }
    v7 = v5 | v6;
    v8 = v3 & 0x40;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v3 = v3 & 0xffffffbf;
    }
    v9 = v7 | v8;
    v10 = v3 & 0x100;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v3 = v3 & 0xfffffeff;
    }
    v11 = v9 | v10;
    v12 = v3 & 0x1000;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v3 = v3 & 0xffffefff;
    }
    v13 = v11 | v12;
    v14 = v3 & 0x400;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v3 = v3 & 0xfffffbff;
    }
    v15 = v13 | v14;
    v16 = v3 & 0x800;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v3 = v3 & 0xfffff7ff;
    }
    v17 = v15 | v16;
    v18 = v3 & 0x2000;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v3 = v3 & 0xffffdfff;
    }
    v19 = v17 | v18;
    v20 = v3 & 0x10000;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v3 = v3 & 0xfffeffff;
    }
    v21 = v19 | v20;
    v22 = v3 & 0x20000;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v3 = v3 & 0xfffdffff;
    }
    if ((v21 | v22) != 0) {
        a1->f0x6a0_32 = v3;
    }
    return;
}
