#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144075a40.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/physics/physics_144076b20.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

int32_t sub_144075a40(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v7, v17;
    uint32_t v3, v13;
    int32_t v4, v6, v9, v14, v16, v19;
    struct s_144075a40_32 *v5, *v15;
    void *v8, *v11, *v18;
    uint128_t v10, v20;
    bool v12;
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
                v5 = (struct s_144075a40_32 *)a1->f0x8_64;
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
                return (uint64_t)(uint32_t)v2;
            }
            if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                local_c9 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v10);
                v11 = a2 + (v2 << 3);
                *(float_u *)v11 = (float)as_f64((uint64_t)v10);
                v12 = a4 == NULL;
                if (!v12) {
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                }
                sub_145370c30(a1, 0, 0xffffffff);
                v13 = a1->f0x490_32;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_144075a40_32 *)a1->f0x8_64;
                    v16 = v15->f0x20_32;
                    if (v16 >= (int32_t)v15->f0x24_32) {
                        v17 = sub_1406ab7d0(v15);
                    } else {
                        v18 = (void *)v15->f0x10_64;
                        v15->f0x20_32 = v16 + 1;
                        v17 = *(uint8_t *)(v18 + v16);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v17 = sub_144074740(a1, (uint8_t)v17);
                    }
                    if ((uint32_t)v17 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                    }
                    v19 = a1->f0x490_32;
                    a1->f0x490_32 = v19 + 1;
                    *(uint8_t *)((void *)a1 + v19 + 144) = v17;
                    v14 = a1->f0x490_32;
                }
                if (*(uint8_t *)((void *)a1 + v14 + 143) == 60) {
                    a1->f0x533_8 = 0;
                    return (uint64_t)(uint32_t)v2;
                }
                if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                    local_c9 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v20);
                    *(float_u *)(v11 + 4) = (float)as_f64((uint64_t)v20);
                    if (v12) goto continue_b28;
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                    goto continue_b28;
                }
            }
            a1->f0x536_8 = 1;
        continue_b28:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return v1;
}
