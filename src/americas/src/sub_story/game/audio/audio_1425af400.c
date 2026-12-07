#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425af400.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/audio/audio_141f8cb00.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f60.h"
#include "americas/src/sub_story/game/audio/audio_145cb3380.h"
#include "americas/src/sub_story/game/audio/audio_145eb6570.h"

void sub_1425af400(void)
{
    struct class_14618dfd0 *v1;
    uint64_t v2, v3, v5, v6, v9;
    void *v4, *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14764fb90;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_64;
    if (v2 != v1->f0x20_64) {
        v3 = 0;
        do {
            if ((int64_t)v3 >= (int32_t)v2) goto continue_b7;
            if (!((*(uint32_u *)(v1->f0x40_64 + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b7;
            v4 = (void *)v1->f0x10_64;
            if (v4 != NULL) {
                v5 = v1->f0x28_64;
                v6 = v5 * v3;
                v7 = v4 + v6;
                v8 = v6 / v5;
                sub_144ea5b80(v1, v7);
                v9 = v1->f0x40_64 + ((uint64_t)(v8 >> 5) << 2);
                *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, (uint8_t)v8 & 0x1f);
                v1 = *(ptr_u *)&g_14764fb90;
            }
        continue_b7:
            v2 = v1->f0x18_64;
            v3 = v3 + 1;
        } while (v2 - v1->f0x20_64 > v3);
    }
    v1->vt->vf0_deleting_dtor(v1, 1);
    *(uint64_u *)&g_14764fb90 = 0;
    return;
}

void sub_1425af4c0(void)
{
    v256_t v1;

    sub_145cb3380();
    sub_145eb6570();
    sub_145bd6f60(*(uint8_t *)(*(uint64_u *)&g_14a924088 + 5440));
    memset(&g_14764e9b8, (__clobbered_rdx & 0xffffffffffffff00) | 255, 360);
    memset(&g_14764eb20, 0, 1440);
    v1 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
    *(v256_u *)&g_14764f0c0 = v_eq32x8(v1, v1);
    *(v256_u *)&g_14764f0e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f100 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f120 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f140 = v256(0, 0, 0, 0);
    sub_141bc0a90(&g_14764e900, &g_14764fbe0, 49, &g_1461ff1f0, 282, 0);
    sub_141bc0a90(&g_14764e880, &g_14764fba0, 6, &g_1461ff430, 24, 0);
    sub_141b08270(&g_14764e880, &g_14764e900);
    sub_141bc0a90(&g_14764fb08, &g_14764fba0, 6, &g_1461ff430, 24, 0);
    sub_141b08270(&g_14764fb08, &g_14764e900); return;
}

void sub_1425af600(void)
{
    uint64_t v1, v2;
    uint16_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    sub_1425af400();
    v1 = 0;
    do {
        v2 = (v1 << 1) + (uint64_t)g_14764e9b8;
        v3 = *(uint16_u *)v2;
        if (v3 != 0xffff) {
            sub_144e59e70(*(uint64_u *)&g_14a923120, v3);
            *(uint16_u *)v2 = 0xffff;
            *(uint64_u *)(g_14764eb20 + (v1 << 3)) = 0;
        }
        v1 = v1 + 1;
    } while (v1 != 180);
    v4 = *(uint16_u *)&g_14764f0c0;
    if (v4 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v4);
        *(uint16_u *)&g_14764f0c0 = 0xffff;
        *(uint64_u *)&g_14764f0e0 = 0;
    }
    v5 = *(uint16_u *)&g_14764f0c2;
    if (v5 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v5);
        *(uint16_u *)&g_14764f0c2 = 0xffff;
        *(uint64_u *)&g_14764f0e8 = 0;
    }
    v6 = *(uint16_u *)&g_14764f0c4;
    if (v6 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v6);
        *(uint16_u *)&g_14764f0c4 = 0xffff;
        *(uint64_u *)&g_14764f0f0 = 0;
    }
    v7 = *(uint16_u *)&g_14764f0c6;
    if (v7 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v7);
        *(uint16_u *)&g_14764f0c6 = 0xffff;
        *(uint64_u *)&g_14764f0f8 = 0;
    }
    v8 = *(uint16_u *)&g_14764f0c8;
    if (v8 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v8);
        *(uint16_u *)&g_14764f0c8 = 0xffff;
        *(uint64_u *)&g_14764f100 = 0;
    }
    v9 = *(uint16_u *)&g_14764f0ca;
    if (v9 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v9);
        *(uint16_u *)&g_14764f0ca = 0xffff;
        *(uint64_u *)&g_14764f108 = 0;
    }
    v10 = *(uint16_u *)&g_14764f0cc;
    if (v10 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v10);
        *(uint16_u *)&g_14764f0cc = 0xffff;
        *(uint64_u *)&g_14764f110 = 0;
    }
    v11 = *(uint16_u *)&g_14764f0ce;
    if (v11 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v11);
        *(uint16_u *)&g_14764f0ce = 0xffff;
        *(uint64_u *)&g_14764f118 = 0;
    }
    v12 = *(uint16_u *)&g_14764f0d0;
    if (v12 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v12);
        *(uint16_u *)&g_14764f0d0 = 0xffff;
        *(uint64_u *)&g_14764f120 = 0;
    }
    v13 = *(uint16_u *)&g_14764f0d2;
    if (v13 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v13);
        *(uint16_u *)&g_14764f0d2 = 0xffff;
        *(uint64_u *)&g_14764f128 = 0;
    }
    v14 = *(uint16_u *)&g_14764f0d4;
    if (v14 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v14);
        *(uint16_u *)&g_14764f0d4 = 0xffff;
        *(uint64_u *)&g_14764f130 = 0;
    }
    v15 = *(uint16_u *)&g_14764f0d6;
    if (v15 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v15);
        *(uint16_u *)&g_14764f0d6 = 0xffff;
        *(uint64_u *)&g_14764f138 = 0;
    }
    v16 = *(uint16_u *)&g_14764f0d8;
    if (v16 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v16);
        *(uint16_u *)&g_14764f0d8 = 0xffff;
        *(uint64_u *)&g_14764f140 = 0;
    }
    v17 = *(uint16_u *)&g_14764f0da;
    if (v17 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v17);
        *(uint16_u *)&g_14764f0da = 0xffff;
        *(uint64_u *)&g_14764f148 = 0;
    }
    v18 = *(uint16_u *)&g_14764f0dc;
    if (v18 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v18);
        *(uint16_u *)&g_14764f0dc = 0xffff;
        *(uint64_u *)&g_14764f150 = 0;
    }
    v19 = *(uint16_u *)&g_14764f0de;
    if (v19 != 0xffff) {
        sub_144e59e70(*(uint64_u *)&g_14a923120, v19);
        *(uint16_u *)&g_14764f0de = 0xffff;
        *(uint64_u *)&g_14764f158 = 0;
    }
    sub_141bc0910(&g_14764e900);
    sub_141bc0910(&g_14764e880);
    sub_141bc0910(&g_14764fb08); return;
}
