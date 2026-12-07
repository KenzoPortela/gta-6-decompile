#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/system/system_143136140.h"

void sub_140c64ca0(struct s_140c64ca0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    float v1;
    uint8_t v2, v3, v4, v8, v9, v10;
    uint32_t v5, v7, v12, v13;
    struct s_140c64ca0_32 *v6;
    struct s_140c64ca0_33 *v11;
    uint64_t v14;
    uint64_t local_60;

    v1 = as_f32(a5);
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a1->f0x970_32;
    if (v5 != 0) {
        v6 = *(ptr_u *)(a1->f0x968_64 + ((uint64_t)(a2 % v5) << 3));
        for (; v6 != NULL; v6 = v6->f0x8_64) {
            if (v6->f0x0_32 == a2) {
                return;
            }
        }
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x9a8_32 = a2;
        return;
    }
    if (v3 == 0) {
        v7 = a1->f0x43c_32 - 10;
        v8 = v4 ^ 1;
        v9 = v8;
        v10 = (v7 < 0xfffffffc) & v8;
    } else {
        v9 = v4 ^ 1;
        v10 = 0;
    }
    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_60, a2, v10, v9, 0, v4);
    v11 = (struct s_140c64ca0_33 *)local_60;
    if (v11 == NULL) {
        v12 = a2 == 0 ? 0xff387e65 : a2;
        sub_140c7f440(a1, &local_60, v12, 0);
        v11 = (struct s_140c64ca0_33 *)local_60;
        if (v11 == NULL) {
            v13 = v12;
            sub_143136b80(a1, v13); return;
        }
        v14 = ((uint32_t)v4 << 6) | (v11->f0x68_64 & 0xffffffffffffffbf);
        v11->f0x68_64 = v14;
        v13 = v12;
    } else {
        v14 = v11->f0x68_64;
        v13 = a2;
    }
    if (((uint32_t)v14 & (((uint32_t)(v2 ^ 1) << 19) + 0x80000)) == 0) {
        sub_1403b6ea0(v11, a3, v2);
        v14 = v11->f0x68_64;
    } else if ((uint8_t)sub_1403c3490(v11, a3, v2) != 0) {
        sub_1403b6ea0(v11, a3, v2);
        v14 = v11->f0x68_64;
    }
    v11->f0x58_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v11->f0x50_f32, v1));
    v11->f0x68_64 = v14 | 0x10;
    if (a4 == 0) {
        sub_143136b80(a1, v13); return;
    }
    v11->f0x68_64 = v14 | 0x18;
    sub_143136b80(a1, v13); return;
}
