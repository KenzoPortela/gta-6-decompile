#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/bytesTotal.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/game/text/text_144d31060.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d6ace0(void *a1, struct s_144d6ace0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146740390 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_76(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146740390 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146740390 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_37(v2);
    }
    return a1;
}

uint64_t class_146740190__vf28(uint64_t a1, uint64_t a2, struct s_144d6ad80_2 *a3, uint64_t a4)
{
    struct s_144d6ad80_32 *v1;
    struct s_144d6ad80_33 *v2;
    struct s_144d6ad80_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6ad80_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d6b3b0(v1->f0x60_64, &local_20);
    v2 = (struct s_144d6ad80_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6ad80_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d6ae10(uint64_t a1, struct s_144d6ae10_1 *a2, struct s_144d6ae10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6ae10_32 *v1;

    v1 = (struct s_144d6ae10_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6b3d0(((struct s_14000b830_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d6ae30(uint64_t a1, uint64_t a2, struct s_144d6ae30_2 *a3, uint64_t a4)
{
    struct s_144d6ae30_32 *v1;
    struct s_144d6ae30_33 *v2;
    struct s_144d6ae30_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6ae30_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d6b3b0(v1->f0x68_64, &local_20);
    v2 = (struct s_144d6ae30_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6ae30_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d6aec0(uint64_t a1, struct s_144d6aec0_1 *a2, struct s_144d6aec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6aec0_32 *v1;

    v1 = (struct s_144d6aec0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6b380(((struct s_140244da0_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d6aee0(uint64_t a1, struct s_144d6aee0_1 *a2, struct s_144d6aee0_2 *a3, uint64_t a4)
{
    struct s_144d6af50_0 *v1;
    struct s_144d6aee0_33 *v2;
    struct s_144d6aee0_34 *v3;
    struct s_144d6aee0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6af50_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6af50(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d6aee0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d6aee0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d6aee0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d6af50(struct s_144d6af50_0 *a1, uint64_t a2)
{
    uint8_t v1, v5;
    uint64_t v2, v4, v15;
    struct s_144d6af50_34 *v3;
    struct s_140d3da50_0 *v6;
    struct s_144d6af50_35 *v7;
    struct s_144d6af50_36 *v8;
    struct s_144d6af50_37 *v9;
    struct s_144d6af50_38 *v10;
    struct s_144d6af50_39 *v11;
    struct s_144d6af50_40 *v12;
    struct s_144d6af50_41 *v13;
    uint32_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[16];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0;
    v1 = *(uint8_t *)g_14abcc264;
    local_188 = a2;
    local_190 = (uint64_t)a1;
    v2 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v3 = ((struct s_140bd7660_34 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint8_t *)g_14abcc264 = 1;
        v4 = 0xfffffffffffffff2;
        v5 = 137;
        do {
            *(uint8_t *)(g_14abcc273 + v4) = *(uint8_t *)(g_14abcc264 + v4) + v5;
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v4 != 0);
    }
    v6 = (struct s_140d3da50_0 *)v3->f0x218_64;
    v7 = (struct s_144d6af50_35 *)sub_140d3da50(v6, &g_14abcc265, strlen(&g_14abcc265), 0);
    local_180 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_180);
    v8 = (struct s_144d6af50_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("type")), 4, 0);
    local_130 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_130);
    v9 = (struct s_144d6af50_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("bubbles")), 7, 0);
    local_138 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_138);
    v10 = (struct s_144d6af50_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("cancelable")), 10, 0);
    local_140 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_140);
    v11 = (struct s_144d6af50_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("eventPhase")), 10, 0);
    local_148 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_148);
    v12 = (struct s_144d6af50_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("bytesLoaded")), 11, 0);
    local_150 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_150);
    v13 = (struct s_144d6af50_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v2 + 536))), ((void *)("bytesTotal")), 10, 0);
    local_158 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_158);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        v15 = (uint64_t)&local_158;
    } else {
        sub_140d0a190(v13, ((uint64_t)(&local_158)));
        v15 = __clobbered_rdx;
    }
    v16 = v12->f0x18_32;
    v12->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v12, v15);
        v15 = __clobbered_rdx;
    }
    v17 = v11->f0x18_32;
    v11->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v11, v15);
        v15 = __clobbered_rdx;
    }
    v18 = v10->f0x18_32;
    v10->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v10, v15);
        v15 = __clobbered_rdx;
    }
    v19 = v9->f0x18_32;
    v9->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v9, v15);
        v15 = __clobbered_rdx;
    }
    v20 = v8->f0x18_32;
    v8->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v8, v15);
        v15 = __clobbered_rdx;
    }
    v21 = v7->f0x18_32;
    v7->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v7, v15);
    }
    sub_144d42710(((struct class_14663e700 *)(local_190)), ((uint64_t)(local_178)), 7, ((struct s_140aa0d40_1 *)(&local_128)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_178)), &local_180, ((void *)(local_188)));
    v22 = local_68;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v23 = local_88;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v24 = local_a8;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v25 = local_c8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v26 = local_e8;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v27 = local_108;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v28 = local_128;
    if ((v28 & 0x1e) >= 10) {
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v29 = *(uint32_u *)local_178;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
        }
    }
    return;
}

int64_t sub_144d6b380(struct s_144d6b380_0 *a1, double a2)
{
    int64_t v1;

    v1 = f64_to_i64_trunc(a2);
    a1->f0x68_64 = (f64_to_i64_trunc(a2 - 9.223372036854776e18) & (v1 >> 63)) | v1;
    return v1;
}

void sub_144d6b3b0(uint64_t a1, void *a2)
{
    uint128_t v1;

    v1 = v_fsub64x2(v_shuffle32x4((uint128_t)a1, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    *(uint64_u *)a2 = v_fadd64x2(v_shuffle64x2(v1, v1, 0, 2), v_shuffle64x2(v1, v1, 1, 3));
    return;
}

int64_t sub_144d6b3d0(struct s_144d6b3d0_0 *a1, double a2)
{
    int64_t v1;

    v1 = f64_to_i64_trunc(a2);
    a1->f0x60_64 = (f64_to_i64_trunc(a2 - 9.223372036854776e18) & (v1 >> 63)) | v1;
    return v1;
}

struct class_1467288e0 *class_1467288e0::ctor_76(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_1467337d8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146740390 *class_146740390::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467337d8)));
    this->vt = ((struct class_146740390_vtbl *)((void *)&g_146740390));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_37(struct class_1467288e0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    if (*(uint8_t *)g_14abcc24c == 0) {
        *(uint8_t *)g_14abcc24c = 1;
        v1 = 0xfffffffffffffff7;
        v2 = 29;
        do {
            *(uint8_t *)(g_14abcc256 + v1) = *(uint8_t *)(g_14abcc24c + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    this->f0x50_64 = (uint64_t)&g_14abcc24d;
    this->f0x58_64 = (uint64_t)"socketData";
    return this;
}
