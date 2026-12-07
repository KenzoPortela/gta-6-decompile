#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140808c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_141a44aa0.h"
#include "americas/src/sub_story/game/animation/animation_141fef660.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_140808c10(struct s_140808c10_0 *a1, struct s_140808c10_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v14, v15, v16, v18, v19;
    uint64_t v3, v8, v9, v10, v24;
    void *v6, *v11;
    struct s_140d5dd60_0 *v7;
    uint8_t v12, v13, v17, v20, v21, v22, v23;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    v6 = (void *)a1->f0x8_64;
    v7 = (struct s_140d5dd60_0 *)sub_1453e9f20(v5, v6, a2->f0x0_32);
    if (v7 != NULL) {
        sub_141a44aa0(v7, a2->f0x4_32);
        if (a3 != 0) {
            sub_140d5dd60(v7);
        }
    } else {
        if (v5 == a1->f0x0_32) {
            sub_141fef660(a1, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v8 = a1->f0x4_32;
            v6 = (void *)a1->f0x8_64;
        } else {
            v8 = v5;
        }
        a1->f0x4_32 = v8 + 1;
        v9 = (uint32_t)v8;
        v10 = v9 << 6;
        v11 = v6 + (v10 + (v9 << 2));
        if (v6 != NULL) {
            sub_140d5de80(v11, a2->f0x0_32, a2->f0x4_32);
            v10 = __clobbered_rcx;
        }
        v12 = rol8(*(uint8_t *)(v11 + 61), 1);
        v13 = v12 & 3;
        v14 = (uint8_t)((~a2->f0x18_8 << 4) | 0xf);
        *(uint8_t *)(v11 + 60) = (uint8_t)(shl32(v14, v13 ^ 3) | lshr32(v14, (uint8_t)((((uint64_t)(uint32_t)((v10 & 0xffffffffffffff00) | v12) & 0xffffffffffffff00) | v13) + 5))) ^ v12;
        v15 = ror32(*(uint32_u *)(v11 + 40), 21);
        v16 = ror32(~a2->f0x14_32, 16);
        v17 = (uint8_t)v15 & 0xf;
        v18 = lshr32(v16, (uint8_t)((((uint64_t)v15 & 0xffffffffffffff00) | v17) + 1));
        *(uint32_u *)(v11 + 36) = ((v16 << (~v17 & 0x1f)) | v18) ^ v15;
        v19 = ror32(*(uint32_u *)(v11 + 56), 20);
        *(uint32_u *)(v11 + 52) = ror32(ror32(~a2->f0x1c_32, 16), (uint8_t)(((uint8_t)v19 & 0xf) + 3)) ^ v19;
        ((void (*)(FD_ANYARGS))sub_140d5dce0)(v11, a2->f0x8_32, (uint8_t)v18);
        v20 = rol8(*(uint8_t *)(v11 + 63), 1);
        v21 = ~a2->f0x10_8;
        v22 = rol8(*(uint8_t *)(v11 + 65), 2);
        v23 = v20 & 3;
        *(uint8_t *)(v11 + 62) = (rol8(lshr8(v21, (uint8_t)((((uint64_t)(uint32_t)((__clobbered_r9 & 0xffffffffffffff00) | v20) & 0xffffffffffffff00) | v23) + 1)), 4) | (shl8(v21, v23 ^ 7) >> 4)) ^ v20;
        *(uint8_t *)(v11 + 64) = ror8((uint8_t)((~a2->f0x24_8 << 4) | 0xf), (uint8_t)((v22 & 3) + 2)) ^ v22;
        if (a3 != 0) {
            sub_140d5dd60(v11);
        }
        sub_140d5dcc0(a1->f0x4_32, a1->f0x8_64);
    }
    if (v4 == -1) {
        v24 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v24);
    }
    sub_1408dc4a0(a1, v2, v1, v24); return;
}
