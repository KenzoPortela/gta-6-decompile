#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440754d0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/physics/physics_144076b20.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

int32_t sub_1440754d0(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    int32_t v4, v6, v9;
    struct s_1440754d0_32 *v5;
    void *v8;
    uint128_t v10, v11;
    uint8_t local_c9;
    uint8_t local_c8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = 0;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v3 = a1->f0x490_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = (struct s_1440754d0_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(v8 + v6);
                }
                if (a1->f0x52c_32 != 0) {
                    v7 = sub_144074740(a1, (uint8_t)v7);
                }
                if ((uint32_t)v7 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v9 = a1->f0x490_32;
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)((void *)a1 + v9 + 144) = v7;
                v4 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v4 + 143) == 60) {
                a1->f0x533_8 = 0;
            } else {
                if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                    local_c9 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v10);
                    __unknown("unlifted vcvtps2ph",   insert128(v10, as_u32((float)as_f64((uint64_t)v10)), 0, 32),   &v11);
                    *(uint16_u *)(a2 + (v2 << 1)) = v11;
                    if (a4 == NULL) goto continue_1440755c8;
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                    goto continue_1440755c8;
                }
                a1->f0x536_8 = 1;
            }
            return (uint64_t)(uint32_t)v2;
        continue_1440755c8:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}
