#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c6f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/task/ai_1449a7b90.h"
#include "americas/src/sub_story/game/task/ai_1449a7f30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"

void sub_1457c6f50(struct class_1466bf8f0 *a1, struct s_1457c6f50_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(uint64_u *)&local_158[92] = 0;
    if ((uint8_t)sub_141807b00(a2) != 0) {
        sub_1449a7f30(a1, a2);
        v1 = sub_1449a7b90(a1, a2);
        if (as_f32((uint32_t)v1) >= 0.0f) {
            sub_1453e5f00(((struct s_14184df20_33 *)(local_158)), v1);
        }
    } else {
        a1->f0x5a4_32 = 0x1ffff;
        a1->f0x5b0_32 = 0x1ffff;
        a1->f0x5c8_32 = 0x1ffff;
        a1->f0x5bc_32 = 0x1ffff;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_158)), 1))), 0);
    v2 = ((uint64_t)(((char *)(sub_144dc4490(a2->f0x9c_32))) + 0x3d38));
    sub_140bca730(((void *)(v2)), 1, 5, 0);
    sub_140bca730(((void *)(v2)), 0, 5, 0);
    sub_140bca730(((void *)(v2)), 11, 5, 0);
    sub_140bca730(((void *)(v2)), 10, 5, 0);
    return;
}
