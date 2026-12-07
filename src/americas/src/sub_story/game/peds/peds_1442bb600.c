#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bb600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/audio/audio_1431b5bd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"

void sub_1442bb600(uint64_t a1, struct s_1442bb600_1 *a2, void *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442bb670(*(uint64_u *)v1, a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442bb670(struct s_1442bb670_0 *a1, void *a2)
{
    struct s_1442bb670_32 *v1;
    struct s_1442bb670_33 *v2;

    v1 = (struct s_1442bb670_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1442bb670_33 *)v1->f0x10_64;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            sub_1442bb6a0(a1, v2, a2);
            return 1;
        }
    }
    return 0;
}

void sub_1442bb6a0(struct s_1442bb6a0_0 *a1, struct s_1442bb6a0_1 *a2, void *a3)
{
    struct s_1442bb6a0_32 *v1;
    struct s_14143b0f0_0 *v2;
    struct s_1442bb6a0_33 *v3;
    struct s_1442bb6a0_35 *v4;
    struct s_1442bb6a0_37 *v5;
    struct s_1442bb6a0_38 *v6;
    void *v7;

    v1 = (struct s_1442bb6a0_32 *)a1->f0x8_64;
    if (v1->f0x14_8 == 1) {
        v2 = (struct s_14143b0f0_0 *)sub_14531ddb0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_14143b0f0(v2, 3, 1, 0);
        }
    }
    v3 = (struct s_1442bb6a0_33 *)sub_14523f8e0(a1->f0x10_64);
    v4 = *(ptr_u *)(VCALL(v3, 47)(v3)   + 16);
    if (v4 == NULL) {
        v5 = (struct s_1442bb6a0_37 *)v3->f0x18_64;
        if (v5 == NULL) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x64156488)   == 0) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        v6 = (struct s_1442bb6a0_38 *)v5->f0x8_64;
        if (v6 == NULL) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, 0xcb4d43a7)   == 0) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        v7 = (void *)v6->f0xf0_64;
        if (v7 == NULL) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xfd4b03bb)   == 0) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        v4 = (struct s_1442bb6a0_35 *)VCALL(v5, 31)(v5);
    } else {
        v7 = *(ptr_u *)(v4->f0x70_64 + 8);
        if (v7 == NULL) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xfd4b03bb)   == 0) {
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
            sub_1442bb870(a1, a2, a3); return;
        }
    }
    sub_1442bb7e0(a1, v4, v7);
    sub_14042fa70(*(uint64_u *)(*(uint64_u *)a3 + 80), v1->f0x20_32, a1->f0x34_32);
    sub_1442bb870(a1, a2, a3); return;
}

void sub_1442bb7e0(struct s_1442bb7e0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1442bb7e0_32 *v3, *v4;
    struct s_1442bb7e0_33 *v5;
    uint32_t local_2c;

    v1 = sub_144db7a60(a1->f0x10_64);
    if (v1 == 0) {
        return;
    }
    sub_1431b6ad0(&local_2c, v1);
    v2 = local_2c;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1442bb7e0_32 *)a1->f0x10_64;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xa2e57123)   != 0 ? v3 : NULL;
    v5 = (struct s_1442bb7e0_33 *)VCALL(v4, 51)(v4);
    if (v5 != NULL) {
        if (v5->f0x1b8_32 == v2) {
            return;
        }
        v5->f0x1b8_32 = v2;
    }
    VCALL(a3, 7)(a3, a2, &local_2c);
    return;
}

void sub_1442bb870(struct s_1442bb870_0 *a1, struct s_1442bb870_1 *a2, void *a3)
{
    struct s_1442bb870_32 *v1;
    struct s_1442bb870_33 *v2;
    uint32_t v3, v10, v11;
    void *v4, *v13, *v15;
    uint64_t v5, v6, v12;
    struct s_1442bb870_34 *v7;
    struct s_1442bb870_35 *v8;
    struct s_1442bb870_36 *v9;
    struct s_1402019d0_0 *v14;
    float v16;
    uint128_t v17;
    uint8_t local_a40[2536];

    if ((a1->f0x30_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_1442bb870_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442bb870_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b7;
            v8 = (struct s_1442bb870_35 *)a1->f0x8_64;
            if (v8->f0x30_64 == 0) {
                return;
            }
            v9 = (struct s_1442bb870_36 *)sub_1455c2b30(a2->f0x9c_32);
            if (v9 == NULL) {
                return;
            }
            v10 = v9->f0x10_32;
            if ((v10 & 0x21) != 1) {
                return;
            }
            if ((a1->f0x30_8 & 1) != 0) {
                v11 = v9->f0x14_32;
                if (((uint8_t)v11 & 0x10) == 0) {
                    return;
                }
                v9->f0x14_32 = v11 & 0xffffffef;
                sub_1403b7610(local_a40, v7);
                v12 = sub_1453e93c0(a1->f0x10_64, v7);
                v13 = (void *)v8->f0x30_64;
                VCALL(v13, 1)(v13, v12);
                a1->f0x30_8 = a1->f0x30_8 | 2;
                sub_1403b75c0(*(uint64_u *)&local_a40[2528]);
                return;
            }
            if (((uint8_t)v10 & 0x40) != 0) {
                return;
            }
            *(uint32_u *)local_a40 = 0xbf800000;
            v14 = *(ptr_u *)(*(uint64_u *)a3 + 80);
            v15 = (void *)sub_1402019d0(v14, v8->f0x24_32);
            if (v15 == NULL) {
                return;
            }
            if ((uint8_t)sub_1404c8fd0(v14, v8->f0x28_32, local_a40, 0) == 0) {
                return;
            }
            v16 = 1.0f - *(float_u *)local_a40;
            v17 = VCALL(v15, 4)(v15);
            if (!(a1->f0x38_f32 > as_f32((uint32_t)v17) * v16)) {
                return;
            }
            v9->f0x10_8 = v9->f0x10_8 | 0x40;
            a1->f0x30_8 = a1->f0x30_8 | 1;
            return;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_1442bb870_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
