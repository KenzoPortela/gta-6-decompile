#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458676a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

void sub_1458676a0(uint64_t a1, struct s_1458676a0_1 *a2, struct s_1458676a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1458676a0_33 *v1;
    struct s_1458676a0_32 *v2;

    v1 = (struct s_1458676a0_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    v2 = (struct s_1458676a0_32 *)a3->f0x10_64;
    sub_1458676d0(v2->f0x40_64, v2->f0x88_64, v1->f0x10_64, v1->f0x30_64); return;
}

void sub_1458676d0(struct s_1458676d0_0 *a1, struct s_1458676d0_1 *a2, struct s_1458676d0_2 *a3, struct s_1458676d0_3 *a4)
{
    struct s_1458676d0_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a3 == NULL || a4 == NULL), 0)) {
        sub_1417f52e0(local_20, 2007, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_20);
        v1 = *(ptr_u *)&local_20[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a3->f0x88_64 != 0) {
        if (a4->f0x88_64 != 0) {
            v3 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v4 = VCALL(v3, 5)(v3);
            sub_145867780(*(uint64_u *)((v4 == 0 ? v4 : v4 - 72) + 24), a3->f0x88_64, a4->f0x88_64); return;
        }
    }
    return;
}

uint64_t sub_145867780(struct s_145867780_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xe0_64;
    v3 = sub_1411a4610(v1, v2, a2);
    v4 = sub_1411a4610(v1, v2, a3);
    return sub_1458677e0(a1, (uint32_t)v3, (uint32_t)v4);
}

uint64_t sub_1458677e0(struct s_1458677e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_1458677e0_32 *v4;
    struct s_1458677e0_33 *v5;
    void *v6, *v8;
    struct s_140d06c40_0 *v7;
    struct s_140d06c40_0 *v9;

    v1 = a1->f0xe0_64;
    v2 = a2;
    if (v1 <= v2) {
        return v1;
    }
    v3 = a3;
    if (v1 <= v3) {
        return v1;
    }
    v1 = sub_140eb0990((void *)a1 + 216, a1, v2, v3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v1 = a1->f0xd8_64;
    v4 = *(ptr_u *)(v1 + (v2 << 4));
    v5 = *(ptr_u *)(v1 + (v3 << 4));
    if (v4 != NULL) {
        VCALL(v4, 54)(v4, 0);
        v4->f0x2c_64 = 0xffffffff;
        v1 = 0xffffffff;
    }
    if (v5 != NULL) {
        VCALL(v5, 54)(v5, 0);
        v5->f0x2c_64 = 0xffffffff;
        v1 = 0xffffffff;
    }
    a1->f0x102_8 = a1->f0x102_8 | 3;
    if ((int8_t)v4->f0x6a_8 <= -1) {
        v6 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v7 = (struct s_140d06c40_0 *)VCALL(v6, 1)(v6);
        v1 = sub_140d06c40(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 - 56);
    }
    if ((int8_t)v5->f0x6a_8 <= -1) {
        v8 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
        v9 = (struct s_140d06c40_0 *)VCALL(v8, 1)(v8);
        return sub_140d06c40(v9 == NULL ? (uint64_t)v9 : (uint64_t)v9 - 56);
    }
    return v1;
}
