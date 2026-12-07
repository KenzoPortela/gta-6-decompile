#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409eab60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233bd80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t sub_144f3f640(struct s_144f3f640_0 *a1)
{
    int64_t v1;
    uint32_t v2, v8;
    struct s_144f3f640_32 *v3;
    uint64_t v4, v5;
    struct class_1465006b0 *v6;
    int32_t v7;
    uint32_t local_24;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 >= 0), 1)) {
        return (uint32_t)v1 & 0x3fffff;
    }
    v2 = (uint32_t)v1 & 0x3fffff;
    if (v2 != *(uint32_u *)&g_146ba7c30) {
        sub_1400b4480(v2);
    }
    v3 = (struct s_144f3f640_32 *)sub_144f3fad0(&local_24);
    v1 = (a1->f0x10_64 & 0xffffffffffc00000) | (local_24 & 0x3fffff);
    a1->f0x10_64 = v1;
    if (a1->f0x4_32 == 0) {
        a1->f0x10_64 = (uint64_t)v1 & 0x7fffffffffffffff;
        return (uint32_t)v1 & 0x3fffff;
    }
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = ((struct class_1465006b0 *)(*(ptr_u *)(a1->f0x8_64 + v5)));
        if ((v6->f0x18_8 & 2) != 0) {
            sub_144f3f7b0(v6);
            v6 = ((struct class_1465006b0 *)(*(ptr_u *)(a1->f0x8_64 + v5)));
        }
        v7 = v6->f0x14_32;
        if (v7 < 0) goto continue_144f3f6ee;
        v8 = v6->f0x10_32;
        if (v8 > 23) goto continue_144f3f6ee;
        switch ((uint64_t)v8) {
        case 0:
            v3->f0x0_16 = v7;
            break;
        case 1:
            v3->f0x2_16 = v7;
            break;
        case 2:
            v3->f0x2e_16 = v7;
            break;
        case 3:
            v3->f0x28_16 = v7;
            break;
        case 4:
            v3->f0x20_16 = v7;
            break;
        case 5:
            v3->f0x6_16 = v7;
            break;
        case 6:
            v3->f0x8_16 = v7;
            break;
        case 7:
            v3->f0xa_16 = v7;
            break;
        case 8:
            v3->f0xc_16 = v7;
            break;
        case 9:
            v3->f0xe_16 = v7;
            break;
        case 10:
            v3->f0x4_16 = v7;
            break;
        case 11:
            v3->f0x10_16 = v7;
            break;
        case 12:
            v3->f0x12_16 = v7;
            break;
        case 13:
            v3->f0x14_16 = v7;
            break;
        case 14:
            v3->f0x16_16 = v7;
            break;
        case 15:
            v3->f0x18_16 = v7;
            break;
        case 16:
            v3->f0x1a_16 = v7;
            break;
        case 17:
            v3->f0x1c_16 = v7;
            break;
        case 18:
            v3->f0x1e_16 = v7;
            break;
        case 19:
            v3->f0x22_16 = v7;
            break;
        case 20:
            v3->f0x24_16 = v7;
            break;
        case 21:
            v3->f0x26_16 = v7;
            break;
        case 22:
            v3->f0x2a_16 = v7;
            break;
        case 23:
            v3->f0x2c_16 = v7;
            break;
        default:
            __unreachable();
        }
    continue_144f3f6ee:
        v4 = v4 + 1;
    } while (v4 < a1->f0x4_32);
    v1 = a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1 & 0x7fffffffffffffff;
    return (uint32_t)v1 & 0x3fffff;
}

void sub_144f3f7b0(struct class_1465006b0 *a1)
{
    uint64_t v1, v7, v9, v10;
    uint8_t v2, v4;
    int32_t v3;
    void *v5, *v6, *v8;

    v1 = (uint64_t)a1->vt->vf3;
    if (__builtin_expect(!!(v1 == (uint64_t)class_1465009c0__vf3), 0)) {
        class_1465009c0__vf3((struct class_1465009c0 *)a1);
    } else if (v1 != (uint64_t)sub_145955790) {
        if (v1 != (uint64_t)class_1465006b0__vf3) {
            ((fn_t)v1)(a1);
        } else {
            class_1465006b0__vf3(a1);
        }
    }
    v2 = a1->f0x18_8;
    if ((v2 & 2) == 0) {
        return;
    }
    v3 = a1->f0x14_32;
    if (v3 < 0) {
        v4 = v2;
    } else {
        sub_1400b44b0((uint8_t)a1->f0x10_32, (uint32_t)v3);
        v4 = a1->f0x18_8;
    }
    v5 = (void *)sub_144f3f960(a1->f0x10_32, ((char *)((void *)a1)) + 20, v4 & 1);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)(uint64_t)a1->vt;
    v7 = *(uint64_u *)(((char *)(v6)) + 40);
    if (__builtin_expect(!!(v7 == (uint64_t)sub_1403744e0), 0)) {
        v8 = ((char *)((void *)a1)) + 32;
    } else {
        v8 = (void *)((fn_t)v7)(a1);
        v6 = (void *)(uint64_t)a1->vt;
        v7 = __clobbered_rdx;
    }
    v9 = *(uint64_u *)(((char *)(v6)) + 48);
    if (v9 == (uint64_t)sub_14233c2b0) {
        v10 = 416;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(a1, v7, 416);
    }
    memcpy(v5, v8, v10);
    a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    return;
}

void *class_146500cd0::vf5()
{
    return ((char *)((void *)this)) + 68;
}

int32_t class_146500cd0__vf6(void)
{
    return 1580;
}

void class_1465009c0__vf3(struct class_1465009c0 *self)
{
    int32_t v1;
    struct s_144f3f8c0_32 *v2;
    void *v3;
    struct s_144f3f8c0_33 *v4;

    if ((self->f0x22c_8 & 2) == 0) {
        return;
    }
    v1 = self->f0xc0_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        sub_1409eabc0((uint32_t)v1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc01c8)));
    v2 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_148fc3100));
    v3 = (void *)sub_1401377e0(v2, v2->f0x28_64);
    v4 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_148fc3100));
    self->f0xc0_32 = ((uint64_t)v3 - v4->f0x10_64) / v4->f0x28_64;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc01c8, __noarg);
    memcpy(v3, ((char *)((void *)self)) + 560, 1280);
    self->f0x22c_8 = self->f0x22c_8 & 0xfd;
    sub_1450b6bd0(((struct class_1465006b0 *)(self))); return;
}

void *sub_144f3f960(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v7, v8, v9, v11, v13, v14, v16;
    struct s_144f3f960_32 *v2;
    uint32_t v4;
    struct s_144f3f960_34 *v6;
    bool v10, v15;
    struct s_144f3f960_33 *v12, *v17;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_148f23608;
    v2 = ((struct s_144f3f960_32 *)(*(ptr_u *)v1));
    v3 = v2->f0x18_64;
    for (;;) {
        if ((~(uint32_t)v3 & 0x1ffff) != 0) goto continue_144f3f9ae;
        if (a3 != 0) {
            v4 = 0xffffffff;
            v5 = 0;
            break;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_148f237d0)));
        v6 = ((struct s_144f3f960_32 *)(*(ptr_u *)v1));
        v7 = v6->f0x18_64;
        for (;;) {
            if ((~(uint32_t)v7 & 0x1ffff) == 0) {
                v5 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f237d0)));
                break;
            }
            v5 = v6->f0x10_64 + ((uint32_t)v7 & 0x1ffff) * v6->f0x20_32;
            v8 = (*(uint32_u *)v5 & 0x1ffff) | (((v7 + 0x20000) & 0x3fffe0000) | (v7 & 0xfffffffc00000000));
            v9 = atomic_cas64((uint64_t)&v6->f0x18_64, v7, v8);
            v10 = v7 == v9;
            if (v7 == v9) {
                v11 = v6->f0x0_64 + (uint32_t)((int64_t)(v5 - v6->f0x10_64) / v6->f0x20_32);
                *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f237d0)));
                break;
            }
            v7 = v10 ? v7 : v9;
        }
        v12 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)v1));
        v4 = (int64_t)(v5 - v12->f0x10_64) / v12->f0x20_32;
        break;
    continue_144f3f9ae:
        v5 = v2->f0x10_64 + ((uint32_t)v3 & 0x1ffff) * v2->f0x20_32;
        v13 = (*(uint32_u *)v5 & 0x1ffff) | (((v3 + 0x20000) & 0x3fffe0000) | (v3 & 0xfffffffc00000000));
        v14 = atomic_cas64((uint64_t)&v2->f0x18_64, v3, v13);
        v15 = v3 == v14;
        if (__builtin_expect(!!(v3 == v14), 1)) {
            v16 = v2->f0x0_64 + (uint32_t)((int64_t)(v5 - v2->f0x10_64) / v2->f0x20_32);
            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
            v17 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)v1));
            v4 = (int64_t)(v5 - v17->f0x10_64) / v17->f0x20_32;
            break;
        }
        v3 = v15 ? v3 : v14;
    }
    *(uint32_u *)a2 = v4;
    return (void *)v5;
}

void *sub_144f3fad0(void *a1)
{
    struct s_144f3fad0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v13;
    struct s_144f3fad0_33 *v3;
    bool v8, v12;
    struct s_144f3fad0_34 *v14;

    v1 = ((struct s_144f3f960_32 *)(*(ptr_u *)&g_148f237c8));
    v2 = v1->f0x18_64;
    for (;;) {
        if ((~(uint32_t)v2 & 0x1ffff) != 0) goto continue_144f3fb0e;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148f237d0)));
        v3 = ((struct s_144f3f960_32 *)(*(ptr_u *)&g_148f237c8));
        v4 = v3->f0x18_64;
        for (;;) {
            if ((~(uint32_t)v4 & 0x1ffff) == 0) {
                v5 = 0;
                break;
            }
            v5 = v3->f0x10_64 + ((uint32_t)v4 & 0x1ffff) * v3->f0x20_32;
            v6 = (*(uint32_u *)v5 & 0x1ffff) | (((v4 + 0x20000) & 0x3fffe0000) | (v4 & 0xfffffffc00000000));
            v7 = atomic_cas64((uint64_t)&v3->f0x18_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = v3->f0x0_64 + (uint32_t)((int64_t)(v5 - v3->f0x10_64) / v3->f0x20_32);
                *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
                break;
            }
            v4 = v8 ? v4 : v7;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f237d0)));
        break;
    continue_144f3fb0e:
        v5 = v1->f0x10_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x20_32;
        v10 = (*(uint32_u *)v5 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000));
        v11 = atomic_cas64((uint64_t)&v1->f0x18_64, v2, v10);
        v12 = v2 == v11;
        if (v2 == v11) {
            v13 = v1->f0x0_64 + (uint32_t)((int64_t)(v5 - v1->f0x10_64) / v1->f0x20_32);
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            break;
        }
        v2 = v12 ? v2 : v11;
    }
    v14 = ((struct s_140f5f2e0_32 *)(*(ptr_u *)&g_148f237c8));
    *(uint32_u *)a1 = (int64_t)(v5 - v14->f0x10_64) / v14->f0x20_32;
    *(v256_u *)(v5 + 16) = *(v256_u *)&g_148fc0190;
    *(v256_u *)v5 = *(v256_u *)&g_148fc0180;
    return (void *)v5;
}

void class_1465006b0__vf3(struct class_1465006b0 *self)
{
    struct s_144f3fc40_32 *v1, *v3;
    struct s_144f3fc40_33 *v2;
    struct s_144f3fc40_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v10;

    self->f0x20_64 = 0xffffffffffffffff;
    if (self->f0x68_8 != 0) {
        return;
    }
    v1 = (struct s_144f3fc40_32 *)self->f0x70_64;
    v2 = (struct s_144f3fc40_33 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f3fc40_32 *)self->f0x70_64;
    if (v3->f0x30_8 == 2) {
        v4 = (struct s_144f3fc40_34 *)v3->f0x28_64;
        if (v4 != NULL && v4->f0xb14_16 != 16) {
            return;
        }
    }
    v5 = v2->f0x1d4_32;
    if (v5 != self->f0x3c_32) {
        return;
    }
    v6 = atomic_add32((uint64_t)&g_148f05db0, v5);
    v7 = v6 + v5;
    if ((uint64_t)v7 << 1 < *(uint64_u *)&g_148f05da0) {
        memcpy(((void *)(((uint64_t)v6 << 1) + *(uint64_u *)&g_148f05da8)), ((void *)(self->f0x40_64)), (uint64_t)v5 << 1);
        self->f0x24_32 = v6;
    }
    v8 = self->f0x2c_32;
    v9 = atomic_add32((uint64_t)&g_148f05d98, v8);
    v10 = v9 + v8;
    if ((uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10 < *(uint64_u *)&g_148f05d88) {
        memcpy(((void *)((uint64_t)v9 * 9 + (uint64_t)v9 * 18 + v9 + *(uint64_u *)&g_148f05d90)), ((void *)(self->f0x30_64)), (uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
        self->f0x20_32 = v9;
    }
    return;
}
