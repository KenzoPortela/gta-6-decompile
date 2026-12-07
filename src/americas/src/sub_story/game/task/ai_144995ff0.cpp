#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144995ff0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

void sub_144995ff0(struct class_1466a6a90 *a1)
{
    void *v1, *v10, *v11, *v12;
    struct s_144995ff0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    uint128_t local_168;
    uint8_t local_158[101];
    uint8_t local_e8[193];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)local_e8 = 0;
    v1 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)&local_e8[16] = *(uint128_t *)v1;
    *(uint128_t *)&local_e8[32] = 0;
    *(uint8_t *)&local_e8[48] = a1->f0x1a0_8;
    *(uint128_u *)&local_e8[56] = 0;
    *(uint8_t *)&local_e8[72] = a1->f0x1b8_8;
    *(uint32_u *)&local_e8[96] = 0;
    *(uint128_t *)&local_e8[80] = 0;
    *(uint32_u *)&local_e8[100] = a1->f0x1d4_32;
    *(uint32_u *)&local_e8[104] = 0;
    *(uint8_t *)&local_e8[108] = 0;
    *(uint128_t *)&local_e8[112] = 0;
    *(uint32_u *)&local_e8[128] = a1->f0x1f0_32;
    *(uint32_u *)&local_e8[132] = a1->f0x1f4_32;
    *(uint128_t *)&local_e8[144] = 0;
    *(uint128_t *)&local_e8[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_e8[176] = 0;
    *(uint8_t *)&local_e8[192] = a1->f0x230_8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_168 = *(uint128_t *)v1;
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_168);
    }
    sub_1451b9ca0(local_e8, &local_168);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_158)), ((struct s_14003d350_38 *)(sub_140177fa0(a1->f0x1f0_32))), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            v12 = ((char *)(v11)) + 724;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
            a1->f0x3c7_8 = a1->f0x3c7_8 & 0xf7;
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
