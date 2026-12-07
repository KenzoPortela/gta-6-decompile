#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcfa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_1464eeb30::vf6(struct s_141bcfa00_1 *a2, uint64_t a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v5;
    struct s_141bcfa00_32 *v3;
    uint128_t v4;
    uint32_t v6, v7, v9;
    void *v8;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[21];
    uint8_t local_110[124];
    uint128_t local_88;
    uint8_t local_78[21];
    uint8_t local_60[32];

    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_158)));
    *(uint32_u *)&local_110[84] = this->f0x1c_32;
    *(uint32_u *)&local_110[112] = this->f0x20_32;
    *(uint64_u *)&local_110[72] = this->f0x28_64;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_158)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_138)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_148)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x18_32))));
    *(uint128_t *)&local_110[88] = *(uint128_u *)(((char *)((void *)this)) + 48);
    *(uint64_u *)&local_110[104] = this->f0x40_64;
    if (v1 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
        v2 = *(uint64_u *)&local_78[13];
        *(uint128_t *)local_128 = *(uint128_t *)local_78;
        *(uint64_u *)&local_128[13] = v2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_110)), ((struct s_1400028d0_0 *)(local_60)));
        *(uint64_u *)&local_110[24] = *(uint64_u *)&local_60[24];
    }
    v3 = (struct s_141bcfa00_32 *)a2->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 59)(v3, &local_168);
        sub_14154f9b0(((struct s_14154f9b0_0 *)(local_158)), ((struct s_140032130_34 *)(v3)));
        v4 = local_168;
        *(uint128_t *)&local_110[56] = v4;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_128))) == 0) {
                local_88 = local_168;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
                v5 = *(uint64_u *)&local_78[13];
                *(uint128_t *)local_128 = *(uint128_t *)local_78;
                *(uint64_u *)&local_128[13] = v5;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_110)), ((struct s_1400028d0_0 *)(local_60)));
                *(uint64_u *)&local_110[24] = *(uint64_u *)&local_60[24];
            }
        }
    }
    v6 = this->f0x8_32;
    if (v6 != -1) {
        *(uint32_u *)&local_110[120] = v6;
    }
    v7 = this->f0x24_32;
    if (v7 != 0) {
        *(uint32_u *)&local_110[116] = v7;
    }
    sub_141bcfca0(((struct s_140c8d450_0 *)(local_158)));
    v8 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8, a2, a3);
    } else {
        v9 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_110[48]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_110[40]);
    }
    *(uint64_u *)&local_110[48] = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)local_138);
    }
    *(uint64_u *)&local_138[8] = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[8]));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)local_148);
    }
    *(uint64_u *)&local_148[8] = 0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[8]));
    if (v13 != NULL) {
        sub_1452e2b10(v13, *(uint16_u *)local_158);
    }
    return v9;
}

void sub_141bcfca0(struct s_141bcfca0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1415502d0(a1->f0xb8_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, a1)   == 0) {
        return;
    }
    sub_141bcfce0(a1); return;
}

void sub_141bcfce0(struct s_141b94d20_1 *a1)
{
    int32_t v1;

    v1 = atomic_add32((uint64_t)&g_149999bb4, 1);
    if (__builtin_expect(!!(v1 > 31), 0)) {
        return;
    }
    sub_141b94d20(((struct s_140c8d450_0 *)(g_1499783a0 + (uint64_t)v1 * 208)), a1); return;
}
