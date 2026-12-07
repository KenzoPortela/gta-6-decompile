#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141280a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/network_1452d02b0.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a3b0.h"
#include "americas/src/sub_story/game/peds/peds_14574a3d0.h"

void sub_141280a90(struct s_141280a90_0 *a1, struct s_141280a90_1 *a2)
{
    uint8_t v1;

    if (a1->f0x4_32 != 0) {
        return;
    }
    if ((a1->f0xdd7_8 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141280bf0(((struct s_1400016d0_33 *)(a2->f0x8_64))) != 0), 0)) {
        v1 = (uint8_t)sub_141280d90(a1, *(uint32_u *)(a2->f0x8_64 + 156));
        if (v1 == 0) {
            sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 2312)), 0);
        }
        if ((uint8_t)sub_141280c80(a1, ((struct s_1400016d0_33 *)(a2->f0x8_64)), __noarg, __noarg) == 0) {
            a1->f0xdd0_32 = 0x1ffff;
            sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 2712)), 0);
            sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 3112)), 0);
            if (v1 == 0) {
                return;
            }
        }
        if (a1->f0xdd8_8 == 0) {
            sub_14574a3b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1920))), a2);
            a1->f0xdd5_8 = 0;
            a1->f0xdd8_8 = 1;
        }
    } else {
        sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 2312)), 0);
        sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 2712)), 0);
        sub_141280ba0(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 3112)), 0);
        a1->f0xdd0_32 = 0x1ffff;
        a1->f0xdd5_8 = 0;
    }
    return;
}

void sub_141280ba0(struct s_141280ba0_0 *a1, uint64_t a2)
{
    struct s_141280ba0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec958));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0x188_32 = v3;
    a1->f0x18d_8 = 48;
    return;
}

int8_t sub_141280bf0(struct s_141280bf0_0 *a1)
{
    uint32_t v1, v2, v6;
    struct s_141280bf0_32 *v3;
    struct s_141280bf0_33 *v4;
    struct s_141280bf0_34 *v5;

    v1 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        if (as_f32((uint32_t)sub_144ef4420()) >= 10.0f) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f862f0() != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_141280bf0_32 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe59_8 & 0x40) != 0) {
        return 0;
    }
    v4 = (struct s_141280bf0_33 *)sub_144da6540(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141280bf0_34 *)v4->f0x1080_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xc4_32;
    return v6 == 0;
}

int32_t sub_141280c80(struct s_141280c80_0 *a1, struct s_141280c80_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141280c80_32 *v1;
    struct s_141280c80_33 *v2;
    uint32_t v3, v7;
    uint64_t v4, v5;
    struct s_141280c80_34 *v6;
    uint128_t local_38;

    v1 = (struct s_141280c80_32 *)sub_1402096b0(a2, 0, 0, a4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_141280c80_33 *)sub_144eb3750(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((void *)v2 != a2), 0)) {
        if ((uint8_t)sub_145226d60(v2->f0x9c_32) == 0) {
            return 0;
        }
    }
    v3 = a2->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_14574a3d0(&local_38, v3) == 0) {
        v4 = sub_141280fa0(v1->f0x9c_32, 1);
        v5 = sub_141280fa0(v1->f0x9c_32, 2);
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0xdd0_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        sub_141280f50(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 2712)), ((void *)(v4)));
        sub_141280f50(((struct s_141280ba0_0 *)(((char *)((void *)a1)) + 3112)), ((void *)(v5)));
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_141280d90(void *a1, uint32_t a2)
{
    uint64_t v1, v10, v14, v15;
    struct s_141280d90_32 *v2;
    struct s_141280d90_33 *v3;
    struct s_141280d90_34 *v4;
    struct s_141280d90_35 *v5;
    struct s_141280d90_37 *v6;
    struct s_141280d90_38 *v7;
    uint32_t v8, v12;
    struct s_141280d90_39 *v9, *v16;
    float v11, v19;
    void *v13;
    struct s_141280d90_40 *v17, *v18;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = ((uint64_t)(sub_144f3a1d0(a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_141280d90_32 *)sub_1454739b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_141280d90_33 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0xa370096);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x2c_8 & 4) == 0) {
        return 0;
    }
    v4 = (struct s_141280d90_34 *)v2->f0x340_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141280d90_35 *)sub_145162130(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_68))->ctor_5();
    sub_14505b690(((struct class_1465eac40 *)(local_68)), ((void *)(*(uint64_u *)(v3->f0x10_64 + 16))));
    v6 = ((struct s_14005c400_32 *)(*(ptr_u *)&local_68[8]));
    sub_140019da0(v6->f0x34_32, &local_74);
    sub_140198500(v6->f0x28_64, &local_70);
    v7 = (struct s_141280d90_38 *)sub_1407bb7b0(local_70, local_74);
    v8 = ((uint64_t)&local_74 & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
    if (v7 == NULL) {
        return v8;
    }
    if (v7->f0xc_32 == 0) {
        v9 = NULL;
    } else {
        v10 = 0;
        v11 = 0.0f;
        v9 = NULL;
        do {
            v12 = v5->f0x2c_32;
            if (v12 == 0) goto continue_b16;
            v13 = (void *)v5->f0x30_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v16 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                v17 = (struct s_141280d90_40 *)v16->f0xe0_64;
                if (v17 == NULL) goto continue_b15;
                if (v17->f0xa0_32 != *(uint32_u *)(*(uint64_u *)(v7->f0x10_64 + (v10 << 3)) + 160)) goto continue_b15;
                if ((v16->f0xf8_8 & 0x20) == 0) break;
                if ((uint8_t)sub_1452d02b0(v16) == 0) break;
                v18 = (struct s_141280d90_40 *)v16->f0xe0_64;
                v19 = v18->f0xc_f32;
                if (v11 >= v19 || v18->f0x11d_8 != 2 || v18->f0x50_64 == 0) break;
                v11 = v19;
                v9 = v16;
                break;
            continue_b15:
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b16:
            v10 = v10 + 1;
        } while (v10 < v7->f0xc_32);
    }
    sub_141280f50(((struct s_141280ba0_0 *)(((char *)(a1)) + 2312)), v9);
    return v8;
}

void sub_141280f50(struct s_141280f50_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_141280f50_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec958));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    if (a1->f0x188_32 != v1) {
        sub_141280ba0(a1, ((uint64_t)(a2))); return;
    }
    return;
}

uint64_t sub_141280fa0(uint32_t a1, uint32_t a2)
{
    struct s_141280fa0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    float v6, v10;
    struct s_141280fa0_33 *v8;
    struct s_141280fa0_34 *v9;

    v1 = (struct s_141280fa0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0.0f;
    v7 = 0;
    do {
        v8 = ((struct s_140225b60_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v8 == NULL) goto continue_b9;
        if ((uint8_t)sub_1452d02b0(v8) == 0) goto continue_b9;
        v9 = (struct s_141280fa0_34 *)v8->f0xe0_64;
        if (v9 == NULL || v9->f0x11d_8 != 2 || v9->f0x50_64 == 0) goto continue_b9;
        if ((uint8_t)sub_141281060(v9->f0x110_32, a2) == 0) goto continue_b9;
        v10 = v9->f0xc_f32;
        if (__builtin_expect(!!(!(v6 >= v10)), 0)) {
            v6 = v10;
            v7 = (uint64_t)v8;
        }
    continue_b9:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v7;
}

int32_t sub_141281060(int32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 > -408098225), 0)) {
        if (a1 == -408098224 || a1 == -355474008) {
            return a2 == 2;
        }
        if (__builtin_expect(!!(a1 != 384702130), 0)) {
            return 0;
        }
    } else if (a1 != -1891616384) {
        if (a1 == -1313092529) {
            return a2 == 2;
        }
        if (__builtin_expect(!!(a1 != -761385960), 1)) {
            return 0;
        }
    }
    return a2 == 1;
}
