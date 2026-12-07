#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad380.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/audio/audio_145ea8740.h"
#include "americas/src/sub_story/game/audio/audio_145ea8790.h"

int32_t sub_14034b360(uint64_t a1, uint32_t a2, uint32_t a3, struct s_14034b360_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145ea8740_0 *v1;
    uint64_t v2, v9, v10, v25, v32, v33, v39, v43, v46, v47;
    struct s_14034b360_32 *v3;
    uint32_t v4, v14, v18, v20, v21, v34, v36, v48, v50;
    struct s_1422ad380_3 *v5;
    int32_t v6, v44;
    uint128_t v7, v8, v11, v16, v17, v23, v26, v35, v45, v49;
    uint16_t v12, v22, v28, v29, v38, v51;
    void *v13, *v15, *v30, *v31, *v40, *v41, *v42;
    struct s_1422ad380_3 *v19;
    struct s_14034b360_34 *v24;
    struct s_14034b360_35 *v27;
    struct s_14034b360_33 *v37;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[12];
    uint64_t local_b0;
    uint8_t local_a8[20];

    v1 = (struct s_145ea8740_0 *)a6;
    v2 = a5;
    v3 = (struct s_14034b360_32 *)sub_14034b7c0(a2, a3);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (v3->f0x10_16 < 20) {
            v5 = (struct s_1422ad380_3 *)sub_145ea8740(v1);
            *(uint8_t *)v2 = 0;
            return sub_1422ad380(__noarg, a2, a3, v5);
        }
        local_c8 = a2;
        local_c4 = a3;
        local_d8 = (uint64_t)v1;
        local_d0 = v2;
        ((struct class_146324a90 *)((struct class_146324a90 *)local_a8))->ctor();
        v6 = a4->f0x40_32;
        if (v6 == 0) {
            v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v9 = (int64_t)v6 << 4;
            v10 = 0;
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v11 = *(uint128_t *)(((char *)((void *)a4)) + v10);
                v12 = *(uint16_u *)&local_a8[16];
                v13 = *(ptr_u *)&local_a8[8];
                if (v12 == *(uint16_u *)&local_a8[18]) {
                    v14 = (uint64_t)v12 + 16;
                    v15 = (void *)sub_144d9c140(16, v14 << 4);
                    if (v12 != 0) {
                        memcpy(v15, v13, (uint32_t)v12 << 4);
                    }
                    if (v13 != NULL) {
                        sub_144d9c130(((uint64_t)(v13)));
                    }
                    *(uint16_u *)&local_a8[18] = v14;
                    *(ptr_u *)&local_a8[8] = v15;
                    v2 = *(uint16_u *)&local_a8[16];
                    v13 = v15;
                } else {
                    v2 = v12;
                }
                v8 = v_fmin_x86_32x4(v8, v11);
                v7 = v_fmax_x86_32x4(v7, v11);
                v10 = v10 + 16;
                *(uint16_u *)&local_a8[16] = v2 + 1;
                *(uint128_t *)(((char *)(v13)) + ((uint32_t)(uint16_t)v2 << 4)) = v11;
            } while (v9 != v10);
        }
        v16 = v_fsub32x4(v7, v8);
        *(uint64_u *)local_c0 = 0;
        *(uint32_u *)&local_c0[8] = 0;
        v17 = v_fmuladd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000), v8);
        v18 = (uint32_t)sub_145202650(v3, ((struct class_146324a90 *)(local_a8)), ((uint64_t)(local_c0)));
        if (v18 != 3) {
            if (v18 != 0) {
                if (v18 != 1) {
                    v19 = (struct s_1422ad380_3 *)sub_145ea8740(((struct s_140123730_33 *)(local_d8)));
                    v20 = local_c8;
                    v21 = local_c4;
                    *(uint8_t *)local_d0 = 0;
                    v4 = (uint32_t)sub_1422ad380(__noarg, v20, v21, v19);
                } else {
                    v22 = *(uint16_u *)&local_c0[8];
                    if (v22 == 0) {
                        *(uint8_t *)local_d0 = 1;
                        v4 = (v2 & 0xffffffffffffff00) | 1;
                    } else {
                        v23 = rcpps(v16);
                        v24 = ((struct s_140040120_33 *)(*(ptr_u *)local_c0));
                        v25 = ((uint32_t)v22 << 4) + (uint64_t)v24;
                        v26 = v_fmuladd32x4(v_fmuladd32x4(v23, v16 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
                        do {
                            v27 = (struct s_14034b360_35 *)sub_145ea8740(((struct s_140123730_33 *)(local_d8)));
                            v28 = v24->f0x8_16;
                            if (v27->f0xa_16 >= v28) {
                                v29 = v28;
                            } else {
                                sub_145ea8790(v27, v28, v27->f0x8_16);
                                v29 = v24->f0x8_16;
                            }
                            if (v29 == 0) goto continue_b37;
                            v30 = (void *)v24->f0x0_64;
                            v31 = (void *)v27->f0x0_64;
                            v32 = (uint32_t)v29 << 4;
                            v33 = 0;
                            v34 = v27->f0x8_16;
                            do {
                                v35 = *(uint128_t *)(((char *)(v30)) + v33);
                                v36 = v34 + 1;
                                v33 = v33 + 16;
                                v27->f0x8_16 = v36;
                                *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v34 << 3)) = v_fmul32x4(v26, v_fsub32x4(v35, v17));
                                v34 = v36;
                            } while (v32 != v33);
                        continue_b37:
                            v24 = ((struct s_140040120_33 *)(((char *)((void *)v24)) + 16));
                        } while ((uint64_t)v24 != v25);
                        *(uint8_t *)local_d0 = 1;
                        v4 = (v2 & 0xffffffffffffff00) | 1;
                    }
                }
            } else {
                v4 = 0;
            }
        } else {
            v37 = (struct s_14034b360_33 *)local_d8;
            v38 = v37->f0x8_16;
            if (v38 != v37->f0xa_16) {
                v39 = v38;
            } else {
                sub_14034b870(v37, (uint64_t)v38 + 16, v38);
                v39 = v37->f0x8_16;
            }
            v40 = (void *)v37->f0x0_64;
            v37->f0x8_16 = v39 + 1;
            v41 = ((char *)(v40)) + ((uint32_t)(uint16_t)v39 << 4);
            *(uint64_u *)v41 = 0;
            v42 = ((char *)(v41)) + 8;
            *(uint32_u *)v42 = 0;
            sub_144fc9930(&local_b0, 0);
            v43 = sub_144d9c140(4, 32);
            sub_144fd9d80(local_b0);
            sub_144fc9930(&local_b0, 0);
            sub_144fd9d80(local_b0);
            *(uint16_u *)(((char *)(v41)) + 10) = 4;
            *(uint64_u *)v41 = v43;
            v44 = a4->f0x40_32;
            if (v44 == 0) {
                *(uint8_t *)local_d0 = 1;
                v4 = (v43 & 0xffffffffffffff00) | 1;
            } else {
                v45 = rcpps(v16);
                v46 = (int64_t)v44 << 4;
                v47 = 0;
                v48 = *(uint16_u *)v42;
                do {
                    v49 = *(uint128_t *)(((char *)((void *)a4)) + v47);
                    v50 = v48 + 1;
                    v47 = v47 + 16;
                    *(uint16_u *)v42 = v50;
                    *(uint64_u *)(v43 + ((uint64_t)(uint16_t)v48 << 3)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fsub32x4(v49, v17));
                    v48 = v50;
                } while (v46 != v47);
                *(uint8_t *)local_d0 = 1;
                v4 = (v43 & 0xffffffffffffff00) | 1;
            }
        }
        v51 = *(uint16_u *)&local_c0[10];
        if (v51 != 0) {
            sub_1422ad5e0(((void *)(*(uint64_u *)local_c0)), v51);
        }
        ((struct class_146324a90 *)((struct class_146324a90 *)local_a8))->dtor();
    }
    return v4;
}

struct class_146324a90 *class_146324a90::ctor()
{
    this->vt = ((struct class_146324a90_vtbl *)((void *)&g_146324a90));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0x40a0000000000000;
    return this;
}

void *sub_14034b7c0(uint32_t a1, uint32_t a2)
{
    struct s_14034b7c0_32 *v1;
    struct s_14034b7c0_33 *v2, *v7;
    uint32_t v3;
    void *v4, *v5, *v6, *v9;
    uint64_t v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14034b7c0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14034b7c0_33 *)v1->f0x18_64;
    VCALL(v2, 1)(v2, &local_20);
    v3 = local_20;
    if (v3 == 0xd4084271) {
        v4 = ((char *)((void *)v1)) + 24;
        v5 = *(ptr_u *)v4;
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xd4084271)   != 0 ? v5 : NULL;
        return v6;
    }
    if (v3 != 0x5b7e886d) {
        return NULL;
    }
    v7 = (struct s_14034b7c0_33 *)v1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5b7e886d)   == 0) {
        return NULL;
    }
    if (v7->f0x10_16 > a2) {
        v8 = (uint64_t)a2 << 3;
        v9 = *(ptr_u *)(v7->f0x8_64 + v8);
        VCALL(v9, 1)(v9, &local_1c);
        local_20 = local_1c;
        v4 = (void *)(v8 + v7->f0x8_64);
        v5 = *(ptr_u *)v4;
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xd4084271)   != 0 ? v5 : NULL;
        return v6;
    }
    return NULL;
}

void sub_14034b870(struct s_14034b870_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v16;
    uint64_t v2, v3, v4, v5, v6, v10, v12, v14, v15;
    struct s_14034b870_32 *v11;
    uint16_t v13;
    uint64_t local_40;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    sub_144fc9930(&local_40, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_40);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = ((char *)(v8)) + 8;
                *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 4;
        v11 = (struct s_14034b870_32 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = ((char *)(v1)) + v15;
            if (*(uint16_u *)(((char *)(v16)) + 10) != 0) {
                sub_145507240(((void *)(*(uint64_u *)v16)));
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    sub_144fc9930(&local_40, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_40);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
