#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/task/ai_142d39200.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

uint64_t class_146373370::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d39260_32 *v1;
    void *v2, *v12, *v13;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_142d39260_33 *v4;
    bool v9;
    uint32_t v10;
    uint64_t local_2a0;
    uint8_t local_298[305];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[24];
    uint8_t local_120[212];

    v1 = (struct s_142d39260_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    if (sub_144e24670(v1->f0x9c_32) == 0) {
        return 0;
    }
    *(uint32_u *)&local_298[40] = 0;
    *(v256_u *)&local_298[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_298 = (void *)&g_146714218;
    *(uint128_t *)&local_298[48] = 0;
    *(uint32_u *)&local_298[64] = 0x104083;
    *(uint128_u *)&local_298[72] = 0;
    *(uint32_u *)&local_298[88] = 0;
    *(uint64_u *)&local_298[92] = 0xbf800000;
    *(uint8_t *)&local_298[100] = 0;
    *(v256_u *)&local_298[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_298[168] = 0;
    *(uint8_t *)&local_298[184] = 0;
    *(uint128_t *)&local_298[192] = 0;
    *(uint32_u *)&local_298[208] = 0;
    *(uint64_u *)&local_298[212] = 0x42700000;
    *(uint8_t *)&local_298[220] = 0;
    *(uint128_t *)&local_298[224] = 0;
    *(uint32_u *)&local_298[244] = 0;
    *(v256_u *)&local_298[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_298[92] = 0x40800000;
    *(uint32_u *)&local_298[212] = 0x42700000;
    *(uint32_u *)&local_298[240] = 0x1ffff;
    local_158 = 0;
    local_148 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_148, &local_158) == 0) {
        *(uint32_u *)&local_298[244] = 0;
    }
    *(uint128_t *)&local_298[272] = 0;
    *(uint128_t *)&local_298[128] = 0;
    v2 = (void *)sub_1414f26b0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 41))(v2)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 42))(v2)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 34))(v2)   == 0) goto L_142d39446;
            sub_14126a770(((struct s_140fdecc0_1 *)(local_298)), ((struct s_1400016d0_33 *)(VCALL(v2, 7)(v2))));
            goto L_142d39446;
        }
    }
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_138);
    sub_1452fe1a0(local_298, local_138);
L_142d39446:
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[40] = 0;
    *(ptr_u *)local_120 = (void *)&g_146714220;
    *(uint32_u *)&local_298[92] = 0;
    *(uint32_u *)&local_298[64] = 0x104083;
    *(uint128_u *)&local_120[48] = 0;
    *(uint32_u *)&local_120[64] = 3;
    *(uint128_u *)&local_120[72] = 0;
    *(uint32_u *)&local_120[88] = 0;
    *(uint8_t *)&local_120[100] = 0;
    *(uint128_u *)&local_120[104] = 0;
    *(uint32_u *)&local_120[120] = 0;
    *(uint8_t *)&local_120[132] = 0;
    *(uint128_u *)&local_120[136] = 0;
    *(uint32_u *)&local_120[152] = 0;
    *(uint8_t *)&local_120[164] = 0;
    *(uint128_u *)&local_120[168] = 0;
    *(uint128_u *)&local_120[192] = 0;
    *(uint32_u *)&local_120[208] = 3;
    *(uint64_u *)&local_120[92] = 0x41a00000;
    *(uint64_u *)&local_120[124] = 0xbf800000;
    *(uint64_u *)&local_120[156] = 0x40800000;
    *(uint8_t *)&local_120[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_120)), this->f0x30_8);
    v3 = ((uint64_t)(sub_141854320(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_298)), ((struct class_146714220 *)(local_120)))));
    local_2a0 = v3;
    if (v3 == 0) {
        return 0;
    }
    sub_1412129f0(v1, &local_2a0);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v13))->ctor(v1, 2, 0);
            return (uint64_t)v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
