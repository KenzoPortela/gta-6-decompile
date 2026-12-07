#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143cec2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143cec2a0(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1, v6, v9, v13, v16;
    void *v2, *v5, *v11;
    uint64_t v3, v4, v7, v8, v12, v14, v15;
    struct s_143cec2a0_34 *v10;
    uint8_t v17;
    uint8_t local_119;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[56];
    uint8_t local_d0[8];
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    local_119 = a2;
    *(uint32_u *)&local_118[4] = a1;
    *(ptr_u *)&local_108[48] = a3;
    sub_140644b10(local_d0, 2);
    v1 = *(uint32_u *)&g_1492df6b4;
    if (v1 == 0) {
        sub_140644920(local_d0);
        return;
    }
    v2 = *(ptr_u *)&g_1492df6b8;
    v3 = (uint64_t)v1 << 3;
    *(uint64_u *)&local_108[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v6 < 0) {
            v7 = *(uint64_u *)*(uint64_u *)&local_108[40] + ((v6 & 0xf) << 6);
            v8 = *(uint64_u *)(*(uint64_u *)(v7 + 5520) + ((v6 >> 4) & 0xffff) * *(uint32_u *)(v7 + 5532)) & 0xffffffffffffff;
        } else {
            v8 = 0;
        }
        sub_1454bfed0(local_118, *(uint32_u *)(v5 + 4));
        v9 = *(uint32_u *)local_118;
        if (v9 == 0) goto continue_b16;
        v10 = (struct s_143cec2a0_34 *)sub_144f61f30(v9);
        if (v10 == NULL || v10->f0x344_8 == 7) goto continue_b16;
        v11 = (void *)sub_144f61f30(*(uint32_u *)local_118);
        *(uint16_u *)&local_a8[32] = 0;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_a8[96] = 1;
        sub_140066080(v11, 0, local_a8, 1, 0);
        v12 = *(uint64_u *)&g_14abce178;
        v13 = *(uint32_u *)*(uint64_u *)&local_108[48];
        local_110 = v8;
        if (((v12 + 0x1fffff >= v8) & (v12 <= v8)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&local_110 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&local_110 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
                v8 = local_110;
            }
        }
        v16 = *(uint32_u *)&local_118[4];
        v17 = local_119;
        *(uint64_u *)local_108 = v8;
        *(uint32_u *)&local_108[8] = v16;
        *(uint32_u *)&local_108[12] = 0;
        *(uint8_t *)&local_108[16] = v17;
        *(uint32_u *)&local_108[20] = 0;
        *(uint32_u *)&local_108[17] = 0;
        *(uint32_u *)&local_108[24] = v13;
        *(uint32_u *)&local_108[28] = 0;
        *(ptr_u *)local_c8 = local_108;
        *(uint64_u *)&local_c8[16] = 0x100000004;
        *(ptr_u *)&local_c8[8] = local_b0;
        sub_140b7b6b0(local_c8);
        if (*(uint8_t *)&local_a8[96] == 1) {
            sub_140065fd0(local_a8, __noarg);
        }
    continue_b16:
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_140644920(local_d0);
    return;
}
