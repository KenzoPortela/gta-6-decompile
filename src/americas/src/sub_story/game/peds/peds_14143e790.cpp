#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5340.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/task/ai_140acb750.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/animation/animation_142b85ba0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

void class_146535930::vf185(uint32_t a2, uint64_t a3)
{
    uint16_t v1, v5;
    uint8_t v2, v9;
    struct s_14143e790_33 *v3;
    uint64_t v4;
    struct s_14143e790_34 *v6;
    uint32_t v7;
    void *v8;

    v1 = *(uint16_u *)(this->f0x1a8_64 + 52);
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_14143e790_33 *)this->f0x170_64;
        v4 = 0;
        v2 = 1;
        do {
            if ((uint16_t)a2 == v4) goto continue_b5;
            v5 = *(uint16_u *)(v3->f0x180_64 + (v4 << 1));
            if (v5 == -1) goto continue_b5;
            if (0.0f > *(float_u *)(v3->f0x158_64 + (uint64_t)(uint32_t)v5 * 24)) {
                v2 = 0;
            }
        continue_b5:
            v4 = v4 + 1;
        } while ((uint64_t)v1 != v4);
    }
    if ((this->f0x154_8 & 1) != 0) {
        v6 = (struct s_14143e790_34 *)this->f0x48_64;
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            if (((uint32_t)28 >> (v7 & 0x1f)) & 1) {
                v8 = (void *)sub_1450bb780(v6->f0x9c_32);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 35)(v8, this, a2, a3);
                    v9 = v6->f0x30_8;
                }
            } else {
                v9 = v7;
            }
            if (__builtin_expect(!!(v9 == 2), 0)) {
                sub_142b85c70(v6, a2, a3);
            }
        }
    }
    if ((v2 & 1) != 0) {
        if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(this->f0x170_64))) == 0) {
            sub_14143ee20(this); return;
        }
    }
    return;
}

void sub_14143e8b0(struct class_146528920 *a1)
{
    uint64_t v1;
    struct s_14087aa40_0 *v2;

    sub_14143ea20(a1);
    sub_140e1f710(a1);
    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    sub_14143e900(*(uint32_u *)v1);
    v2 = (struct s_14087aa40_0 *)sub_144e34260(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    sub_14087aa40(v2); return;
}

void sub_14143e900(uint32_t a1)
{
    struct s_14143e920_0 *v1;

    v1 = (struct s_14143e920_0 *)sub_14033dc90(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14143e920(v1); return;
}

void sub_14143e920(struct s_14143e920_0 *a1)
{
    void *v1, *v3;
    struct s_14143e920_32 *v2;
    struct s_14143e920_33 *v4;
    uint32_t v5, v6;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v1)) + 180), *(uint32_u *)(((char *)(v1)) + 204)) == 0) {
        return;
    }
    a1->f0x18_32 = (uint32_t)sub_141045650(((struct s_141045650_0 *)(*(uint64_u *)&g_1498f14c0)), ((struct s_1400cb5a0_35 *)(v1)));
    v2 = ((struct s_14005bce0_47 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v2 != NULL) {
        if ((uint8_t)sub_1451f9a70(v2->f0x50_64) != 0) {
            return;
        }
    }
    if (a1->f0x1e_8 == 1) {
        v3 = (void *)sub_144e3bfa0(v1);
        if ((uint8_t)sub_144e8f490(v3, *(uint32_u *)&g_14925497c) != 0) {
            sub_14509c650(7, ((struct class_1462e6510 *)(v1)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
        }
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
    *(uint32_u *)&local_40[8] = v6 | v5;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143ae5c20;
    *(ptr_u *)&local_30[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_14143ea20(struct s_14143ea20_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_14143ea20_32 *v3;
    uint32_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 48);
    if (v2 != 4 && v2 != 1) {
        v3 = ((struct s_14005d3e0_43 *)(*(ptr_u *)(((char *)(v1)) + 40)));
        if (v3 == NULL || (int16_t)v3->f0x14_16 >= 0) {
            return;
        }
        sub_14143eab0(((struct class_1462e68f0 *)(v1))); return;
    }
    v4 = (*(uint32_u *)(((char *)(v1)) + 180) >> 1) & 0x1f;
    if (__builtin_expect(!!(v4 <= 23), 0)) {
        if (lshr32(0x820100, v4) & 1 && (*(uint8_t *)(((char *)(v1)) + 210) & 2) != 0) {
            sub_14143ea80(a1, __noarg, 0x820100); return;
        }
    }
    v3 = ((struct s_14005d3e0_43 *)(*(ptr_u *)(((char *)(v1)) + 40)));
    if (v3 == NULL || (int16_t)v3->f0x14_16 >= 0) {
        return;
    }
    sub_14143eab0(((struct class_1462e68f0 *)(v1))); return;
}

void sub_14143ea80(struct s_14143ea80_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x304_32;
    if (__builtin_expect(!!((v1 >> 27) & 1), 1)) {
        return;
    }
    v2 = a1->f0x8_64;
    a1->f0x304_32 = v1 | 0x8000000;
    sub_14143ec30(((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)), (uint8_t)v1, a3); return;
}

struct s_14143eab0_16 *sub_14143eab0(struct s_14143eab0_0 *a1)
{
    struct s_14143eab0_16 *v1;
    uint32_t v2, v3, v5, v9, v12;
    void *v4, *v6;
    uint64_t v7, v8;
    uint8_t v10;
    struct s_14143eab0_32 *v11;

    if (__builtin_expect(!!(*(uint8_t *)&g_14999b0f8 != 1), 0)) {
        a1->f0xb3_8 = a1->f0xb3_8 | 1;
        v1 = (struct s_14143eab0_16 *)a1->f0x28_64;
        if (__builtin_expect(!!(v1 == NULL || (int16_t)v1->f0x14_16 >= 0), 1)) {
            return v1;
        }
        return ((struct class_14646d060 *)(sub_140a30630(a1)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999b0d8)));
    v2 = *(uint32_u *)&g_14999b0cc;
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_14999b0c8), 0)) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v5 = *(uint32_u *)&g_14999b0cc;
        v6 = *(ptr_u *)&g_14999b0d0;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, v6, (uint64_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
            v7 = *(uint32_u *)&g_14999b0cc;
        } else {
            v7 = v5;
        }
        *(ptr_u *)&g_14999b0d0 = v4;
        *(uint32_u *)&g_14999b0c8 = v3;
    } else {
        v7 = v2;
        v4 = *(ptr_u *)&g_14999b0d0;
    }
    *(uint32_u *)&g_14999b0cc = v7 + 1;
    v8 = (uint32_t)v7;
    if (v4 != NULL) {
        *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = 0x1ffff;
    }
    if (a1 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = a1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(((char *)(v4)) + (v8 << 2)) = v9;
    return ((struct class_14646d060 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0d8)))));
}

uint64_t sub_14143ec30(struct s_14143ec30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v16;
    struct s_14143ec30_33 *v2;
    uint64_t v4, v7, v10, v11, v13, v14;
    void *v9, *v12;
    struct s_14143ec30_32 *v15;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    if (sub_144e34260(v1) == 0) {
        if (sub_144e34260(v1) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x10008, 1, 1, 1, 1, 5);
            a3 = __clobbered_r8;
        }
    }
    if (*(uint8_t *)&g_1493f3640 != 1) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
        v3 = a1->f0xd0_32;
        sub_1401ddd40(((struct s_1400016d0_33 *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint16_t)v3 << 2)) & v2->f0x30_32) == 0 ? (uint16_t)v3 * v2->f0x8_32 + v2->f0x0_64 : 0)), 2, v3 >> 18, 1, 0, 1);
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_142751ba0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v4 = ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)))));
    } else {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(19, (a3 & 0xffffffffffffff00) | 1, 0);
        v5 = *(uint32_u *)&g_1477be8cc;
        if (__builtin_expect(!!(v5 == *(uint32_u *)&g_1477be8c8), 0)) {
            v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = sub_144d9c140(4, (uint64_t)v6 << 2);
            v8 = *(uint32_u *)&g_1477be8cc;
            v9 = *(ptr_u *)&g_1477be8d0;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = (uint64_t)v8 << 2;
                v11 = 0;
                do {
                    v12 = (void *)(v7 + v11);
                    if (v12 != NULL) {
                        *(uint32_u *)v12 = *(uint32_u *)(((char *)(v9)) + v11);
                    }
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
                v13 = *(uint32_u *)&g_1477be8cc;
            } else {
                v13 = v8;
            }
            *(uint64_u *)&g_1477be8d0 = v7;
            *(uint32_u *)&g_1477be8c8 = v6;
        } else {
            v13 = v5;
            v7 = *(uint64_u *)&g_1477be8d0;
        }
        *(uint32_u *)&g_1477be8cc = v13 + 1;
        v14 = (uint32_t)v13;
        if (v7 != 0) {
            *(uint32_u *)(v7 + (v14 << 2)) = 0x1ffff;
        }
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v7 + (v14 << 2)) = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v4 = v16;
    }
    return v4;
}

void sub_14143ee20(struct class_146535930 *a1)
{
    struct s_14143ee20_32 *v1;
    uint64_t v2;
    struct s_14087aa40_0 *v3;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_14143ee20_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1->f0x35_8 = v1->f0x35_8 | 1;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = v1;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_1438e13c0;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
    v2 = ((uint64_t)(sub_140c19100(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_142e7cb80(((struct s_142e7cb80_0 *)(v2 + 16)));
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    v3 = (struct s_14087aa40_0 *)sub_144e34260(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_14087aa40(v3);
    }
    if (v1->f0xc0_16 != 12 && v1->f0xc2_16 != 12) {
        if ((~v1->f0xcc_32 & 0x3fffff) == 0) {
            if ((v1->f0xb4_32 & 0x3e) != 30) {
                return;
            }
        }
        sub_141114ec0(v1, 512);
    }
    return;
}
