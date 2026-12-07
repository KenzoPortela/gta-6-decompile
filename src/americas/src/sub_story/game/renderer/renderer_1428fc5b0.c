#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc5b0.h"

void sub_1428fc5b0(void *a1, struct s_1428fc5b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6, v9, v12, v15;
    uint32_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    memcpy(a2, a1, 272);
    v4 = a2->f0xa4_32;
    v5 = v4 - 1;
    if (v5 < 5) {
        switch ((uint64_t)v5) {
        case 0:
            a2->f0xa8_64 = 0;
            v6 = 0;
            break;
        case 1:
            a2->f0xa8_64 = a3;
            v6 = a3;
            break;
        case 2:
            a2->f0xa8_64 = a4;
            v6 = a4;
            break;
        case 3:
            a2->f0xb0_64 = v2;
            a2->f0xa8_64 = v1;
            v6 = v1;
            break;
        case 4:
            a2->f0xa8_64 = v3;
            v6 = v3;
            break;
        default:
            __unreachable();
        }
    } else {
        a2->f0xa8_64 = 0;
        v6 = 0;
    }
    if (((v4 == 0) | (v6 != 0)) == 0) {
        a2->f0x4_32 = 0;
    }
    memcpy((void *)a2 + 272, a1 + 272, 272);
    v7 = a2->f0x1b4_32;
    v8 = v7 - 1;
    if (v8 < 5) {
        switch ((uint64_t)v8) {
        case 0:
            a2->f0x1b8_64 = 0;
            v9 = 0;
            break;
        case 1:
            a2->f0x1b8_64 = a3;
            v9 = a3;
            break;
        case 2:
            a2->f0x1b8_64 = a4;
            v9 = a4;
            break;
        case 3:
            a2->f0x1c0_64 = v2;
            a2->f0x1b8_64 = v1;
            v9 = v1;
            break;
        case 4:
            a2->f0x1b8_64 = v3;
            v9 = v3;
            break;
        default:
            __unreachable();
        }
    } else {
        a2->f0x1b8_64 = 0;
        v9 = 0;
    }
    if (((v7 == 0) | (v9 != 0)) == 0) {
        a2->f0x114_32 = 0;
    }
    memcpy((void *)a2 + 544, a1 + 544, 272);
    v10 = a2->f0x2c4_32;
    v11 = v10 - 1;
    if (v11 < 5) {
        switch ((uint64_t)v11) {
        case 0:
            a2->f0x2c8_64 = 0;
            v12 = 0;
            break;
        case 1:
            a2->f0x2c8_64 = a3;
            v12 = a3;
            break;
        case 2:
            a2->f0x2c8_64 = a4;
            v12 = a4;
            break;
        case 3:
            a2->f0x2d0_64 = v2;
            a2->f0x2c8_64 = v1;
            v12 = v1;
            break;
        case 4:
            a2->f0x2c8_64 = v3;
            v12 = v3;
            break;
        default:
            __unreachable();
        }
    } else {
        a2->f0x2c8_64 = 0;
        v12 = 0;
    }
    if (((v10 == 0) | (v12 != 0)) == 0) {
        a2->f0x224_32 = 0;
    }
    memcpy((void *)a2 + 816, a1 + 816, 272);
    v13 = a2->f0x3d4_32;
    v14 = v13 - 1;
    if (v14 < 5) {
        switch ((uint64_t)v14) {
        case 0:
            a2->f0x3d8_64 = 0;
            v15 = 0;
            break;
        case 1:
            a2->f0x3d8_64 = a3;
            v15 = a3;
            break;
        case 2:
            a2->f0x3d8_64 = a4;
            v15 = a4;
            break;
        case 3:
            a2->f0x3e0_64 = v2;
            a2->f0x3d8_64 = v1;
            v15 = v1;
            break;
        case 4:
            a2->f0x3d8_64 = v3;
            v15 = v3;
            break;
        default:
            __unreachable();
        }
    } else {
        a2->f0x3d8_64 = 0;
        v15 = 0;
    }
    if (((v13 == 0) | (v15 != 0)) == 0) {
        a2->f0x334_32 = 0;
    }
    memcpy((void *)a2 + 1088, a1 + 1088, 272);
    v16 = a2->f0x4e4_32;
    v17 = v16 - 1;
    if (v17 < 5) {
        switch ((uint64_t)v17) {
        case 0:
            a2->f0x4e8_64 = 0;
            a3 = 0;
            break;
        case 1:
            a2->f0x4e8_64 = a3;
            break;
        case 2:
            a2->f0x4e8_64 = a4;
            a3 = a4;
            break;
        case 3:
            a2->f0x4f0_64 = v2;
            a2->f0x4e8_64 = v1;
            a3 = v1;
            break;
        case 4:
            a2->f0x4e8_64 = v3;
            a3 = v3;
            break;
        default:
            __unreachable();
        }
    } else {
        a2->f0x4e8_64 = 0;
        a3 = 0;
    }
    if (((v16 == 0) | (a3 != 0)) == 0) {
        a2->f0x444_32 = 0;
    }
    return;
}
