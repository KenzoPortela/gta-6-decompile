#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141212ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_143d672a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

void *sub_141212ad0(struct s_141212ad0_0 *a1)
{
    uint8_t v1, v6, v11;
    uint32_t v2, v4;
    uint128_t v3;
    struct s_141212ad0_32 *v5;
    uint64_t v7, v8, v10, v13;
    void *v9, *v12;
    uint8_t local_288[305];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[212];

    v1 = a1->f0xfa_8;
    if (v1 != 0) {
        if (v1 > 14) {
            return NULL;
        }
        v2 = (uint32_t)v1 & 0x1f;
        if (!(lshr32(0x718c, v2) & 1)) {
            if (lshr32(3584, v2) & 1) goto L_141212b10;
            return NULL;
        }
    }
    if (v1 > 11 && (uint8_t)(v1 - 13) >= 2) {
        return NULL;
    }
L_141212b10:
    *(uint32_u *)&local_288[40] = 0;
    *(v256_u *)&local_288[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_288 = (void *)&g_146714218;
    *(uint128_t *)&local_288[48] = 0;
    *(uint32_u *)&local_288[64] = 0x104083;
    *(uint128_u *)&local_288[72] = 0;
    *(uint32_u *)&local_288[88] = 0;
    *(uint64_u *)&local_288[92] = 0xbf800000;
    *(uint8_t *)&local_288[100] = 0;
    *(v256_u *)&local_288[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_288[168] = 0;
    *(uint8_t *)&local_288[184] = 0;
    *(uint128_t *)&local_288[192] = 0;
    *(uint32_u *)&local_288[208] = 0;
    *(uint64_u *)&local_288[212] = 0x42700000;
    *(uint8_t *)&local_288[220] = 0;
    *(uint128_t *)&local_288[224] = 0;
    *(uint32_u *)&local_288[244] = 0;
    *(v256_u *)&local_288[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_288[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_288[92] = 0x40800000;
    *(uint32_u *)&local_288[240] = 0x1ffff;
    local_138 = 0;
    local_128 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_128, &local_138) == 0) {
        *(uint32_u *)&local_288[244] = 0;
    }
    *(uint128_t *)&local_288[272] = 0;
    *(uint128_t *)&local_288[128] = 0;
    *(uint32_u *)&local_288[212] = 0x42700000;
    *(uint32_u *)&local_288[64] = 0x104883;
    if ((uint8_t)(v1 - 9) < 3) {
        *(uint32_u *)&local_288[64] = 0x104987;
        ((__regs_t (*)(FD_ANYARGS))sub_143d672a0)(a1,   &v3);
        *(uint32_u *)&local_288[212] = v3;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141212ad0_32 *)sub_144eb34d0(v4);
    if (v5 != NULL) {
        if (v5->f0x104_16 != 0xffff) {
            v6 = 1;
        } else {
            v6 = (v5->f0x10_8 & 0x10) >> 4;
        }
    } else {
        v6 = 0;
    }
    v7 = sub_144e24670(v4);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)(v7 + 4288);
        v8 = sub_140072c40(v9, 0.0f);
    }
    if (v6 != 0) {
        v10 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0xfa_8;
    } else {
        v11 = a1->f0xfa_8;
        if (v11 != 0) {
            if (v11 > 14) {
                v10 = v11;
                v12 = (void *)sub_141212e60(v10, local_288);
                return v12;
            }
            if (!(((uint32_t)0x718c >> ((uint32_t)v11 & 0x1f)) & 1)) {
                v10 = v11;
                v12 = (void *)sub_141212e60(v10, local_288);
                return v12;
            }
        }
        if (((uint8_t)v8 | ((uint8_t)(v11 - 12) < 3)) != 0) {
            v10 = v11;
            v12 = (void *)sub_141212e60(v10, local_288);
            return v12;
        }
        local_148 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_148, local_118);
        v13 = sub_1410695f0(local_118, 0, 4.0f, 0.0);
        v10 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0xfa_8;
        if ((uint8_t)v13 != 0) {
            v12 = (void *)sub_141212e60(v10, local_288);
            return v12;
        }
    }
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[40] = 0;
    *(ptr_u *)local_118 = (void *)&g_146714220;
    *(uint128_u *)&local_118[48] = 0;
    *(uint32_u *)&local_118[64] = 3;
    *(uint128_u *)&local_118[72] = 0;
    *(uint32_u *)&local_118[88] = 0;
    *(uint8_t *)&local_118[100] = 0;
    *(uint128_u *)&local_118[104] = 0;
    *(uint32_u *)&local_118[120] = 0;
    *(uint8_t *)&local_118[132] = 0;
    *(uint128_u *)&local_118[136] = 0;
    *(uint32_u *)&local_118[152] = 0;
    *(uint8_t *)&local_118[164] = 0;
    *(uint128_u *)&local_118[168] = 0;
    *(uint128_u *)&local_118[192] = 0;
    *(uint32_u *)&local_118[208] = 3;
    *(uint64_u *)&local_118[92] = 0x41a00000;
    *(uint64_u *)&local_118[124] = 0xbf800000;
    *(uint64_u *)&local_118[156] = 0x40800000;
    *(uint8_t *)&local_118[184] = 1;
    v12 = (void *)sub_141854320(v10, local_288, local_118);
    return v12;
}
