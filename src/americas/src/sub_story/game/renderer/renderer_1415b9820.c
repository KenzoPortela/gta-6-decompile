#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9820.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"

void sub_1415b9820(struct s_1415b9820_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v14, v19, v21, v27, v32, v37;
    void *v2, *v3, *v12, *v13, *v15, *v16, *v25, *v26, *v28, *v31, *v33, *v36, *v38;
    uint64_t v4, v7, v9, v10, v11, v17, v20, v22, v23, v24, v29, v30, v34, v35, v39, v40;
    uint8_t v5, v18;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab77bd8;
        v4 = (uint64_t)v1 << 1;
        v5 = (uint8_t)a2 & 0x1f;
        v6 = rol32(0xfffffffe, v5);
        v7 = a2 >> 5;
        v8 = shl32(1, v5);
        v9 = 0;
        for (;;) {
            v10 = v9 + 2;
            v11 = (uint64_t)*(uint16_u *)(v2 + v9) * 352 + (uint64_t)v3 + (v7 << 2);
            v12 = (void *)(v11 + 312);
            *(uint32_u *)v12 = *(uint32_u *)v12 | v8;
            v13 = (void *)(v11 + 320);
            *(uint32_u *)v13 = *(uint32_u *)v13 & v6;
            if (v4 == v10) break;
            v9 = v10;
        }
    }
    v14 = a1->f0x24_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1->f0x28_64;
        v16 = *(ptr_u *)&g_14ab77bd8;
        v17 = (uint64_t)v14 << 1;
        v18 = (uint8_t)a2 & 0x1f;
        v19 = rol32(0xfffffffe, v18);
        v20 = a2 >> 5;
        v21 = shl32(1, v18);
        v22 = 0;
        for (;;) {
            v23 = v22 + 2;
            v24 = (uint64_t)*(uint16_u *)(v15 + v22) * 352 + (uint64_t)v16 + (v20 << 2);
            v25 = (void *)(v24 + 312);
            *(uint32_u *)v25 = *(uint32_u *)v25 & v19;
            v26 = (void *)(v24 + 320);
            *(uint32_u *)v26 = *(uint32_u *)v26 | v21;
            if (v17 == v23) break;
            v22 = v23;
        }
    }
    v27 = a1->f0x44_32;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = (void *)a1->f0x48_64;
        v29 = (uint64_t)v27 << 1;
        v30 = 0;
        for (;;) {
            v31 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v28 + v30) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_1410e6e90(v31, a2, 1);
            sub_1410e6e60(v31, a2, 0);
            v30 = v30 + 2;
            if (v29 == v30) break;
        }
    }
    v32 = a1->f0x54_32;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = (void *)a1->f0x58_64;
        v34 = (uint64_t)v32 << 1;
        v35 = 0;
        for (;;) {
            v36 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v33 + v35) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_1410e6e90(v36, a2, 0);
            sub_1410e6e60(v36, a2, 1);
            v35 = v35 + 2;
            if (v34 == v35) break;
        }
    }
    v37 = a1->f0x64_32;
    if (v37 != 0) {
        v38 = (void *)a1->f0x68_64;
        v39 = (uint64_t)v37 << 1;
        v40 = 0;
        do {
            sub_1415b9820((uint64_t)*(uint16_u *)(v38 + v40) * 152 + *(uint64_u *)&g_14ab7a0a8, a2);
            v40 = v40 + 2;
        } while (v39 != v40);
    }
    return;
}
