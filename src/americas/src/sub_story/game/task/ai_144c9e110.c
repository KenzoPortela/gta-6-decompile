#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c9e110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/script/script_142aaab90.h"
#include "americas/src/sub_story/game/peds/peds_14399a510.h"
#include "americas/src/sub_story/game/task/ai_144c9e7d0.h"
#include "americas/src/sub_story/game/peds/peds_144c9e870.h"
#include "americas/src/sub_story/game/peds/peds_144c9e890.h"
#include "americas/src/sub_story/game/peds/peds_144c9e930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/peds/peds_14501ba60.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144c9e110(struct s_144c9e110_0 *a1)
{
    a1->f0xa8_32 = (uint32_t)sub_144c9e130(a1);
    return;
}

int32_t sub_144c9e130(struct s_144c9e130_0 *a1)
{
    struct s_144c9e130_32 *v1;
    struct s_144c9e130_33 *v2;
    bool v3;
    uint32_t v4, v5;
    struct s_1451dc190_0 *v6;
    struct s_144c9e130_34 *v7;
    void *v8;
    struct s_144c9e130_35 *v9;
    uint64_t v10, v11, v12, v14;
    struct s_140e12630_0 *v13;
    uint8_t local_20c[20];
    uint8_t local_1f8[228];
    uint8_t local_d8[153];

    v1 = (struct s_144c9e130_32 *)sub_1451dc190(a1->f0x98_64);
    if (v1 != NULL && v1->f0x214_32 == 5) {
        return 0;
    }
    v2 = (struct s_144c9e130_33 *)sub_14503fa30((void *)a1 + 80);
    if (v2 == NULL) {
        return 2;
    }
    sub_144c9e390(a1, v2);
    v3 = ((uint8_t)*(uint32_u *)(a1->f0x8_64 + 60) & 1) != 0;
    if (!v3) {
        sub_144c9e5b0(a1, v2);
    }
    v4 = a1->f0xac_32;
    if (((uint8_t)v4 & 4) != 0) {
        return 2;
    }
    if ((v4 & 3) == 1) {
        return 0;
    }
    if (!v3) {
        if (((uint8_t)v4 & 0x20) != 0) {
            return 2;
        }
        if ((v4 & 0x18) == 8) {
            return 0;
        }
    }
    v5 = v2->f0x9c_32;
    if (sub_144dd30d0(v5) == 0) {
        return 2;
    }
    v6 = (struct s_1451dc190_0 *)a1->f0x98_64;
    if (sub_1451dc190(v6) == 0) {
        v7 = (struct s_144c9e130_34 *)a1->f0x8_64;
        *(uint32_u *)local_20c = v7->f0x38_32;
        *(uint128_u *)&local_20c[4] = *(uint128_u *)((void *)v7 + 64);
        if ((uint8_t)sub_144fb28c0(v5) == 0) {
            return 2;
        }
        if (sub_1453df200(v2->f0x30_8) == 0) {
            return 2;
        }
        v8 = (void *)VCALL(v2, 45)(v2, 1);
        if (v8 == NULL) {
            return 2;
        }
        v9 = (struct s_144c9e130_35 *)sub_1452cd000(VCALL(v8, 44)(v8), 0xe41402ca);
        if (v9 == NULL) {
            return 2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&v9->f0x1d0_64, 2))((void *)v9 + 464, local_20c)   == 0) {
            return 0;
        }
        sub_1407d1e30(local_1f8);
        sub_142aaab90(local_1f8, local_20c);
        *(uint32_u *)&local_d8[56] = 0;
        *(uint8_t *)&local_d8[152] = ~*(uint8_t *)(a1->f0x8_64 + 60) & 1;
        *(uint8_t *)&local_d8[122] = 1;
        v10 = sub_1403da4b0((void *)v9 + 104, (void *)a1 + 152, local_1f8);
        a1->f0xac_32 = ((uint32_t)((uint32_t)v10 == 59) << 6) | (a1->f0xac_32 & 0xffffffbf);
        v11 = sub_1451dc190(a1->f0x98_64);
        sub_1403c9020(local_d8);
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v12 = *(uint64_u *)&local_1f8[216];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        if (v11 == 0) {
            return 2;
        }
        v6 = (struct s_1451dc190_0 *)a1->f0x98_64;
    }
    v13 = (struct s_140e12630_0 *)sub_1451dc190(v6);
    if (v13 == NULL) {
        return 2;
    }
    v14 = sub_1403da470(v13);
    return v14;
}

void sub_144c9e390(struct s_144c9e390_0 *a1, struct s_144c9e390_1 *a2)
{
    uint32_t v1, v2, v13, v14, v16, v17;
    struct s_144c9e390_34 *v3;
    uint64_t v4, v9, v10, v11, v12;
    void *v5, *v7;
    uint8_t v6;
    struct s_144c9e390_35 *v8;
    struct s_144c9e390_36 *v15;
    struct s_14399a510_0 *v18;
    uint64_t local_38;

    v1 = a1->f0xac_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    a1->f0xac_32 = v1 | 1;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144fb28c0(v2) == 0) {
        v3 = (struct s_144c9e390_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x20009, 0, 1, 5);
        if (v3 != NULL) {
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)v5 = a1;
                *(ptr_u *)(v5 + 8) = a2;
            }
            v3->f0x60_64 = (uint64_t)sub_144c9e890;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            v6 = a2->f0x30_8;
            v7 = (void *)(((uint64_t)v3 + 135) & 0xfffffffffffffff0);
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v9 = (uint64_t)a2 - v8->f0x0_64;
            v10 = v8->f0x8_32;
            v11 = v9 % v10;
            v12 = v3->f0xb8_64;
            v13 = (uint32_t)(v9 / v10) & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if (v12 != 0) {
                ((fn_t)v12)(v7, v11, v10);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = a1;
                *(uint32_u *)(v7 + 8) = v13 | (((uint32_t)v6 & 0x1f) << 17) | ((v14 << 5) & 0xffc00000);
            }
            v3->f0xa8_64 = (uint64_t)sub_144c9e930;
            v3->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v3->f0xb8_64 = (uint64_t)sub_140004380;
            v15 = *(ptr_u *)&g_14ab5cff8;
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            a1->f0xb0_32 = v17;
            return;
        }
        a1->f0xac_8 = a1->f0xac_8 | 4;
    } else {
        v18 = (struct s_14399a510_0 *)sub_144dd30d0(v2);
        sub_14023e460(a1->f0x48_64, &local_38);
        sub_14524c040(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40);
        sub_14399a510(v18);
        a1->f0xac_8 = a1->f0xac_8 | 2;
        a1->f0xb0_32 = 0x1ffff;
        sub_14023e460(a1->f0x48_64, &local_38);
        sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40);
    }
    v17 = 0x1ffff;
    a1->f0xb0_32 = v17;
    return;
}

void sub_144c9e5b0(struct s_144c9e5b0_0 *a1, struct s_144c9e5b0_1 *a2)
{
    uint32_t v1, v2, v13, v14, v16, v17;
    struct s_144c9e5b0_34 *v3;
    uint64_t v4, v9, v10, v11, v12;
    void *v5, *v7;
    uint8_t v6;
    struct s_144c9e5b0_35 *v8;
    struct s_144c9e5b0_36 *v15;
    struct s_142966ed0_0 *v18;
    uint64_t local_38;

    v1 = a1->f0xac_32;
    if (((uint8_t)v1 & 8) != 0) {
        return;
    }
    a1->f0xac_32 = v1 | 8;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_14501ba60(v2) == 0) {
        v3 = (struct s_144c9e5b0_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x20021, 0, 1, 5);
        if (v3 != NULL) {
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)v5 = a1;
                *(ptr_u *)(v5 + 8) = a2;
            }
            v3->f0x60_64 = (uint64_t)sub_144c9e7d0;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            v6 = a2->f0x30_8;
            v7 = (void *)(((uint64_t)v3 + 135) & 0xfffffffffffffff0);
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
            v9 = (uint64_t)a2 - v8->f0x0_64;
            v10 = v8->f0x8_32;
            v11 = v9 % v10;
            v12 = v3->f0xb8_64;
            v13 = (uint32_t)(v9 / v10) & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if (v12 != 0) {
                ((fn_t)v12)(v7, v11, v10);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = a1;
                *(uint32_u *)(v7 + 8) = v13 | (((uint32_t)v6 & 0x1f) << 17) | ((v14 << 5) & 0xffc00000);
            }
            v3->f0xa8_64 = (uint64_t)sub_144c9e870;
            v3->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v3->f0xb8_64 = (uint64_t)sub_140004380;
            v15 = *(ptr_u *)&g_14ab5cff8;
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            a1->f0xb4_32 = v17;
            return;
        }
        a1->f0xac_8 = a1->f0xac_8 | 0x20;
    } else {
        v18 = (struct s_142966ed0_0 *)sub_144f664d0(v2);
        sub_14023e460(a1->f0x48_64, &local_38);
        sub_14524c040(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40);
        sub_142966ed0(v18);
        a1->f0xac_8 = a1->f0xac_8 | 0x10;
        a1->f0xb4_32 = 0x1ffff;
        sub_14023e460(a1->f0x48_64, &local_38);
        sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40);
    }
    v17 = 0x1ffff;
    a1->f0xb4_32 = v17;
    return;
}
