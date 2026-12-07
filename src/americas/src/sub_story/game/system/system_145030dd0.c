#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145030dd0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

void sub_145030dd0(struct s_145030dd0_0 *a1, struct s_145030dd0_1 *a2, struct s_145030dd0_2 *a3, struct s_145030dd0_3 *a4)
{
    uint32_t v1, v2, v7, v18, v36, v38, v39, v43;
    uint64_t v3, v4, v11, v17, v19, v20, v22, v27, v31, v32, v34, v37, v40, v41, v44;
    uint8_t v5, v10, v14, v15, v16, v25, v26, v30, v45;
    void *v6, *v9, *v23, *v24, *v35;
    struct s_145030dd0_32 *v8;
    float v12, v13, v21, v28, v29, v33;
    uint128_t v42;
    uint64_t local_60;
    uint128_t local_58;

    local_60 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a3->f0x8_32;
    a1->f0x0_64 = a3->f0x0_64;
    a1->f0x8_32 = v1;
    a1->f0x10_64 = 0;
    v2 = a4->f0x8_32;
    a1->f0x18_32 = 0;
    a1->f0x10_64 = a4->f0x0_64;
    a1->f0x18_32 = v2;
    a1->f0x20_8 = 0;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = a3->f0x0_64;
            v5 = v4 - 1;
            v6 = (void *)(v3 + ((uint32_t)v5 << 4));
            *(uint64_u *)v6 = 0xffffffff00000000;
            *(uint32_u *)(v6 + 8) = 0x7f7fffff;
            *(uint8_t *)(v6 + 12) = v5;
            *(uint8_t *)(v6 + 13) = 0;
            if (a3->f0x8_32 > (uint8_t)v4) {
                v4 = (uint64_t)(uint8_t)v4 + 1;
            } else {
                break;
            }
        }
    }
    v7 = a2->f0x54_32;
    if (v7 != 0) {
        v8 = (struct s_145030dd0_32 *)a2->f0x58_64;
        v9 = (void *)v8 + (uint64_t)v7 * 36;
        do {
            v10 = v8->f0xd_8;
            if (v10 != 255) {
                v11 = a2->f0x48_64 + ((uint32_t)((uint64_t)v10 * 9) << 5);
                v12 = *(float_u *)(v11 + 156);
                if (!(0.0f > v12)) {
                    v13 = v12;
                    v3 = (v3 & 0xffffffffffffff00) | v8->f0x4_8;
                    v14 = v8->f0x5_8;
                } else {
                    v15 = v8->f0x5_8;
                    v16 = v8->f0x4_8;
                    v13 = (v8->f0x10_f32 - v8->f0x8_f32) / (float)(int32_t)(uint32_t)(uint8_t)(v15 - v16 + 1);
                    v14 = v15;
                    v3 = (v3 & 0xffffffffffffff00) | v16;
                }
                if (v13 > 0.0f) {
                    v17 = v14;
                    v18 = (uint8_t)v3;
                    v3 = (uint8_t)v3;
                    if ((uint32_t)(v17 + 1) != v18) {
                        v19 = *(uint64_u *)(v11 + 48);
                        v20 = v18 << 4;
                        v21 = 0.0f;
                        for (;;) {
                            if (v3 < a2->f0x34_8) {
                                v22 = a3->f0x0_64 + v20;
                                v23 = (void *)(v22 + 8);
                                if (*(float_u *)v23 > v21) {
                                    *(uint64_u *)v22 = v19;
                                    *(uint8_t *)(v22 + 13) = 1;
                                    *(float_u *)v23 = v21;
                                }
                                v21 = v21 + *(float_u *)(a2->f0x38_64 + (v3 << 3));
                            }
                            if (!(v13 > v21)) break;
                            v24 = (void *)(v3 + 1);
                            if (v17 == v3) {
                                v3 = (uint64_t)v24;
                                break;
                            }
                            v3 = (uint64_t)v24;
                            v20 = v20 + 16;
                        }
                    }
                }
            }
            v25 = v8->f0x15_8;
            if (v25 == 255) goto continue_b29;
            v26 = v8->f0x4_8;
            v27 = a2->f0x48_64 + ((uint32_t)((uint64_t)v25 * 9) << 5);
            v28 = *(float_u *)(v27 + 156);
            if (!(0.0f > v28)) {
                v29 = v28;
                v3 = (v3 & 0xffffffffffffff00) | v8->f0x5_8;
            } else {
                v30 = v8->f0x5_8;
                v29 = (v8->f0x10_f32 - v8->f0x8_f32) / (float)(int32_t)(uint32_t)(uint8_t)(v30 - v26 + 1);
                v3 = (v3 & 0xffffffffffffff00) | v30;
            }
            if (!(v29 > 0.0f)) goto continue_b29;
            v31 = (uint8_t)v3;
            if ((uint32_t)((uint64_t)v26 - 1) == (uint8_t)v3) {
                v3 = v31;
                goto continue_b29;
            }
            v32 = *(uint64_u *)(v27 + 48);
            v33 = 0.0f;
            for (;;) {
                if ((int32_t)v31 < a2->f0x34_8) {
                    v34 = a3->f0x0_64 + ((uint64_t)(uint32_t)v31 << 4);
                    v35 = (void *)(v34 + 8);
                    if (*(float_u *)v35 > v33) {
                        *(uint64_u *)v34 = v32;
                        *(uint8_t *)(v34 + 13) = 1;
                        *(float_u *)v35 = v33;
                    }
                    v33 = v33 + *(float_u *)(a2->f0x38_64 + ((uint64_t)(uint8_t)v31 << 3));
                }
                if (!(v29 > v33)) {
                    v3 = v31;
                    break;
                }
                v3 = (uint32_t)(v31 - 1);
                if (v26 != (uint32_t)v31) {
                    v31 = v3;
                } else {
                    break;
                }
            }
        continue_b29:
            v8 = (void *)v8 + 36;
        } while (v8 != v9);
    }
    v36 = a4->f0x8_32;
    if (v36 == 0) {
        return;
    }
    v37 = 0;
    v38 = 0;
    v39 = v36;
    do {
        if ((uint8_t)v37 >= a2->f0x14_8) goto continue_b36;
        v40 = (uint8_t)v37;
        local_58 = *(uint128_t *)(a2->f0x18_64 + ((uint32_t)(v40 * 5) << 4));
        v41 = *(uint64_u *)(a2->f0x0_64 + 32);
        if (v41 != (uint64_t)class_14638d570__vf4) {
            v42 = ((fn_t)v41)(a2, &local_58);
        } else {
            ((uint64_t (*)(FD_ANYARGS))class_14638d570__vf4)((struct class_14638d570 *)__noarg, &local_58,   &v42);
        }
        v43 = a4->f0x8_32;
        v44 = a4->f0x0_64 + (v40 << 3);
        *(uint8_t *)v44 = v37;
        *(uint32_u *)(v44 + 4) = v42;
        *(uint8_t *)(v44 + 1) = v37 - 1;
        *(uint8_t *)(v44 + 2) = v43 - 1 == v38 ? 255 : (uint32_t)(uint8_t)v37;
        v39 = v43;
    continue_b36:
        v45 = (uint8_t)v37 + 1;
        v37 = (v37 & 0xffffffffffffff00) | v45;
        v38 = v45;
    } while (v39 > v45);
    return;
}

uint64_t class_14638d570__vf4(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_18;

    v1 = sub_145031140(0);
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(v1 + 16))) & 3) == 0) {
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v1, v2));
        v4 = ~(uint8_t)v3;
        if ((v4 & 3) != 0) {
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        } else {
            local_18 = *(uint128_t *)a2;
            ((float (*)(FD_ANYARGS))sub_145031160)(&local_18,   &v1);
        }
    }
    return v1;
}
