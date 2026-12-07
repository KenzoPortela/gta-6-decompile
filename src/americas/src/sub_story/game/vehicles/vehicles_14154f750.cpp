#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14154f750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t class_1464eeac0::vf6(struct s_14154f750_1 *a2, void *a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v5;
    struct s_14154f750_32 *v3;
    uint128_t v4;
    uint32_t v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[21];
    uint8_t local_100[120];
    uint128_t local_78;
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_148)));
    *(uint32_u *)&local_100[84] = this->f0x1c_32;
    *(uint32_u *)&local_100[112] = this->f0x20_32;
    *(uint64_u *)&local_100[72] = this->f0x28_64;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_148)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_128)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32))));
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_138)), ((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x18_32))));
    *(uint128_t *)&local_100[88] = *(uint128_u *)(((char *)((void *)this)) + 48);
    *(uint64_u *)&local_100[104] = this->f0x40_64;
    if (v1 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
        v2 = *(uint64_u *)&local_68[13];
        *(uint128_t *)local_118 = *(uint128_t *)local_68;
        *(uint64_u *)&local_118[13] = v2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(local_50)));
        *(uint64_u *)&local_100[24] = *(uint64_u *)&local_50[24];
    }
    v3 = (struct s_14154f750_32 *)a2->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 59)(v3, &local_158);
        sub_14154f9b0(((struct s_14154f9b0_0 *)(local_148)), ((struct s_140032130_34 *)(v3)));
        v4 = local_158;
        *(uint128_t *)&local_100[56] = v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_118))) == 0) {
                local_78 = local_158;
                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
                v5 = *(uint64_u *)&local_68[13];
                *(uint128_t *)local_118 = *(uint128_t *)local_68;
                *(uint64_u *)&local_118[13] = v5;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(local_50)));
                *(uint64_u *)&local_100[24] = *(uint64_u *)&local_50[24];
            }
        }
    }
    v6 = this->f0x24_32;
    if (v6 != 0) {
        *(uint32_u *)&local_100[116] = v6;
    }
    *(uint64_u *)a3 = ((uint64_u)(sub_14154fb00(((struct s_14154fb00_0 *)(local_148)))));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_100[48]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_100[40]);
    }
    *(uint64_u *)&local_100[48] = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[8]));
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)local_128);
    }
    *(uint64_u *)&local_128[8] = 0;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_138[8]));
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)local_138);
    }
    *(uint64_u *)&local_138[8] = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[8]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)local_148);
    }
    return 1;
}
