#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13730.h"
#include "americas/src/sub_story/game/renderer/renderer_143a137d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f70.h"
#include "americas/src/sub_story/game/network/network_1455c3810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140ac7a60(void *a1, struct s_140ac7a60_1 *a2, struct s_140ac7a60_2 *a3)
{
    uint64_t rsi;
    void *v1, *v18;
    uint64_t v2, v12, v16, v17;
    uint32_t v3, v5, v6, v7, v10;
    uint8_t v4, v8, v9, v11, v13, v14, v19;
    struct s_140ac7a60_35 *v15;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 2752;
    if (*(uint32_u *)v2 == 5) {
        return 0;
    }
    v3 = a2->f0x0_32;
    v4 = 1;
    if (v3 != 35 && v3 != 83) {
        v5 = v3 - 65;
        v4 = v5 < 18;
    }
    v6 = v3 - 10;
    if (v3 - 21 >= 8) {
        v7 = v3 - 48;
        if ((v7 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v7 & 0x3f)) & 1)) && ((v6 > 5) & (v4 ^ 1)) != 0) {
            return 0;
        }
    }
    if (((v4 ^ 1) | (a3->f0x0_32 != 1)) != 0) {
        v8 = 0;
    } else {
        v8 = a2->f0x10_32 == 3;
    }
    if (v6 > 5) {
        v9 = 0;
    } else {
        v10 = a2->f0x18_32;
        if ((v10 >> 8) & 1) {
            v9 = (v10 & 2) >> 1;
        } else {
            v9 = 0;
        }
    }
    v11 = v8 | v9;
    if (v11 != 1) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v13 = *(uint8_t *)(*(uint64_u *)v12 + 0x12742);
    v14 = (uint8_t)sub_145523f70((uint32_t)((rsi & 0xffffffffffffff00) | v13));
    if (v13 == v14) {
        return 0;
    }
    if (a1 != NULL) {
        v15 = (struct s_140ac7a60_35 *)VCALL(a1, 30)(a1);
        if (v15 != NULL) {
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2760;
            if (*(uint64_u *)v16 == 0) {
                *(ptr_u *)v16 = v15;
                v17 = v15->f0x18_64;
                if (v17 != 0) {
                    sub_143a13730(v17, v15->f0x3c_32);
                }
            }
        }
    }
    sub_1455c3810();
    if ((a3->f0x0_8 & 2) != 0) {
        sub_143a137d0(a3->f0x8_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v12;
    *(uint8_t *)(v18 + 0x12741) = 0;
    *(uint8_t *)(v18 + 0x12742) = v14;
    v19 = 1;
    if ((v11 & 1) == 0) {
        return v19;
    }
    *(uint32_u *)v2 = ((uint64_t)v9 << 1) + 1;
    return v19;
}
