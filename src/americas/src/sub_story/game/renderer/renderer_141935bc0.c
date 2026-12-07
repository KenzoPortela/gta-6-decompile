#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141935bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d527b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142d528b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

void sub_141935bc0(struct s_141935bc0_0 *a1, struct s_141935e60_2 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v10;
    struct s_141935d90_1 *v4;
    struct s_142aa7020_0 *v6;
    uint8_t v7;
    struct s_141935bc0_32 *v8;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
        if ((uint8_t)a3 == 0) {
            if ((uint8_t)sub_1452e9060(27) == 0) {
                if ((uint8_t)sub_1452e9060(32) == 0) {
                    return;
                }
            }
            local_1fc = 0xa31758ac;
            goto L_b13;
        }
        sub_141935e60(local_1f8, a1, a2);
        v1 = *(uint32_u *)local_1f8;
        local_1fc = v1;
        if (v1 != 0) goto L_b13;
        sub_142d528b0(local_1f8, a1, a2);
        v2 = (uint64_t)local_1f8;
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_141935d90_1 *)sub_144fe8850(v3);
        if ((uint8_t)sub_141935d90(v3, v4) != 0) {
            sub_142d527b0(a1, v4); return;
        }
        if ((uint8_t)a3 == 0) {
            return;
        }
        sub_141935e60(local_1f8, a1, a2);
        v2 = (uint64_t)local_1f8;
    }
    v5 = *(uint32_u *)v2;
    local_1fc = v5;
    if (v5 == 0) {
        return;
    }
L_b13:
    if ((uint8_t)sub_140c5e160(*(uint64_u *)&g_14ab739c0, 0, 0) != 0) {
        v6 = *(ptr_u *)&g_14ab739c0;
        sub_142aa8190(local_1f8, a2, &local_1fc);
        sub_142aa7020(v6, local_1f8);
        return;
    }
    sub_1407d1e30(local_1f8);
    v7 = a1->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[17] = 1;
    sub_142d4d870(&local_1fc, local_1f8, a1, 0, 0);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return;
    }
    v10 = *(uint64_u *)&local_1f8[216];
    if (v10 == 0) {
        return;
    }
    sub_144d9c130(v10);
    return;
}

int32_t sub_141935d90(uint32_t a1, struct s_141935d90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v9;
    struct s_141935d90_32 *v2;
    uint64_t v3, v5, v6, v7, v8;

    v1 = *(uint32_u *)&g_147c31f70;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141935d90_32 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
        v3 = sub_144f47310(a1, 0);
        if (a2 == NULL || (uint8_t)v3 != 0) {
            return 0;
        }
        rbx = 0;
    } else if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_145451d40(v4, 140) == 0) {
        return 0;
    }
    v5 = sub_144f3aef0(a1);
    v6 = sub_144f3aef0(v4);
    if (((v6 == 0) | (v5 == 0)) != 0) {
        return 0;
    }
    v7 = sub_1450e52e0(v6 + 16, 45);
    v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 45);
    v9 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v8 <= *(uint32_u *)&g_14a94b450) {
        return 0;
    }
    return v9;
}

void sub_141935e60(void *a1, struct s_141935e60_1 *a2, struct s_141935e60_2 *a3)
{
    struct s_1453fb7b0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (struct s_1453fb7b0_0 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (sub_1453fb7b0(v1) == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = sub_1452e9060(27);
    if (a3 == NULL || a3->f0x30_8 != 3) {
        if ((uint8_t)v3 != 0) {
            v2 = 0x2e3fbaf2;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = 32;
        v2 = 0x2e3fbaf2;
    } else if ((uint8_t)sub_140cad6d0(a2, a3, 1, 0, 1, 1, 1, 1, 1, 1) == 0) {
        v5 = (uint8_t)sub_144e72530(a3->f0x9c_32);
        v2 = v5 != 0 ? (uint32_t)0x2e3fbaf2 : 0x16041f2c;
        if ((uint8_t)v3 != 0) {
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = ((uint64_t)(v5 ^ 1) << 1) + 29;
    } else {
        if ((uint8_t)v3 != 0) {
            v2 = 0xff71417;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = 53;
        v2 = 0xff71417;
    }
    v2 = (uint8_t)sub_1452e9060(v4) == 0 ? 0 : v2;
    *(uint32_u *)a1 = v2;
    return;
}
