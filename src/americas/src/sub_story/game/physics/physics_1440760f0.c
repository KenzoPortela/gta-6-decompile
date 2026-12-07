#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440760f0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/physics/physics_144076b20.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"

int32_t sub_1440760f0(struct class_1465a06b0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v3, v8, v17, v25;
    void *v2, *v9, *v18, *v26;
    uint32_t v4, v13, v21;
    int32_t v5, v7, v10, v14, v16, v19, v22, v24, v27;
    struct s_1440760f0_32 *v6, *v15, *v23;
    uint128_t v11, v20, v28;
    bool v12;
    uint8_t local_c9;
    uint8_t local_c8[136];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v1 = (uint32_t)a3;
        v2 = a2 + 12;
        v3 = 0;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v4 = a1->f0x490_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v6 = (struct s_1440760f0_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v8 = sub_1406ab7d0(v6);
                } else {
                    v9 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v8 = *(uint8_t *)(v9 + v7);
                }
                if (a1->f0x52c_32 != 0) {
                    v8 = sub_144074740(a1, (uint8_t)v8);
                }
                if ((uint32_t)v8 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v10 = a1->f0x490_32;
                a1->f0x490_32 = v10 + 1;
                *(uint8_t *)((void *)a1 + v10 + 144) = v8;
                v5 = a1->f0x490_32;
            }
            if (*(uint8_t *)((void *)a1 + v5 + 143) == 60) {
                a1->f0x533_8 = 0;
                return (uint64_t)(uint32_t)v3;
            }
            if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                local_c9 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v11);
                *(float_u *)(v2 - 12) = (float)as_f64((uint64_t)v11);
                v12 = a4 == NULL;
                if (!v12) {
                    *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                }
                sub_145370c30(a1, 0, 0xffffffff);
                v13 = a1->f0x490_32;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_1440760f0_32 *)a1->f0x8_64;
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
                    return (uint64_t)(uint32_t)v3;
                }
                if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                    local_c9 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v20);
                    *(float_u *)(v2 - 8) = (float)as_f64((uint64_t)v20);
                    if (!v12) {
                        *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                    }
                    sub_145370c30(a1, 0, 0xffffffff);
                    v21 = a1->f0x490_32;
                    if (v21 != 0) {
                        v22 = v21;
                    } else {
                        v23 = (struct s_1440760f0_32 *)a1->f0x8_64;
                        v24 = v23->f0x20_32;
                        if (v24 >= (int32_t)v23->f0x24_32) {
                            v25 = sub_1406ab7d0(v23);
                        } else {
                            v26 = (void *)v23->f0x10_64;
                            v23->f0x20_32 = v24 + 1;
                            v25 = *(uint8_t *)(v26 + v24);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v25 = sub_144074740(a1, (uint8_t)v25);
                        }
                        if ((uint32_t)v25 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                        }
                        v27 = a1->f0x490_32;
                        a1->f0x490_32 = v27 + 1;
                        *(uint8_t *)((void *)a1 + v27 + 144) = v25;
                        v22 = a1->f0x490_32;
                    }
                    if (*(uint8_t *)((void *)a1 + v22 + 143) == 60) {
                        a1->f0x533_8 = 0;
                        return (uint64_t)(uint32_t)v3;
                    }
                    if ((uint32_t)sub_144076b20(a1, local_c8) != 0) {
                        local_c9 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_c8, &local_c9,   &v28);
                        *(float_u *)(v2 - 4) = (float)as_f64((uint64_t)v28);
                        if (v12) goto continue_b41;
                        *(uint8_t *)a4 = *(uint8_t *)a4 | local_c9;
                        goto continue_b41;
                    }
                }
            }
            a1->f0x536_8 = 1;
        continue_b41:
            *(uint32_u *)v2 = 0;
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v1 != v3);
    }
    return v1;
}
