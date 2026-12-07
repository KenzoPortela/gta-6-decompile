#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d52500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

void sub_142d52500(struct s_142d52500_0 *a1, struct s_142d52500_1 *a2)
{
    struct s_1452cd0d0_0 *v1;
    struct s_142d52500_32 *v2;
    uint32_t v3, v5, v6;
    struct s_142d52500_33 *v4;
    void *v7, *v8;

    if ((uint8_t)sub_1407d1e00() == 0) {
        return;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        v1 = (struct s_1452cd0d0_0 *)sub_145311f50(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
        a2 = (struct s_142d52500_1 *)sub_1404c2c70(v1);
        if (a2 == NULL) {
            return;
        }
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v2 = (struct s_142d52500_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = v7 + v5 * v4->f0x8_32;
            if ((uint8_t)sub_142d525f0(a1, v8, a2) == 0) {
                sub_142d526a0(v8, a1, a2); return;
            }
        }
    }
    return;
}

int8_t sub_142d525f0(struct s_142d525f0_0 *a1, struct s_142d49600_1 *a2, struct s_142d49600_3 *a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320e8) == 0) {
        return 0;
    }
    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1450e52e0(v1 + 16, 233);
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 233)   <= 7500) {
            if ((uint8_t)sub_142d49600(a1, a2, 0xc4466f92, a3) != 0) {
                sub_141774140(&g_147c320e8, *(uint32_u *)&g_14a94b220, *(uint32_u *)&g_14a94af44);
                return 1;
            }
        }
    }
    return 0;
}

void sub_142d526a0(struct s_142d49600_0 *a1, struct s_142d526a0_1 *a2, struct s_142d526a0_2 *a3)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320ec) == 0) {
        return;
    }
    if ((uint8_t)sub_1453d8230(a3->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_1404eccb0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140d15e70(a2->f0x9c_32) == 0) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v1 = v_fsub32x4(local_38, local_48);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = *(float_u *)&g_14a94b54c;
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v3 * v3)) {
            if ((uint8_t)sub_142d49600(a1, a2, 0xdee87fd1, a3) != 0) {
                sub_141774140(&g_147c320ec, *(uint32_u *)&g_14a94b39c, *(uint32_u *)&g_14a94b084); return;
            }
        }
    }
    return;
}
