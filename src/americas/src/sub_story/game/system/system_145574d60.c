#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145574d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145574d60(uint8_t a1)
{
    struct s_145574d60_33 *v1;
    uint8_t v2, v4;
    struct s_145574d60_42 *v3;
    struct s_145574d60_34 *v5, *v11, *v19, *v20, *v23, *v24, *v27;
    void *v6, *v7, *v9;
    uint64_t v8, v12, v14, v17, v18, v21, v22, v25, v26;
    struct s_145574d60_43 *v10;
    uint32_t v13, v15;
    struct s_145574d60_35 *v16;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = (void *)v5 + ((v5->f0x8a4_32 & 1) << 5);
    v7 = v6 + 2224;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        if (v4 == 0) {
            sub_1455db994();
        }
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        sub_144da9f50(*(uint64_u *)(*(uint64_u *)v9 + 4776), v8);
        v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v10->f0x8_8;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v12 = sub_14517a440(v11->f0x12a8_64, 576);
    *(uint64_u *)v7 = v12;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(v256_u *)(v12 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v12 + 64) = v256(0, 0, 0, 0);
    *(uint8_t *)(v6 + 2248) = 0;
    v13 = v11->f0x8a4_32;
    v14 = (uint64_t)v11 + ((uint64_t)(uint32_t)(v13 + (uint64_t)((v13 + 1) / 3 * 0xfffffffd) + 1) << 2) + 2336;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = 0;
    v16 = *(ptr_u *)v7;
    v16->f0x40_32 = (v15 + 63) >> 6;
    v16->f0x44_64 = 0x100000001;
    if ((a1 & 1) != 0) {
        v17 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2288);
        if (v17 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144da9f50(v11->f0x12a8_64, v17);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = sub_14517a440(v11->f0x12a8_64, 0x6000);
        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v19->f0x8f0_64 = v18;
        v19->f0x910_32 = 0;
        v19->f0x908_64 = 0x40000000000;
    } else {
        v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v20->f0x908_32 = v20->f0x910_32;
    }
    if ((a1 & 4) != 0) {
        v21 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2296);
        if (v21 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144da9f50(v11->f0x12a8_64, v21);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = sub_14517a440(v11->f0x12a8_64, 0x4000);
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23->f0x8f8_64 = v22;
        v23->f0x914_64 = 0;
    } else {
        v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v24->f0x914_32 = v24->f0x918_32;
    }
    if ((a1 & 2) == 0) {
        *(uint64_u *)(v6 + 2240) = 0;
        return;
    }
    v25 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2304);
    if (v25 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144da9f50(v11->f0x12a8_64, v25);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = sub_14517a440(v11->f0x12a8_64, 0xc000);
    v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v27->f0x900_64 = v26;
    v27->f0x91c_32 = 0;
    *(uint64_u *)(v6 + 2240) = 0;
    return;
}
