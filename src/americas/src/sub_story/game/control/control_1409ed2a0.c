#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

uint64_t sub_1409ed2a0(struct s_1409ed2a0_0 *a1)
{
    a1->f0xd8_64 = 0xfffffff0fffffff;
    return sub_1409ed2c0(a1);
}

uint64_t sub_1409ed2c0(struct s_1409ed2c0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v9, v12, v13;
    uint32_t v2, v10;
    struct s_1409ed2c0_32 *v4, *v7;
    struct s_1409ed3f0_0 *v11;

    v1 = sub_145232960(a1, 160);
    a1->f0xc0_64 = v1;
    v2 = a1->f0xa4_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (struct s_1409ed2c0_32 *)a1->f0xa8_64;
        v5 = (uint64_t)v2 * 320 + (uint64_t)v4;
        do {
            sub_1409ed3d0(v4);
            v6 = a1->f0xc0_64;
            v7 = (void *)v4 + 320;
            v8 = ((v4->f0x138_64 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v3 = v6 ^ v8;
            v9 = ((v8 >> 47) ^ v3) * 0x9ddfea08eb382d69;
            v1 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
            a1->f0xc0_64 = v1;
            v4 = v7;
        } while ((uint64_t)v4 != v5);
    }
    v10 = a1->f0xb4_32;
    if (v10 != 0) {
        v11 = (struct s_1409ed3f0_0 *)a1->f0xb8_64;
        v12 = (uint64_t)v10 << 5;
        do {
            v13 = ((sub_1409ed3f0(v11) + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v3 = ((v13 >> 47) ^ (v1 ^ v13)) * 0x9ddfea08eb382d69;
            v1 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
            a1->f0xc0_64 = v1;
            v11 = (void *)v11 + 32;
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    return v3;
}

uint64_t sub_1409ed3d0(struct s_1409ed3d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_145232960(a1, 288);
    a1->f0x138_64 = v1;
    return v1;
}

uint64_t sub_1409ed3f0(struct s_1409ed3f0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    uint32_t v2;

    v1 = sub_145232960(a1, 16);
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x18_64;
        v4 = (uint64_t)v2 << 5;
        for (;;) {
            v5 = sub_1409ed3f0(v3);
            v3 = v3 + 32;
            v6 = ((v5 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ (v1 ^ v6)) * 0x9ddfea08eb382d69;
            v1 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
            v8 = v4 - 32;
            if (v4 == 32) break;
            v4 = v8;
        }
    }
    return v1;
}
