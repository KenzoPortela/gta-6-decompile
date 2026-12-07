#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0e330.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/peds/peds_1444db290.h"
#include "americas/src/sub_story/game/task/ai_1449c6ef0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145e88a80.h"

void sub_144a0e330(struct s_144a0e330_0 *a1, struct s_140fdecc0_1 *a2)
{
    uint128_t v1, v2;
    uint8_t v3;
    struct s_140fdecc0_0 *v4;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 528);
    v2 = *(uint128_t *)((void *)a2 + 272);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
        if ((a1->f0x250_32 & 0xfffffffe) != 2) {
            v3 = 1;
        } else {
            v3 = (uint8_t)sub_144a0e440(a1);
        }
    } else {
        v3 = 0;
    }
    sub_145e88a80((void *)a1 + 256, a2);
    if (a1->f0x250_32 != a1->f0x254_32) {
        return;
    }
    v4 = (struct s_140fdecc0_0 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if (v3 == 0) {
        local_28 = *(uint128_t *)((void *)v4 + 528);
        sub_1452fe1a0(a2, &local_28);
        sub_140fdecc0(v4, a2);
    } else {
        sub_140fdecc0(v4, a2);
        if ((a1->f0x250_32 & 0xfffffffe) == 2) {
            a1->f0x25d_8 = a1->f0x25d_8 | 1;
        }
    }
    if (a1->f0x254_32 - 3 <= 1) {
        sub_144a0e4c0(a1, __noarg, __noarg); return;
    }
    return;
}

int32_t sub_144a0e440(struct s_144a0e440_0 *a1)
{
    struct s_142a77fc0_0 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint64_t local_30;

    sub_140936f40(local_48);
    sub_140b84d70(local_48, &local_30, 0);
    v2 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
    v1 = (struct s_142a77fc0_0 *)local_30;
    if (v1 != NULL) {
        if ((uint8_t)sub_142a77fc0(v1) != 0) {
            sub_142a777c0(local_48, v1);
            v3 = *(ptr_u *)&local_48[8];
            sub_142a77e50(v3, &local_4c, *(uint32_u *)v3 - 1);
            v2 = ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)(local_4c != a1->f0x258_32);
        }
    }
    return v2;
}

struct s_144a0e4c0_0 *sub_144a0e4c0(struct s_144a0e4c0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144a0e4c0_32 *v1;

    v1 = (struct s_144a0e4c0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 466) {
        return a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1449c6ef0)(v1, 0x40000, (a3 & 0xffffffffffffff00) | ((a1->f0x25c_8 & 2) >> 1));
}
