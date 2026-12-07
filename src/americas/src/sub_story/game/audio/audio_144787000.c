#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

void sub_144787000(struct s_1447874e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1447874e0(a1, a2, &local_8, a3);
    return;
}

void sub_144787020(struct s_144787440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_144787440(a1, a2, &local_8, a3);
    return;
}

void sub_144787040(struct s_1447873a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1447873a0(a1, a2, &local_8, a3);
    return;
}

void sub_144787060(struct s_1447872f0_0 *a1, uint32_t a2, struct s_1447872f0_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1447872f0(a1, a2, &local_8, a3);
    return;
}

void sub_144787080(struct s_144787240_0 *a1, uint32_t a2, struct s_144787240_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_144787240(a1, a2, &local_8, a3);
    return;
}

void sub_1447870a0(struct s_144787190_0 *a1, uint32_t a2, struct s_144787190_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_144787190(a1, a2, &local_8, a3);
    return;
}

void sub_1447870c0(struct s_1447870e0_0 *a1, uint32_t a2, struct s_1447870e0_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1447870e0(a1, a2, &local_8, a3);
    return;
}

void sub_1447870e0(struct s_1447870e0_0 *a1, uint32_t a2, struct s_1447870e0_2 *a3, struct s_1447870e0_3 *a4)
{
    struct s_1447870e0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1447870e0_33 *v3;
    uint64_t v7, v8, v9;

    v1 = (struct s_1447870e0_32 *)sub_144da2d90(a1, a2, 33, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v3 = (struct s_1447870e0_33 *)a4->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v1->f0x0_32 = v5;
    v1->f0x4_32 = v6;
    if (((v6 != 0) & (v5 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v7 = sub_144da2ee0(v1);
    if (v7 != 0) {
        v8 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_144787190(struct s_144787190_0 *a1, uint32_t a2, struct s_144787190_2 *a3, struct s_144787190_3 *a4)
{
    struct s_144787190_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144787190_32 *)sub_144da2d90(a1, a2, 25, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x18_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (((v4 != 0) & (v3 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_144787240(struct s_144787240_0 *a1, uint32_t a2, struct s_144787240_2 *a3, struct s_144787240_3 *a4)
{
    struct s_144787240_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_144787240_33 *v3;
    uint64_t v7, v8, v9;

    v1 = (struct s_144787240_32 *)sub_144da2d90(a1, a2, 23, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v3 = (struct s_144787240_33 *)a4->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v1->f0x0_32 = v5;
    v1->f0x4_32 = v6;
    if (((v6 != 0) & (v5 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v7 = sub_144da2ee0(v1);
    if (v7 != 0) {
        v8 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_1447872f0(struct s_1447872f0_0 *a1, uint32_t a2, struct s_1447872f0_2 *a3, struct s_1447872f0_3 *a4)
{
    struct s_1447872f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_1447872f0_32 *)sub_144da2d90(a1, a2, 21, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (((v4 != 0) & (v3 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_1447873a0(struct s_1447873a0_0 *a1, uint32_t a2, struct s_1447873a0_2 *a3, uint32_t a4)
{
    struct s_1447873a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1447873a0_32 *)sub_144da2d90(a1, a2, 16, 4);
    v1->f0x10_32 = a4;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_144787440(struct s_144787440_0 *a1, uint32_t a2, struct s_144787440_2 *a3, uint32_t a4)
{
    struct s_144787440_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144787440_32 *)sub_144da2d90(a1, a2, 14, 4);
    v1->f0x10_32 = a4;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_1447874e0(struct s_1447874e0_0 *a1, uint32_t a2, struct s_1447874e0_2 *a3, uint32_t a4)
{
    struct s_1447874e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1447874e0_32 *)sub_144da2d90(a1, a2, 8, 4);
    v1->f0x10_32 = a4;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v1->f0x0_32 = v2;
    v1->f0x4_32 = v3;
    if (((v3 != 0) & (v2 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v4 = sub_144da2ee0(v1);
    if (v4 != 0) {
        v5 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
        v6 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v6 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    }
    return;
}
