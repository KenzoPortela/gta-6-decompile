#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418718e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/audio/audio_14080ea80.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/peds/peds_1412d7cb0.h"
#include "americas/src/sub_story/game/peds/peds_1412d8280.h"
#include "americas/src/sub_story/game/audio/audio_141f74550.h"
#include "americas/src/sub_story/game/audio/audio_141f745b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418718e0(struct class_1461da120 *a1)
{
    struct s_140004b40_0 *v1;
    struct s_1418718e0_33 *v2;
    struct s_144fffa90_1 *v3;
    struct s_1418718e0_34 *v4;
    uint64_t v5, v7, v9, v10, v11, v13, v14, v24, v27, v29, v31, v33, v35, v38, v40, v46, v47;
    struct s_1418718e0_35 *v6;
    int32_t v8, v12, v17, v19, v22, v26, v32, v37, v42, v43, v45;
    struct s_1418718e0_41 *v15;
    uint8_t v16;
    struct s_1418718e0_43 *v18;
    struct s_1418718e0_45 *v20;
    struct s_1418718e0_44 *v21;
    float v23, v30, v36, v41;
    int32_t v25;
    void *v28, *v34, *v39, *v44, *v48;
    uint8_t local_1b0[8];
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_19c[12];
    uint32_t local_190;
    uint8_t local_18c[12];
    uint32_t local_17c;
    uint8_t local_178[254];

    v1 = (void *)a1 + 720;
    sub_140004b40(v1);
    v2 = (struct s_1418718e0_33 *)a1->f0x318_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = (struct s_144fffa90_1 *)v2->f0x48_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_144d9dab0(v1);
        return;
    }
    v4 = (struct s_1418718e0_34 *)a1->f0x2f8_64;
    *(ptr_u *)&local_18c[4] = v1;
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = v4->f0xc_32;
    }
    local_1a0 = 0xffffffff;
    local_190 = 0xffffffff;
    sub_144dd3330(v5, &local_17c);
    v6 = (struct s_1418718e0_35 *)sub_140e10050(local_17c);
    if (v6 == NULL) {
        v7 = 0xffffffff;
        v8 = 0xffffffff;
    } else if (v6->f0x5_8 == 0) {
        v7 = 0xffffffff;
        v8 = 0xffffffff;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v10 = 0;
        v11 = (uint64_t)&local_1a0;
        for (;;) {
            sub_144dd3330(*(uint32_u *)((void *)v6 + (v10 << 2) + 6), local_18c);
            *(uint8_t *)local_178 = 255;
            v12 = *(uint32_u *)local_18c;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)local_1b0 = v12;
                sub_1455db994();
                v13 = *(uint32_u *)local_1b0;
            } else {
                v13 = v12;
            }
            v14 = *(uint64_u *)v9;
            if (v14 == 0) {
                *(uint16_u *)&local_178[1] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)local_1b0 = v13;
                sub_1455db994();
                v14 = *(uint64_u *)v9;
                v13 = *(uint32_u *)local_1b0;
            }
            if (v14 == 0) {
                *(uint32_u *)&local_178[10] = 0;
                *(uint64_u *)&local_178[3] = 0;
            }
            *(uint64_u *)&local_178[14] = 0xaaaaaaaaaaaaaaaa;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)local_1b0 = v13;
                sub_1455db994();
                v14 = *(uint64_u *)v9;
                v13 = *(uint32_u *)local_1b0;
            }
            if (v14 == 0) {
                *(uint32_u *)&local_178[22] = 0;
            }
            *(uint32_u *)&local_178[34] = 0;
            *(uint64_u *)&local_178[26] = 0;
            *(uint16_u *)&local_178[38] = 0xffff;
            *(uint128_u *)&local_178[40] = 0;
            *(uint32_u *)&local_178[56] = 0xffffffff;
            *(uint16_u *)&local_178[60] = 100;
            *(uint32_u *)&local_178[62] = 0;
            *(uint16_u *)&local_178[66] = 0x5dc0;
            *(uint32_u *)&local_178[75] = 0;
            *(uint64_u *)&local_178[68] = 0;
            *(uint16_u *)&local_178[79] = 100;
            *(uint8_t *)&local_178[81] = 0;
            *(uint64_u *)&local_178[82] = 0xffffffff0096001e;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                *(uint32_u *)local_1b0 = v13;
                sub_1455db994();
                v14 = *(uint64_u *)v9;
                v13 = *(uint32_u *)local_1b0;
            }
            if (v14 == 0) {
                *(uint8_t *)&local_178[90] = 0;
            }
            *(v256_u *)&local_178[179] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[155] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[123] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[91] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_178[211] = 0x64006400640064;
            *(uint8_t *)&local_178[219] = 0;
            *(uint16_u *)&local_178[220] = 71;
            *(uint8_t *)&local_178[222] = 0;
            *(uint64_u *)&local_178[223] = 0x4700015dc00047;
            *(uint64_u *)&local_178[231] = 0x4700015dc0;
            *(uint64_u *)&local_178[239] = 0xffffffff00640064;
            *(uint16_u *)&local_178[247] = 100;
            *(uint8_t *)&local_178[249] = 0;
            *(uint32_u *)&local_178[250] = 0;
            *(uint32_u *)&local_178[10] = 0xffffffff;
            *(uint64_u *)&local_178[3] = 0xffffffffffffffff;
            *(uint16_u *)&local_178[1] = 4095;
            v15 = (struct s_1418718e0_41 *)sub_1408ec090(v13);
            if (v15 != NULL && v15->f0x0_8 == 12) {
                *(uint32_u *)v11 = *(uint32_u *)(sub_144ed7230(v15, local_178) + 4);
            }
            v16 = v6->f0x5_8;
            if (__builtin_expect(!!(v10 + 1 < (v16 > 1 ? 2 : (uint32_t)v16)), 0)) {
                v10 = 1;
                v11 = (uint64_t)&local_190;
            } else {
                break;
            }
        }
        v7 = local_1a0;
        v8 = local_190;
    }
    if (((uint32_t)v7 & v8) != -1) {
        *(uint32_u *)local_178 = 0;
        *(uint64_u *)&local_178[8] = 0;
        local_1a4 = 0xffffffff;
        if ((uint8_t)sub_144fffa90(&local_1a4, v3, v7) == 0) {
            v17 = 0;
        } else {
            sub_1412d8280(&local_1a4, local_178);
            v18 = (struct s_1418718e0_43 *)sub_144f13090(&local_1a4, local_19c);
            if (v18 == NULL) {
                v17 = 0;
            } else {
                v17 = v18->f0x8_16;
            }
        }
        if (__builtin_expect(!!(*(uint64_u *)&local_178[8] == 0 || *(uint32_u *)local_178 == 0), 0)) {
            if ((uint8_t)sub_144fffa90(&local_1a4, v3, v8) == 0) {
                v19 = 1;
            } else {
                sub_1412d8280(&local_1a4, local_178);
                v20 = (struct s_1418718e0_45 *)sub_144f13090(&local_1a4, local_19c);
                if (v20 == NULL) {
                    v19 = 1;
                } else {
                    v19 = v20->f0x1d_8;
                    v17 = v20->f0x8_16;
                }
            }
        } else {
            v19 = 1;
        }
        v21 = *(ptr_u *)&local_178[8];
        *(uint64_u *)local_19c = 0xffffffffffffffff;
        *(uint32_u *)&local_19c[8] = 0;
        if (v21 != NULL) {
            v22 = *(uint32_u *)local_178;
            if (v22 != 0) {
                *(ptr_u *)local_1b0 = (void *)a1 + 184;
                v23 = 1.0f / ((float)(int32_t)v17 * (float)(int32_t)v19) * 1000.0f;
                v24 = v22;
                do {
                    v25 = v21->f0x0_32;
                    if (v25 != -392501364) {
                        if (__builtin_expect(!!(v25 > 977420263), 0)) {
                            if (__builtin_expect(!!(v25 < 1744015782), 0)) {
                                if (__builtin_expect(!!(v25 != 977420264), 0)) {
                                    if (__builtin_expect(!!(v25 != 1564521101), 1)) {
                                        if (v25 != 1152043290) {
                                            sub_1418724d0(a1, v21, v17, v19);
                                            goto continue_b35;
                                        }
                                        if (a1->f0x3a2_8 != 0) goto continue_b35;
                                        v26 = a1->f0xcc_32;
                                        if (v26 != a1->f0xc8_32) {
                                            v27 = v26;
                                        } else {
                                            sub_141f745b0((void *)a1 + 200, (v26 < 2 ? 1 : v26 >> 1) + v26);
                                            v27 = a1->f0xcc_32;
                                        }
                                        v28 = (void *)a1->f0xd0_64;
                                        v29 = (uint32_t)v27;
                                        a1->f0xcc_32 = v27 + 1;
                                        *(uint32_u *)(v28 + (v29 << 3) + 4) = v21->f0xc_32;
                                        v30 = v23 * (float)(int64_t)(uint64_t)v21->f0x8_32;
                                        *(uint32_u *)(v28 + (v29 << 3)) = f32_to_i64_trunc(f32_round_floor(v30));
                                        goto continue_b35;
                                    }
                                    v31 = 5;
                                } else {
                                    v31 = 3;
                                }
                            } else {
                                if (__builtin_expect(!!(v25 != 1960865708), 1)) {
                                    if (v25 == 1744015782) goto continue_b35;
                                    if (v25 != 2051628467) {
                                        sub_1418724d0(a1, v21, v17, v19);
                                        goto continue_b35;
                                    }
                                    goto continue_b35;
                                }
                                v31 = 2;
                            }
                        } else if (v25 < 148611320) {
                            if (__builtin_expect(!!(v25 <= -1457490538), 0)) {
                                if (v25 != -1495715258) {
                                    sub_1418724d0(a1, v21, v17, v19);
                                    goto continue_b35;
                                }
                                if (a1->f0x3a1_8 != 0) goto continue_b35;
                                v32 = a1->f0xbc_32;
                                if (v32 != a1->f0xb8_32) {
                                    v33 = v32;
                                } else {
                                    sub_141f74550(*(uint64_u *)local_1b0, (v32 < 2 ? 1 : v32 >> 1) + v32);
                                    v33 = a1->f0xbc_32;
                                }
                                v34 = (void *)a1->f0xc0_64;
                                v35 = (uint32_t)v33;
                                a1->f0xbc_32 = v33 + 1;
                                *(uint32_u *)(v34 + (v35 << 3) + 4) = f32_to_i64_trunc(v21->f0x4_f32);
                                v36 = (float)(int64_t)(uint64_t)v21->f0x8_32 * v23;
                                *(uint32_u *)(v34 + (v35 << 3)) = f32_to_i64_trunc(f32_round_floor(v36));
                                goto continue_b35;
                            }
                            if (v25 != -628138157) {
                                if (v25 != -1457490537) {
                                    if (v25 != -1101979044) {
                                        sub_1418724d0(a1, v21, v17, v19);
                                        goto continue_b35;
                                    }
                                    goto continue_b35;
                                }
                                v31 = 2;
                            } else {
                                v31 = 4;
                            }
                        } else {
                            if (v25 == 148611320) goto continue_b35;
                            if (v25 != 209722732) {
                                sub_1418724d0(a1, v21, v17, v19);
                                goto continue_b35;
                            }
                            v31 = 1;
                        }
                        sub_141872150(a1, v21, local_19c, v31, v17, v19);
                    } else {
                        if (a1->f0x3a2_8 != 0) goto continue_b35;
                        v37 = a1->f0xcc_32;
                        if (v37 != a1->f0xc8_32) {
                            v38 = v37;
                        } else {
                            sub_141f745b0((void *)a1 + 200, (v37 < 2 ? 1 : v37 >> 1) + v37);
                            v38 = a1->f0xcc_32;
                        }
                        v39 = (void *)a1->f0xd0_64;
                        v40 = (uint32_t)v38;
                        a1->f0xcc_32 = v38 + 1;
                        *(uint32_u *)(v39 + (v40 << 3) + 4) = v21->f0xc_32;
                        v41 = (float)(int64_t)(uint64_t)v21->f0x8_32 * v23;
                        *(uint32_u *)(v39 + (v40 << 3)) = f32_to_i64_trunc(f32_round_floor(v41));
                    }
                continue_b35:
                    v21 = (void *)v21 + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
                if (__builtin_expect(!!(*(uint32_u *)local_19c != -1), 0)) {
                    *(uint32_u *)&local_19c[4] = v6->f0x0_32;
                    v42 = a1->f0xac_32;
                    if (v42 == a1->f0xa8_32) {
                        v43 = (v42 > 1 ? v42 >> 1 : 1) + v42;
                        v44 = (void *)sub_144d9c140(4, ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3));
                        v45 = a1->f0xac_32;
                        if (v45 != 0) {
                            memcpy(v44, a1->f0xb0_64, ((uint64_t)v45 << 2) + ((uint64_t)v45 << 3));
                        }
                        v46 = a1->f0xb0_64;
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                        a1->f0xb0_64 = (uint64_t)v44;
                        a1->f0xa8_32 = v43;
                        v47 = a1->f0xac_32;
                    } else {
                        v47 = v42;
                        v44 = (void *)a1->f0xb0_64;
                    }
                    a1->f0xac_32 = v47 + 1;
                    v48 = v44 + (uint64_t)(uint32_t)v47 * 12;
                    *(uint32_u *)(v48 + 8) = *(uint32_u *)&local_19c[8];
                    *(uint64_u *)v48 = *(uint64_u *)local_19c;
                }
            }
        }
        sub_141872300(a1, v6);
        sub_1450267e0(&local_1a4);
    }
    v1 = *(ptr_u *)&local_18c[4];
    a1->f0x3a0_8 = 1;
    sub_144d9dab0(v1);
    return;
}

uint64_t sub_141872150(struct class_1461da120 *a1, struct s_141872150_1 *a2, struct s_141872150_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11;
    float v5;
    void *v10, *v14;
    uint64_t v12, v13;
    int64_t v15;

    v1 = a5;
    v2 = a6;
    v3 = a3->f0x8_32;
    if (v3 == (uint32_t)a4) {
        return v3;
    }
    v4 = a3->f0x0_32;
    if (__builtin_expect(!!(v4 == -1), 1)) {
        v5 = (float)v2 * (float)v1;
    } else {
        v6 = v4 + 500;
        v5 = (float)v2 * (float)v1;
        v7 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2->f0x8_32 * 1000.0f / v5));
        a3->f0x4_32 = (v3 & 0xfffffffe) != 4 ? v7 : (v7 < v6 ? v7 : v6);
        v8 = a1->f0xac_32;
        if (v8 == a1->f0xa8_32) {
            v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v10 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
            v11 = a1->f0xac_32;
            if (v11 != 0) {
                memcpy(v10, a1->f0xb0_64, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
            }
            v12 = a1->f0xb0_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0xb0_64 = (uint64_t)v10;
            a1->f0xa8_32 = v9;
            v13 = a1->f0xac_32;
            a4 = (uint32_t)a4;
        } else {
            v13 = v8;
            v10 = (void *)a1->f0xb0_64;
        }
        a1->f0xac_32 = v13 + 1;
        v14 = v10 + (uint64_t)(uint32_t)v13 * 12;
        if (v10 != NULL) {
            *(uint64_u *)v14 = 0xffffffffffffffff;
            *(uint32_u *)(v14 + 8) = 0;
        }
        *(uint32_u *)(v14 + 8) = a3->f0x8_32;
        *(uint64_u *)v14 = a3->f0x0_64;
    }
    v15 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a2->f0x8_32 * 1000.0f / v5));
    a3->f0x0_32 = v15;
    a3->f0x4_32 = 0xffffffff;
    a3->f0x8_32 = a4;
    return v15;
}

void sub_141872300(struct class_1461da120 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v5, v6, v8, v9, v11, v16, v17, v19;
    uint64_t v2, v3, v7, v10, v12, v13, v14, v15, v20, v21, v22;
    void *v4, *v18, *v23;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = a1->f0xac_32;
    v2 = ((uint64_t)(v1 + 1) * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    if (v1 == 0) {
        return;
    }
    v4 = (void *)(a1->f0xb0_64 + 8);
    v5 = 0xffffffff;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v4;
        if (v8 == 4) {
            if (v5 != -1) {
                v9 = *(uint32_u *)(v4 - 8);
                v10 = v3 + (uint64_t)v6 * 12;
                *(uint32_u *)v10 = v5;
                *(uint32_u *)(v10 + 4) = v9;
                *(uint32_u *)(v10 + 8) = 6;
                v6 = v6 + 1;
            }
            v5 = 0xffffffff;
        } else if (v8 == 5) {
            v5 = *(uint32_u *)(v4 - 4);
        }
        v7 = v7 + 1;
        v4 = v4 + 12;
    } while (v7 < v1);
    if (a2 != NULL) {
        if (v5 != -1) {
            v11 = *(uint32_u *)a2;
            v12 = v3 + (uint64_t)v6 * 12;
            *(uint32_u *)v12 = v5;
            *(uint32_u *)(v12 + 4) = v11;
            *(uint32_u *)(v12 + 8) = 6;
            v6 = v6 + 1;
        }
    }
    if (v6 == 0) {
        return;
    }
    v13 = v6;
    v14 = (v13 << 2) + (v13 << 3);
    v15 = 0;
    do {
        v16 = a1->f0xac_32;
        if (v16 == a1->f0xa8_32) {
            v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = (void *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
            v19 = a1->f0xac_32;
            if (v19 != 0) {
                memcpy(v18, a1->f0xb0_64, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
            }
            v20 = a1->f0xb0_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0xb0_64 = (uint64_t)v18;
            a1->f0xa8_32 = v17;
            v21 = a1->f0xac_32;
        } else {
            v21 = v16;
            v18 = (void *)a1->f0xb0_64;
        }
        v22 = v3 + v15;
        v15 = v15 + 12;
        a1->f0xac_32 = v21 + 1;
        v23 = v18 + (uint64_t)(uint32_t)v21 * 12;
        *(uint32_u *)(v23 + 8) = *(uint32_u *)(v22 + 8);
        *(uint64_u *)v23 = *(uint64_u *)v22;
    } while (v14 != v15);
    return;
}

int32_t sub_1418724d0(struct class_1461da120 *a1, struct s_1418724d0_1 *a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v2, v7, v11, v14, v15;
    uint64_t v3, v4, v6, v8, v12, v17;
    void *v5, *v9, *v10, *v13, *v16;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = a2->f0x8_32;
    local_54 = a2->f0x0_32;
    sub_140a7db30((void *)a1 + 248, local_50, &local_54);
    v2 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_50;
    } else {
        v5 = *(ptr_u *)local_50;
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v6 = v3 * 400 + (uint64_t)v5 + v4 * 24;
        *(uint32_u *)(v6 + 16) = a2->f0x0_32;
        *(uint128_u *)(v6 + 24) = 0;
    }
    v7 = a2->f0x4_32;
    v8 = v3 * 400 + (uint64_t)v5 + v4 * 24;
    v9 = (void *)(v8 + 24);
    v10 = (void *)(v8 + 28);
    v11 = *(uint32_u *)v10;
    if (v11 != *(uint32_u *)v9) {
        v12 = v11;
        v13 = *(ptr_u *)(v8 + 32);
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 3);
        v15 = *(uint32_u *)v10;
        if (v15 != 0) {
            memcpy(v13, *(uint64_u *)(v8 + 32), (uint64_t)v15 << 3);
        }
        v16 = (void *)(v8 + 32);
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v16 = v13;
        *(uint32_u *)v9 = v14;
        v12 = *(uint32_u *)v10;
    }
    *(uint32_u *)v10 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)v1 * 1000.0f / ((float)a4 * (float)a3)));
    *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3) + 4) = v7;
    return v12;
}
