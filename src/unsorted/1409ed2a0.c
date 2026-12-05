#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ed2a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140539a60.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/145232960.h"

void sub_1409ed2a0(struct s_1409ed2a0_0 *a1)
{
    a1->f0xd8_64 = 0xfffffff0fffffff;
    sub_1409ed2c0(a1); return;
}

void sub_1409ed2c0(struct s_1409ed2c0_0 *a1)
{
    uint64_t v1, v5, v7, v8, v11, v12, v13;
    uint32_t v2, v9;
    struct s_1409ed2c0_32 *v3, *v4, *v6;
    struct s_1409ed3f0_0 *v10;

    v1 = sub_145232960(a1, 160);
    a1->f0xc0_64 = v1;
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = (struct s_1409ed2c0_32 *)a1->f0xa8_64;
        v4 = v3;
        do {
            sub_1409ed3d0(v4);
            v5 = a1->f0xc0_64;
            v6 = (void *)v4 + 320;
            v7 = ((v4->f0x138_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
            v1 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
            a1->f0xc0_64 = v1;
            v4 = v6;
        } while ((uint64_t)v4 != (uint64_t)v2 * 320 + (uint64_t)v3);
    }
    v9 = a1->f0xb4_32;
    if (v9 != 0) {
        v10 = (struct s_1409ed3f0_0 *)a1->f0xb8_64;
        v11 = (uint64_t)v9 << 5;
        do {
            v12 = ((sub_1409ed3f0(v10) + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ (v1 ^ v12)) * 0x9ddfea08eb382d69;
            v1 = ((v13 >> 47) ^ v13) * 0x9ddfea08eb382d69;
            a1->f0xc0_64 = v1;
            v10 = (void *)v10 + 32;
            v11 = v11 - 32;
        } while (v11 != 0);
    }
    return;
}

void sub_1409ed3d0(struct s_1409ed3d0_0 *a1)
{
    a1->f0x138_64 = sub_145232960(a1, 288);
    return;
}

uint64_t sub_1409ed3f0(struct s_1409ed3f0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = sub_145232960(a1, 16);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = a1->f0x18_64;
        v4 = (uint64_t)v2 << 5;
        for (;;) {
            v5 = ((sub_1409ed3f0(v3)   + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v6 = ((v5 >> 47) ^ (v1 ^ v5)) * 0x9ddfea08eb382d69;
            v1 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
            if (v4 == 32) break;
            v3 = v3 + 32;
            v4 = v4 - 32;
        }
    }
    return v1;
}
