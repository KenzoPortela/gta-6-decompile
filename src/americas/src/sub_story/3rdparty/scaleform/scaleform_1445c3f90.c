#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3f90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f1af40.h"

void sub_1445c3f90(struct s_1445c3f90_0 *a1, uint64_t a2, struct s_1445c3f90_2 *a3, void *a4)
{
    uint64_t v1, v8, v10;
    struct s_1445c3f90_32 *v2;
    void *v3, *v5, *v7, *v11, *v12, *v14, *v15;
    struct class_14663f008 *v4;
    struct class_14663f008 *v6;
    struct class_14663bde0 *v9;
    uint8_t v13, v16;
    struct class_14663f008 *v17;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[56];

    sub_140eab1f0(a1);
    v1 = sub_140ebac40(a1);
    if ((uint32_t)v1 == 0) {
        return;
    }
    *(uint64_u *)&local_c8[8] = 0;
    v2 = (struct s_1445c3f90_32 *)a1->f0x38_64;
    VCALL(v2, 4)(v2, (uint32_t)v1, local_c8);
    v3 = *(ptr_u *)(a1->f0x28_64 + 40);
    v4 = (struct class_14663f008 *)VCALL(v3, 10)(v3, 80, 0);
    v4->f0x8_32 = 1;
    v4->vt = (void *)&g_14663f008;
    v5 = (void *)v4 + 32;
    *(uint128_u *)((void *)v4 + 16) = 0;
    sub_14538eaf0(v5);
    v4->f0x40_32 = 0xffffffff;
    v4->f0x44_16 = 0;
    v4->f0x46_8 = 0;
    v6 = *(ptr_u *)&local_c8[8];
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    *(ptr_u *)&local_c8[8] = v4;
    *(v256_u *)local_98 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), *(v256_u *)a4);
    sub_14538eaf0(local_b8);
    sub_140283d50(local_b8, local_98);
    *(v256_u *)v5 = *(v256_u *)local_b8;
    v7 = (void *)a3->f0x18_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, local_98)   == 0) {
        if (a1->f0x30_64 == 0) {
            v8 = *(uint64_u *)&local_c8[8] + 16;
        } else {
            v9 = *(ptr_u *)&g_14abcc310;
            v10 = v9->vt->vf15__purecall(v9, a1);
            *(uint32_u *)local_78 = 3;
            *(uint64_u *)&local_78[8] = v10;
            *(uint64_u *)&local_78[16] = 0x100000001;
            *(v256_u *)&local_78[24] = v256(0, 0, 0, 0);
            v11 = (void *)a1->f0x30_64;
            v12 = (void *)VCALL(v11, 4)(v11, local_78, a3->f0x18_64);
            v8 = *(uint64_u *)&local_c8[8] + 16;
            if (v12 != NULL) {
                VCALL(v12, 1)(v12);
                v13 = 0;
                goto L_b12;
            }
        }
        v12 = NULL;
        v13 = 1;
    } else {
        v12 = (void *)a3->f0x18_64;
        if (v12 == NULL) {
            v8 = *(uint64_u *)&local_c8[8] + 16;
            v12 = NULL;
            v13 = 1;
        } else {
            VCALL(v12, 1)(v12);
            v8 = *(uint64_u *)&local_c8[8] + 16;
            VCALL(v12, 1)(v12);
            v13 = 0;
        }
    }
L_b12:
    v14 = *(ptr_u *)v8;
    if (v14 != NULL) {
        VCALL(v14, 2)(v14);
    }
    *(ptr_u *)v8 = v12;
    v15 = *(ptr_u *)&local_c8[8];
    v16 = (uint8_t)((uint32_t)a2 << 3) & 0x1f;
    *(uint8_t *)(v15 + 68) = lshr32(0x1000100, v16);
    *(uint8_t *)(v15 + 69) = lshr32(257, v16);
    sub_145f1af40(*(uint64_u *)(a1->f0x38_64 + 48), (uint32_t)v1, local_c8);
    if (v13 == 0) {
        VCALL(v12, 2)(v12);
    }
    v17 = *(ptr_u *)&local_c8[8];
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    return;
}
