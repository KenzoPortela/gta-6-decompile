#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/camera/camera_144e736d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct s_141726900_0 *sub_141726900(struct s_141726900_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    void *v1, *v6;
    struct class_14663bde0 *v2;
    struct class_146632ee0 *v3, *v4;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20;
    struct s_140283e90_0 *v7;
    struct class_14663bde0 *v14, *v21;
    struct class_14663bde0 *v18;
    uint8_t local_28[4];
    uint8_t local_24[4];

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 127;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = (uint64_t)a1;
    a1->f0x28_64 = a2;
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x48_64 = a2;
    v1 = (void *)a1 + 184;
    a1->f0x50_64 = (uint64_t)&a1->f0x50_64;
    a1->f0x58_64 = (uint64_t)&a1->f0x50_64;
    a1->f0x60_64 = (uint64_t)&a1->f0x60_64;
    a1->f0x68_64 = (uint64_t)&a1->f0x60_64;
    *(v256_u *)&a1->f0x70_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    a1->f0xa1_8 = 0;
    a1->f0xa2_8 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)((void *)a1 + 176) = v_eq32x4(xmm1, xmm1);
    a1->f0xc0_64 = (uint64_t)a1;
    a1->f0xc8_64 = (uint64_t)v1;
    a1->f0xd0_64 = (uint64_t)v1;
    *(v256_u *)((void *)a1 + 280) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0xd8_64 = v256(0, 0, 0, 0);
    a1->f0x138_64 = 1;
    a1->f0x140_64 = 0;
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = (struct class_146632ee0 *)v2->vt->vf10__purecall(v2, 56, 0, (void *)a1 + 96);
    v3->f0x8_32 = 1;
    v3->vt = (void *)&g_146632ee0;
    sub_141724520((void *)v3 + 16);
    v3->f0x30_64 = (uint64_t)a1;
    v4 = (struct class_146632ee0 *)a1->f0x78_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    a1->f0x78_64 = (uint64_t)v3;
    v5 = sub_144e73670();
    a1->f0x30_64 = v5;
    sub_144e736d0(a1, v5);
    a1->f0xa0_8 = 0;
    v6 = (void *)a1->f0x28_64;
    v7 = (struct s_140283e90_0 *)VCALL(v6, 10)(v6, 128, 0);
    if (v7 != NULL) {
        v8 = a1->f0x138_64;
        v9 = a1->f0x28_64;
        a1->f0x138_64 = v8 + 1;
        sub_140283e90(v7, a1, v9, v8);
    }
    v10 = a1->f0xe0_64;
    v11 = a1->f0xe8_64;
    v12 = v10 + 1;
    if (v10 == -1) {
        v13 = a1->f0xd8_64;
        if (((v11 >= v12) | (v11 >> 1 <= v12)) != 0) goto L_b6;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_14abcc310;
            v15 = 0;
            v16 = 0;
            v13 = v14->vt->vf11__purecall(v14, v13, v15);
            goto L_b11;
        }
        v17 = (uint64_t)local_28;
        v18 = *(ptr_u *)&g_14abcc310;
        v19 = 0;
        v16 = 0;
    } else {
        if (v11 >= v12) {
            v13 = a1->f0xd8_64;
            goto L_b6;
        }
        v13 = a1->f0xd8_64;
        v20 = (v12 >> 2) + v12;
        if (v11 >= v20) goto L_b6;
        v16 = (v20 + 7) & 0xfffffffffffffff8;
        v19 = v16 << 3;
        if (v13 != 0) {
            v21 = *(ptr_u *)&g_14abcc310;
            v13 = v21->vt->vf11__purecall(v21, v13, v19);
            goto L_b11;
        }
        v17 = (uint64_t)local_24;
        v18 = *(ptr_u *)&g_14abcc310;
    }
    *(uint32_u *)v17 = 2;
    v13 = v18->vt->vf14__purecall(v18, (void *)a1 + 216, v19, v17);
L_b11:
    a1->f0xd8_64 = v13;
    a1->f0xe8_64 = v16;
L_b6:
    a1->f0xe0_64 = v12;
    *(ptr_u *)(v13 + (v12 << 3) - 8) = v7;
    a1->f0x70_64 = *(uint64_u *)a1->f0xd8_64;
    return a1;
}
