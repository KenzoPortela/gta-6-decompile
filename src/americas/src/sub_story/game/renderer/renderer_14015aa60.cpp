#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140153db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_140158c20.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_140a0e200.h"
#include "americas/src/sub_story/game/task/ai_140c41920.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/network/network_142059ab0.h"
#include "americas/src/sub_story/game/physics/physics_1420ae5e0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/peds/peds_1440d4820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/network/network_1456a9dd0.h"
uint64_t sub_14015aff4(FD_ANYARGS);

uint64_t sub_14015aa60(struct s_14015aa60_0 *a1, struct s_14015aa60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_1465a8b50 *)((struct class_1465a8b50 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_1465a8b50::vf2()
{
    uint64_t v1;
    void *v2;

    v1 = this->sub_140a0e500();
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v2 == NULL || *(uint8_t *)(((char *)(v2)) + 48) != 4), 1)) {
        return v1;
    }
    return sub_14015b800(v2);
}

void sub_14015aae0(struct s_14015aae0_0 *a1, uint64_t a2)
{
    struct s_14015aae0_33 *v1;
    struct s_14015aae0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 60) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 472)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab370));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_14015ab20(struct s_14015ab20_0 *a1, uint64_t a2)
{
    struct s_14015ab20_33 *v1;
    struct s_14015ab20_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 94) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 744)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafc0));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

uint64_t sub_14015ab60(struct s_14015ab60_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015ab60_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf429 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(((void *)(a3)), 65);
    if (a3 == 0 || (uint8_t)v4 != 0) {
        return v4;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab828));
    v8 = (a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, ((void *)(a3)));
    }
    return v4;
}

uint64_t sub_14015ace0(struct s_14015ace0_0 *a1, uint32_t a2, struct s_14015ace0_2 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015ace0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f4 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 12);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v4 != 0), 1)) {
        return v4;
    }
    sub_145224170(((struct s_140275110_33 *)(a3->f0x10_64)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae50));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v7, a3);
}

uint64_t sub_14015ae60(struct s_14015ae60_0 *a1, uint32_t a2, struct s_14015ae60_2 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015ae60_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf40d + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 37);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14015aff0(a3->f0xd1_8);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf08));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_14015aff0(uint8_t a1)
{
    if (a1 != 0) {
        __trap("bp");
    }
    return;
}

uint64_t sub_14015aff6(void)
{
    return sub_14015aff4();
}

uint64_t sub_14015b000(struct s_14015b000_0 *a1, struct s_14015b000_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_1465a42f0 *)((struct class_1465a42f0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_14015b050(struct s_14015b050_0 *a1, uint64_t a2)
{
    struct s_14015b050_33 *v1;
    struct s_14015b050_34 *v2;
    struct s_14015b050_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 38) {
        return;
    }
    v1 = ((struct s_14015b050_33 *)(*(ptr_u *)(a1->f0x8_64 + 296)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015b050_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf08));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015b050_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

uint64_t class_1465a42f0::vf2()
{
    void *v1, *v2, *v3, *v4, *v18;
    struct s_1412f1610_0 *v5;
    uint64_t v6, v8, v9, v11, v12, v13, v16, v17;
    struct s_14015b110_32 *v7;
    struct s_140c41920_0 *v10;
    uint8_t v14;
    uint32_t v15;
    uint8_t local_48;
    uint8_t local_40[6];
    uint8_t local_38[32];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    if (((uint32_t)28 >> (*(uint32_u *)v2 & 0x1f)) & 1) {
        v3 = ((char *)(v1)) + 238;
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
    }
    this->f0xba_8 = 0;
    this->sub_1420ae5e0();
    v4 = ((char *)(v1)) + 156;
    v5 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)v4);
    if (v5 == NULL) {
        v6 = __clobbered_rdx;
    } else {
        v5 = (struct s_1412f1610_0 *)sub_1412f1610(v5, 0x9f279f61);
        v6 = 0x9f279f61;
    }
    v7 = ((struct s_14015b110_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v7 != NULL) {
        v5 = (struct s_1412f1610_0 *)sub_144ef4040(((struct s_1400016d0_33 *)(v1)));
        if ((uint8_t)(uint64_t)v5 == 0) {
            if (__builtin_expect(!!(this->f0xcb_8 != 0), 0)) {
                local_48 = *(uint8_t *)v2 == 2;
                v8 = (v6 & 0xffffffffffffff00) | 2;
                v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v5 = (struct s_1412f1610_0 *)sub_14098cf30(((struct s_14002cd70_0 *)(v7)), v8, v9, 1, local_48);
            } else {
                v10 = (struct s_140c41920_0 *)sub_144e63d10(*(uint32_u *)v4);
                if (__builtin_expect(!!(v10 != NULL), 1)) {
                    if ((uint8_t)sub_140c41920(v10, ((struct s_14000bb40_32 *)(v7)), 2, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                        v11 = __clobbered_rdx;
                        local_48 = *(uint8_t *)v2 == 2;
                        v12 = (v11 & 0xffffffffffffff00) | 2;
                        v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v5 = (struct s_1412f1610_0 *)sub_14098cf30(((struct s_14002cd70_0 *)(v7)), v12, v13, 1, local_48);
                        goto L_b13;
                    }
                    v6 = __clobbered_rdx;
                }
                v14 = *(uint8_t *)v2;
                if ((v7->f0x1c_8 & 8) != 0) {
                    *(ptr_u *)local_38 = local_40;
                    *(ptr_u *)&local_38[8] = (void *)sub_1440d4820;
                    v15 = v7->f0x10_32;
                    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    *(uint32_u *)local_40 = v15;
                    *(uint8_t *)&local_40[4] = 0;
                    *(uint8_t *)&local_40[5] = v14 == 2;
                    v5 = (struct s_1412f1610_0 *)sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_38)));
                } else {
                    local_48 = v14 == 2;
                    v16 = (v6 & 0xffffffffffffff00) | 2;
                    v17 = 0;
                    v5 = (struct s_1412f1610_0 *)sub_14098cf30(((struct s_14002cd70_0 *)(v7)), v16, v17, 1, local_48);
                }
            }
        }
    }
L_b13:
    if (*(uint8_t *)v2 == 4) {
        v18 = ((char *)(v1)) + 257;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
    }
    return (uint64_t)v5;
}

void sub_14015b240(struct s_14015b240_0 *a1, uint64_t a2)
{
    struct s_14015b240_33 *v1;
    struct s_14015b240_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 89) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 704)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf90));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

uint64_t sub_14015b280(struct s_14015b280_0 *a1, uint32_t a2, struct s_142059ab0_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    struct s_14015b280_32 *v7;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f2 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 10);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v4 != 0), 0)) {
        return v4;
    }
    sub_142059ab0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae40));
    v4 = sub_1455060a0(v7, a3);
    if (v7->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v7, a3);
}

void sub_14015b370(struct s_14015b370_0 *a1, struct s_14015b370_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14650f3a0 *)((struct class_14650f3a0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_14015b3c0(struct s_14015b3c0_0 *a1, uint64_t a2)
{
    struct s_14015b3c0_33 *v1;
    struct s_14015b3c0_34 *v2;
    struct s_14015b3c0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 11) {
        return;
    }
    v1 = ((struct s_14015b3c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015b3c0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015b3c0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_14650f3a0::vf2()
{
    struct s_14015b470_32 *v1;
    uint32_t v2, v5;
    void *v3;
    struct s_1452d2330_0 *v4;
    uint64_t v6;

    sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)this)) + 16)));
    sub_14015b5a0(((struct s_14015b5a0_0 *)(this)));
    v1 = (struct s_14015b470_32 *)this->f0xa8_64;
    v2 = this->f0xa4_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            v4 = (struct s_1452d2330_0 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1452d2330(v4);
                    v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1452d2330_0 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = ((struct s_14015b470_32 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_14015b470_32 *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa8_64 = 0;
    this->f0xa0_32 = 0;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 176))); return;
}

uint64_t sub_14015b560(struct s_14015b560_0 *a1)
{
    void *v1;
    struct s_140d2fc30_0 *v2;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140d2fc30_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d2fc30(v2, a1);
        a1->f0x8_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_14015b5a0(struct s_14015b5a0_0 *a1)
{
    uint32_t v1, v6, v10, v11;
    void *v2, *v5;
    uint64_t v3, v4, v7, v8;
    struct s_14015b5a0_32 *v9;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        sub_1456a9dd0(((struct s_1404d7bc0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
        v4 = v4 + 16;
    } while (v3 != v4);
    v5 = (void *)a1->f0x98_64;
    v6 = a1->f0x94_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v5)) + v8 + 8)));
            if (v9 == NULL) goto continue_b10;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b10;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b10:
            v8 = v8 + 16;
        } while (v7 != v8);
        v5 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    return;
}

uint64_t sub_14015b670(struct s_14015b670_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015b670_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf408 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 32);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14015b7f0(((struct s_14015b7f0_0 *)(((char *)(a3)) + 16)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaee0));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_14015b7f0(struct s_14015b7f0_0 *a1)
{
    a1->f0x130_64 = 48;
    return;
}

uint64_t sub_14015b800(void *a1)
{
    uint32_t v1, v3, v9;
    struct s_14015b800_32 *v2;
    int32_t v4;
    uint64_t v5, v6, v8;
    void *v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499ab378)));
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_1499ab780;
    if (__builtin_expect(!!(v4 < 1), 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ab378)))));
    }
    v5 = (int64_t)v4 << 2;
    v6 = v5 + (uint64_t)g_1499ab398;
    v7 = (void *)g_1499ab398;
    while (*(uint32_u *)v7 != v1) {
        if (v5 == 4) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ab378)))));
        }
        v7 = ((char *)(v7)) + 4;
        v5 = v5 - 4;
    }
    if ((uint64_t)v7 != v6) {
        v8 = (uint64_t)v7 + 0xfffffffeb6654c68;
        if ((uint32_t)(~v8 >> 2) != 0) {
            v9 = v4 - 1;
            *(uint32_u *)&g_1499ab780 = v9;
            *(uint32_u *)(g_1499ab398 + ((int64_t)(int32_t)(uint32_t)(v8 >> 2) << 2)) = *(uint32_u *)(g_1499ab398 + ((uint64_t)v9 << 2));
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ab378)))));
}
