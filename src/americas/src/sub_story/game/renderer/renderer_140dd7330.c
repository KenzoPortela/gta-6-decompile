#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2720.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/peds/peds_141883ef0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/system/system_141d68d90.h"
#include "americas/src/sub_story/game/animation/animation_142b865d0.h"
#include "americas/src/sub_story/game/animation/animation_142b86650.h"
#include "americas/src/sub_story/game/animation/animation_142b86670.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/network/network_1455c1940.h"

void sub_140dd7330(struct s_140dd7330_0 *a1, struct s_14053f950_1 *a2, struct s_140dd7330_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v6, v7, v18, v19;
    uint8_t v2, v13;
    struct s_140dd76f0_0 *v3;
    struct s_140dd7330_32 *v4;
    bool v5;
    struct s_140dd7330_35 *v8;
    uint64_t v9, v11, v15, v16;
    struct s_140dd7330_33 *v10;
    void *v12, *v17;
    struct s_140dd7330_34 *v14;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = a1->f0x9c_32;
    v2 = a5;
    v3 = (struct s_140dd76f0_0 *)sub_145049640(v1);
    if (v3 == NULL) {
        if (v2 != 0) {
            v4 = (struct s_140dd7330_32 *)sub_144f97130(6192);
            v5 = v4 == NULL;
            if (v5) {
                v6 = v1;
            } else {
                sub_14053f950(v4, a2);
                sub_1405402c0((void *)v4 + 5632, (void *)a2 + 5632);
                v6 = a1->f0x9c_32;
            }
            v7 = a3->f0x8_32;
            if ((uint8_t)sub_1451e64e0(v6) != 0) {
                v8 = (struct s_140dd7330_35 *)sub_145049640(v6);
                v9 = v8->f0x8_64;
                *(uint32_u *)&local_48[8] = v7;
                sub_140dd75d0(v9 & 0xfffffffffffffff0, v4, local_48, v8, a4);
                v4->f0x1608_64 = 123;
                sub_1404b6840(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                return;
            }
            v10 = (struct s_140dd7330_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5);
            if (v10 == NULL) {
                if (v5) {
                    return;
                }
                v4->f0x1608_64 = 123;
                sub_1404b6840(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48); return;
            }
            v11 = v10->f0x70_64;
            v12 = (void *)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
            if (v11 != 0) {
                ((fn_t)v11)(v12);
            }
            if (v12 != NULL) {
                *(ptr_u *)v12 = v4;
                *(uint32_u *)(v12 + 16) = v7;
                *(uint8_t *)(v12 + 24) = a4;
                *(ptr_u *)(v12 + 32) = a1;
            }
            v10->f0x60_64 = (uint64_t)sub_142b865d0;
            v10->f0x68_64 = (uint64_t)sub_142b86650;
            v10->f0x70_64 = (uint64_t)sub_140004380;
            v13 = a1->f0x30_8;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = v14->f0x8_32;
            v16 = v10->f0xb8_64;
            v17 = (void *)(((uint64_t)v10 + 135) & 0xfffffffffffffff0);
            v18 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v15) & 0x1ffff;
            v19 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2));
            if (v16 != 0) {
                ((fn_t)v16)(v17, v16, v15);
            }
            if (v17 != NULL) {
                *(ptr_u *)v17 = v4;
                *(uint32_u *)(v17 + 8) = v18 | (((uint32_t)v13 & 0x1f) << 17) | ((v19 << 5) & 0xffc00000);
            }
            v10->f0xa8_64 = (uint64_t)sub_142b86670;
            v10->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v10->f0xb8_64 = (uint64_t)sub_140004380;
            return;
        }
        if ((uint8_t)sub_140540620(a1, a2) == 0) {
            return;
        }
        v3 = (struct s_140dd76f0_0 *)sub_141a61c00(*(uint64_u *)&g_14ab56e30, a1);
        if (v3 == NULL) {
            return;
        }
    }
    *(uint32_u *)&local_58[8] = a3->f0x8_32;
    sub_140dd75d0(a1, a2, local_58, v3, a4);
    return;
}

void sub_140dd75d0(struct s_140dd75d0_0 *a1, struct s_140dd75d0_1 *a2, struct s_140dd75d0_2 *a3, struct s_140dd76f0_0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[12];

    v1 = a5;
    v2 = ((uint64_t)a4 & 0xffffffffffffff00) | v1;
    if (v1 != 0) {
        sub_1437fd9f0(a4);
        v2 = (uint32_t)v2;
    }
    if (a2->f0x180c_32 == 9) {
        v3 = sub_1452c83d0(a2->f0x15f0_8);
        v2 = (uint32_t)v2;
        if ((uint8_t)v3 != 0 && (a2->f0x15ea_8 & 8) != 0) {
            if (a2->f0x15a8_f32 >= 7000.0f) {
                v4 = sub_144eb3550(a1->f0x9c_32);
                if (v4 != 0) {
                    v5 = (void *)(v4 + 128);
                    sub_14505a950(v5, 20);
                    local_68 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_68, local_58);
                    sub_140dd7890(v5, local_58);
                }
            }
        }
    }
    *(uint32_u *)&local_40[8] = a3->f0x8_32;
    sub_140dd76f0(a4, a2, local_40, v2);
    return;
}

void sub_140dd76f0(struct s_140dd76f0_0 *a1, struct s_140dd76f0_1 *a2, struct s_140dd76f0_2 *a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v4;
    void *v3, *v5, *v8;
    uint64_t v6, v7;
    uint8_t local_58[12];
    uint8_t local_48[8];

    if ((((uint8_t)sub_1455c1940(a1->f0x260_32) ^ 1) | a4) != 1) {
        return;
    }
    v1 = a2->f0x15f0_8;
    if ((uint8_t)sub_1452c83d0(v1) == 0 || (a2->f0x15ea_8 & 1) == 0) {
        v2 = a2->f0x180c_32;
        if (v2 == 11) {
            v3 = (void *)&g_1466e2738;
        } else if (v2 == 8) {
            v3 = (void *)&g_146679fe0;
        } else {
            if (v2 != 7) goto L_b3;
            v3 = (void *)&g_1466e273c;
        }
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            if ((uint8_t)sub_1406382f0(v1) != 0) {
                sub_140638300(a2);
            }
            a2->f0x15ea_8 = a2->f0x15ea_8 | 1;
            a2->f0x1320_64 = 0;
            *(uint128_t *)((void *)a2 + 4880) = 0;
            a2->f0x1328_32 = v4;
            a2->f0x132c_32 = 0;
        }
    }
L_b3:
    if (a2->f0x180c_32 == 1) {
        if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 1) != 0) {
            v5 = (void *)a2 + 5632;
            sub_1411924d0(a2, local_48);
            v6 = sub_1452f70d0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], 0, 0);
            sub_14053f610(v5, (uint32_t)v6);
        }
    }
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_14053f920)(a1->f0x20_64, a1->f0x8_64 & 0xfffffffffffffff0);
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v8 + 48) == 2) {
        sub_141883ef0(v8, a2->f0x1800_32, a2->f0x180c_32, (uint8_t)v7);
    }
    if ((uint8_t)v7 != 0) {
        sub_140fc2720(a1);
        *(uint32_u *)&local_58[8] = a3->f0x8_32;
        sub_141d68d90(a1, a2, local_58);
    }
    return;
}

void sub_140dd7890(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 144) = *(uint128_t *)a2;
    return;
}
