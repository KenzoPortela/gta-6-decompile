#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140202200(struct s_140202200_0 *a1, struct s_140202200_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v7, v8, v9;
    struct s_140202200_35 *v3, *v6;
    uint64_t v5;
    uint8_t local_d8[116];

    if (a1->f0x30c_32 == 12 || a1->f0xe4_32 - 53 < 2) {
        return 0;
    }
    if (!(1.0f >= a4) || a2 == NULL) {
        return 0;
    }
    if (!(a4 >= 0.0f)) {
        return 0;
    }
    *(uint128_t *)local_d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_d8[16] = 0;
    }
    *(uint64_u *)&local_d8[20] = 0;
    v1 = a5;
    *(uint64_u *)&local_d8[32] = 0x3f800000;
    *(uint64_u *)&local_d8[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_d8[112] = 0;
    *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v3 = (struct s_140202200_35 *)a2->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    }
    *(ptr_u *)&local_d8[8] = a2;
    *(uint32_u *)&local_d8[40] = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
    *(uint32_u *)&local_d8[44] = v1;
    *(uint32_u *)&local_d8[48] = v1;
    *(float_u *)&local_d8[60] = a3;
    *(uint32_u *)&local_d8[64] = 0x3ea8f5c3;
    *(float_u *)&local_d8[28] = a4;
    *(uint8_t *)&local_d8[114] = 1;
    *(uint64_u *)&local_d8[104] = sub_1402a23d0(0x21cc0cac, 0x6f0783f5);
    v5 = sub_140bb2c30((void *)a1 + 3040, local_d8);
    v6 = (struct s_140202200_35 *)a2->f0x18_64;
    v7 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
    v8 = v5;
    if (v7 == 1) {
        VCALL(a2, 0)(a2, 1);
    }
    if (v6 != NULL) {
        v9 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    return v8;
}
