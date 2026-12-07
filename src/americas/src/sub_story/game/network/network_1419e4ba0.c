#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/network/network_141966870.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_142f7be30.h"
#include "americas/src/sub_story/game/camera/camera_142f7be60.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"

void sub_1419e4ba0(struct s_1419e4ba0_0 *a1, struct s_1419e4ba0_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v8;
    void *v2, *v12;
    uint32_t v3, v4, v6, v7, v10, v11;
    struct s_1419e4ba0_33 *v9;
    struct s_1419e4f00_0 *v13;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    if (a2->f0xc_32 != v3 || a2->f0x10_32 != a2->f0x18_32) {
        sub_1419e4f60(v1, a2, 0, 0);
        v4 = a2->f0x28_32;
        if (v4 != 0 && v4 == a2->f0xc_32 && a2->f0x2c_32 == a2->f0x10_32) {
            sub_140c3c670((void *)a2 + 40);
            sub_1451e8820((void *)a2 + 40);
        }
    }
    sub_1419e4e00(a2, v2);
    if (a3 != 0 || a2->f0x1c_8 == 0) {
        if ((uint8_t)sub_1419e4dc0((void *)a2 + 40) == 0) {
            return;
        }
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint64_u *)local_78 = a2->f0x28_64;
        *(uint32_u *)&local_78[8] = a2->f0x30_32;
        if ((uint8_t)sub_1419e4e60(a1->f0x8_64 & 0xfffffffffffffff0, local_78, 1, 0, local_68, local_48)   == 0) {
            if ((uint8_t)sub_142965840(a1->f0x8_64, a2->f0x28_32, a2->f0x2c_32) == 0) {
                return;
            }
        }
        a2->f0x1c_8 = 3;
        v5 = a2->f0x28_64;
        a2->f0xc_64 = v5;
        a2->f0x14_64 = 0;
        v6 = *(uint32_u *)(v2 + 156);
        if ((uint8_t)sub_1419e4e20(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612), v6, (uint32_t)v5) != 0) {
            sub_142f7be60(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)v5, (uint32_t)(v5 >> 32), 0);
        }
    }
    v7 = a2->f0x8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) == v11) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (struct s_1419e4f00_0 *)sub_141564050(v12 + (uint32_t)v8 * v9->f0x8_32);
            if (v13 != NULL) {
                sub_1419e4f00(v13); return;
            }
        }
    }
    return;
}

int32_t sub_1419e4dc0(struct s_1419e4dc0_0 *a1)
{
    if (a1->f0x0_32 != 0) {
        return sub_1419e4dd0(a1);
    }
    return 0;
}

int32_t sub_1419e4dd0(struct s_1419e4dd0_0 *a1)
{
    uint8_t local_18[8];

    sub_140b47170(local_18, a1);
    return sub_142797cc0(local_18, a1->f0xa_8);
}

void sub_1419e4e00(struct s_1419e4e00_0 *a1, struct s_141966870_0 *a2)
{
    sub_141966870(a2, (void *)a1 + 40, a1->f0x14_32, a1->f0x18_32); return;
}

int32_t sub_1419e4e20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144ead9e0(a1) ^ 1;
    if ((uint8_t)sub_143e47b90(v1, a3, 0x16962b54) == 0) {
        return sub_142f7be30(a2);
    }
    return 0;
}

uint64_t sub_1419e4e60(void *a1, struct s_1419e4e60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419e4e60_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1419e4e60_32 *)a6;
    v2 = (void *)a5;
    *(v256_u *)local_38 = *(v256_u *)v1;
    *(v256_u *)local_58 = *(v256_u *)v2;
    *(uint64_u *)local_68 = a2->f0x0_64;
    *(uint32_u *)&local_68[8] = a2->f0x8_32;
    v3 = sub_142778520(a1, local_68, a3, 0, 0, a4, local_58, local_38);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = v1->f0x8_64;
    if (v4 == 0) {
        return v3;
    }
    v5 = v1->f0x0_64;
    if (v5 == 0) {
        ((fn_t)v4)(v5);
    } else {
        ((fn_t)v4)(v5);
    }
    return (uint32_t)v3;
}

void sub_1419e4f00(struct s_1419e4f00_0 *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    if ((a1->f0x9ab_8 & 4) != 0 && (a1->f0x7f1_8 & 2) != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_142c30f90;
            local_28 = v1;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
        }
    }
    return;
}
