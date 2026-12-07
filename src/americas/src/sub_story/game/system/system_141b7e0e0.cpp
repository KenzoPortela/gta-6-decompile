#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7e0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

void sub_141b7e0e0(void *a1, struct s_141b7e0e0_1 *a2, float a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v6, v8, v9, v10, v11, v14;
    struct s_141b7e0e0_32 *v3;
    float v4;
    uint8_t v5;
    struct s_141b7e0e0_33 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[305];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[212];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_2a8 = v1;
    *(uint64_u *)&local_2a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141b7e0e0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_2a8)));
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)&local_2a8[40] = 0;
    *(v256_u *)&local_2a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_2a8 = (void *)&g_146714218;
    *(uint128_t *)&local_2a8[48] = 0;
    *(uint32_u *)&local_2a8[64] = 0x104083;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint32_u *)&local_2a8[88] = 0;
    *(uint64_u *)&local_2a8[92] = 0xbf800000;
    *(uint8_t *)&local_2a8[100] = 0;
    *(v256_u *)&local_2a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_2a8[168] = 0;
    *(uint8_t *)&local_2a8[184] = 0;
    *(uint128_t *)&local_2a8[192] = 0;
    *(uint32_u *)&local_2a8[208] = 0;
    *(uint64_u *)&local_2a8[212] = 0x42700000;
    *(uint8_t *)&local_2a8[220] = 0;
    *(uint128_t *)&local_2a8[224] = 0;
    *(uint32_u *)&local_2a8[244] = 0;
    *(v256_u *)&local_2a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2a8[92] = 0x40800000;
    *(uint32_u *)&local_2a8[240] = 0x1ffff;
    local_168 = 0;
    local_158 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_158, &local_168) == 0) {
        *(uint32_u *)&local_2a8[244] = 0;
    }
    v4 = f32_min_x86(a3, 256.0f);
    *(uint128_t *)&local_2a8[272] = 0;
    *(uint128_t *)&local_2a8[128] = 0;
    if (a4 != 0x104083) {
        *(uint32_u *)&local_2a8[64] = a4;
    }
    v5 = a5;
    *(float_u *)&local_2a8[212] = v4;
    *(uint32_u *)&local_130[40] = 0;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_130 = (void *)&g_146714220;
    *(uint128_u *)&local_130[48] = 0;
    *(uint32_u *)&local_130[64] = 3;
    *(uint128_u *)&local_130[72] = 0;
    *(uint32_u *)&local_130[88] = 0;
    *(uint8_t *)&local_130[100] = 0;
    *(uint128_u *)&local_130[104] = 0;
    *(uint32_u *)&local_130[120] = 0;
    *(uint8_t *)&local_130[132] = 0;
    *(uint128_u *)&local_130[136] = 0;
    *(uint32_u *)&local_130[152] = 0;
    *(uint8_t *)&local_130[164] = 0;
    *(uint128_u *)&local_130[168] = 0;
    *(uint128_u *)&local_130[192] = 0;
    *(uint32_u *)&local_130[208] = 3;
    *(uint64_u *)&local_130[92] = 0x41a00000;
    *(uint64_u *)&local_130[124] = 0xbf800000;
    *(uint64_u *)&local_130[156] = 0x40800000;
    *(uint8_t *)&local_130[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_130)), 7);
    v6 = ((uint64_t)(sub_141854320(v3->f0xfa_8, ((struct s_140fdecc0_1 *)(local_2a8)), ((struct class_146714220 *)(local_130)))));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_2b8 = v6;
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v16))->ctor(v3, 2, 0);
            local_2b0 = (uint64_t)v16;
            local_148 = *(uint128_u *)a1;
            sub_141b7e490(v3, &local_2b8, &local_2b0, ((struct s_14007c4d0_32 *)(&local_148)), 0, v5, 207);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
