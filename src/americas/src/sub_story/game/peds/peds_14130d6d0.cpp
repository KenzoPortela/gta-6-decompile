#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1424dad10.h"
#include "americas/src/sub_story/game/peds/peds_1424dad20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

struct class_14651a0e0 *class_14651a0e0::deleting_dtor(uint32_t a2)
{
    struct s_14130d6d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14130d7b0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14130d7b0(struct class_14651a0e0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_14122c390(a1);
        sub_14130da30(a1);
    }
    v1 = (struct s_1450cb0e0_0 *)a1->f0x428_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1064);
    }
    a1->f0x428_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 816)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x360_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 864);
    }
    a1->f0x360_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 752)));
    v3 = (struct s_1450cb0e0_0 *)a1->f0x320_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 800);
    }
    a1->f0x320_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 688)));
    v4 = (struct s_1450cb0e0_0 *)a1->f0x2e0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 736);
    }
    a1->f0x2e0_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 624)));
    v5 = (struct s_1450cb0e0_0 *)a1->f0x2a0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 672);
    }
    a1->f0x2a0_64 = 0;
    sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 560)));
    v6 = (struct s_1450cb0e0_0 *)a1->f0x260_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 608);
    }
    a1->f0x260_64 = 0;
    sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 344)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14130d930(struct s_14130d930_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 48, 0);
    }
    a1->f0x38_32 = 0xffffffff;
    return;
}

void sub_14130d980(struct s_14130d980_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        if (a1->f0x18_32 != 0 || a1->f0x1c_8 == 1) {
            v2 = a1->f0x0_64 + 220;
            *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
            local_30 = (uint64_t)a1;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1424dad20;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1424dad10;
        local_30 = v1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_14130da30(struct class_14651a0e0 *a1)
{
    struct s_14130da30_32 *v1;
    struct s_140c3b3d0_1 *v2;

    v1 = (struct s_14130da30_32 *)a1->f0x428_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 114) {
        v2 = (struct s_140c3b3d0_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(v1)), v2);
            v1 = (struct s_14130da30_32 *)a1->f0x428_64;
            if (v1 == NULL) {
                sub_1454d6430(((char *)((void *)a1)) + 1064, 0); return;
            }
        }
    }
    VCALL(v1, 0)(v1, 1);
    sub_1454d6430(((char *)((void *)a1)) + 1064, 0); return;
}
