#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ead90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/network/network_141bfcf10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1444ead90(void *a1, void *a2, uint128_t a3, int32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v4, v6, v7, v13;
    bool v2, v12;
    struct s_1444ead90_34 *v3;
    uint8_t v5;
    uint64_t v8, v9, v10, v11, v14;
    void *v15, *v16;
    float v17;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    v2 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = a8;
    v5 = v2 | a6;
    v6 = a7;
    v7 = v1 & 0xfffffff;
    v8 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v3->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v14 = v3->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v3->f0x30_32;
            v15 = (void *)v3->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v3->f0x8_32 * (uint32_t)v8;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v16);
            }
            v17 = (float)a4 * 0.001f;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_8c = v7;
            local_78 = *(uint128_t *)a2;
            ((struct class_14665ade0 *)((struct class_14665ade0 *)v16))->ctor(&local_78, a3, v5, v17, ((uint64_t)(&local_8c)), 0x3f800000, v6, v4);
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v16)), 21, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
