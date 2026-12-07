#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140119df0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"

void sub_140119df0(struct s_140119df0_0 *a1, uint8_t a2)
{
    struct s_140119df0_32 *v1;
    int32_t v2, v3;
    struct s_140119df0_33 *v4;
    uint32_t v5, v6, v7, v8, v9;
    uint8_t local_18[16];

    v1 = (struct s_140119df0_32 *)a1->f0x12640_64;
    if (v1 == NULL) {
        v1 = (struct s_140119df0_32 *)a1->f0x12680_64;
        if (v1 == NULL) {
            *(uint128_u *)&a1->f0x126e4_32 = 0;
            v2 = 0;
            v3 = 0;
            goto L_b3;
        }
    }
    v4 = (struct s_140119df0_33 *)v1->f0x8_64;
    v5 = v4->f0x3a_16;
    v6 = (uint32_t)v4->f0x38_16 >> ((v1->f0x12_8 >> 1) & 0xf);
    v7 = v6 + (v6 == 0);
    a1->f0x126e4_32 = v7;
    v8 = v5 >> ((v1->f0x12_8 >> 1) & 0xf);
    v9 = v8 + (v8 == 0);
    a1->f0x126e8_32 = v9;
    a1->f0x126ec_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)v7, v9, 32, 32)));
    v2 = v9;
    v3 = v7;
L_b3:
    if (a2 != 0) {
        *(uint64_u *)local_18 = 0;
        *(float_u *)&local_18[8] = (float)v3;
        *(float_u *)&local_18[12] = (float)v2;
        if ((((uint128_t)a1->f0x12348_64 ^ 0x3f80000000000000) | (*(uint128_u *)local_18 ^ *(uint128_u *)&a1->f0x12338_64)) != 0) {
            a1->f0x12348_64 = 0x3f80000000000000;
            a1->f0x12338_64 = *(uint64_u *)local_18;
            a1->f0x12340_64 = *(uint64_u *)&local_18[8];
            a1->f0x12520_64 = ((uint32_t)((((uint128_t)a1->f0x12348_64 ^ (uint128_t)a1->f0x123c8_64) | (*(uint128_u *)&a1->f0x12338_64 ^ *(uint128_u *)((void *)a1 + 0x123b8))) != 0) << 27) | (a1->f0x12520_64 & 0xfffffffff7ffffff);
        }
    }
    return;
}
