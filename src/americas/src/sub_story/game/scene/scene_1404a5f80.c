#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int8_t sub_1404a5f80(struct s_1404a5f80_0 *a1, struct s_1404a5f80_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1404a5f80_32 *v2;
    void *v5;
    uint64_t v6, v7;
    uint8_t v8, v10;
    float v9;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((a2->f0x91_8 & 2) != 0) {
        v6 = sub_1404a66a0(a1, a2);
        return (uint8_t)v6 ^ 1;
    }
    v7 = sub_1404a6050(a1, v5 + v3 * v2->f0x8_32);
    v8 = 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    v9 = a1->f0xa0_f32;
    if (!(v9 > a2->f0x5c_f32)) {
        return 0;
    }
    v10 = a2->f0x92_8 & 2;
    if ((v10 != 0 && 1.0f > v9) || (v10 == 0 && 2.0f > v9)) {
        return v8;
    }
    return 0;
}

int32_t sub_1404a6050(struct s_1404a6050_0 *a1, struct s_1404a6050_1 *a2)
{
    uint64_t v1;
    struct s_140493a30_0 *v2;
    struct s_1404a6050_32 *v3;

    if ((uint8_t)sub_1452b2cb0(a2->f0x9c_32) == 0) {
        return sub_1404a6180(a1->f0x8_64, a2);
    }
    v1 = sub_1404a64d0(a2);
    v2 = (struct s_140493a30_0 *)a1->f0x8_64;
    if (v1 != (uint64_t)v2) {
        v3 = (struct s_1404a6050_32 *)sub_1452a8db0(a2, v2, 0);
        if (v3 == NULL || v3->f0xb22c_32 != 3) {
            return sub_1404a6180(a1->f0x8_64, a2);
        }
    }
    return 0;
}

int32_t sub_1404a60b0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_1404a60b0_32 *v1;
    uint64_t v2;
    struct s_1404a60b0_34 *v3;
    uint32_t v4;

    v1 = (struct s_1404a60b0_32 *)sub_144ef6280(a1);
    if (v1 != NULL) {
        if ((v1->f0x8b_8 & 0x40) != 0 || (v1->f0x117_8 & 0x40) != 0) {
            rsi = 0;
            return rsi;
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((int32_t)v1->f0x78_32 < 0 || (int32_t)v1->f0x104_32 < 0) {
            return rsi;
        }
    }
    v2 = sub_144ef6110(a1);
    if (((v2 == 0) | a2) == 0) {
        if ((*(uint8_t *)(sub_144ef6100(v2) + 15) & 0x10) != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            return rsi;
        }
    }
    v3 = (struct s_1404a60b0_34 *)sub_144e59150(a1);
    if (v3 == NULL) {
        rsi = 0;
        return rsi;
    }
    if ((uint8_t)sub_144ef62d0(v3, 0) == 0) {
        rsi = 0;
        return rsi;
    }
    v4 = *(uint32_u *)(sub_144ef6450(v3->f0x15c_16) + 4);
    if (v4 == 0xefb30b90) {
        rsi = 0;
        return rsi;
    }
    if (v4 != 0) {
        if (v4 == 0x78e6a0b7) {
            rsi = 0;
            return rsi;
        }
        if (((v4 == 0x8de2a8b) & a3) != 0) {
            rsi = 0;
            return rsi;
        }
    }
    rsi = 1;
    return rsi;
}

int32_t sub_1404a6180(struct s_1404a6450_1 *a1, struct s_1404a6180_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v12, v15, v16, v17, v21;
    uint64_t v2, v5, v7, v10, v13, v20, v22, v25;
    struct s_1404a6180_32 *v6;
    int32_t v8, v11, v24;
    void *v9, *v18, *v19;
    struct s_1404a6180_34 *v14;
    bool v23;
    struct s_1404a6180_37 *v26;
    struct s_1404a6180_33 *v27;
    struct s_1404a6180_35 *v28;
    struct s_1404a6180_36 *v29;

    v1 = *(uint32_u *)&g_1499aab34;
    v2 = sub_1404a6450(a2, a1, v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = a2->f0x9c_32;
    v5 = sub_144f3aef0(v4);
    if (v5 == 0) {
        v6 = (struct s_1404a6180_32 *)sub_144da10f0(v4);
    } else {
        v7 = sub_1450e52e0(v5 + 16, 45);
        v6 = (struct s_1404a6180_32 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a2->f0x9c_32, 45);
        if ((uint32_t)v7 != 0) {
            if (v6 == NULL) {
                return 0;
            }
            v8 = v6->f0x1a4_32;
            if (v8 >= 1) {
                v9 = (void *)v6 + 424;
                v10 = v8;
                for (;;) {
                    v11 = *(uint32_u *)(v9 + 4);
                    if (((uint32_t)v11 & 0x7fffffff) == 0x6f175677) break;
                    if (v10 == 1) goto L_b3;
                    v9 = v9 + 16;
                    v10 = v10 - 1;
                }
                if (v11 >= 0) {
                    v12 = *(uint32_u *)(v9 + 8);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (v13 != 0x1ffff) {
                        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                        if (v14 != NULL) {
                            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                            v16 = (v15 >> 17) & 0x3ff;
                            if (v16 == v12 >> 22) {
                                v17 = v14->f0x30_32;
                                if ((v15 & v17) == v17) {
                                    v18 = (void *)v14->f0x0_64;
                                    if (v18 != NULL) {
                                        v19 = v18 + (uint32_t)v13 * v14->f0x8_32;
                                        if (*(uint8_t *)(v19 + 48) == 3) {
                                            if (v19 != a1) {
                                                if ((uint8_t)sub_144fe0120(v19, a1, 1, ((uint64_t)v16 & 0xffffffffffffff00) | 1, 1, 1) == 0) goto L_b3;
                                            }
                                            v20 = sub_144dc06c0((uint32_t)v7);
                                            if ((uint8_t)sub_144f982f0((uint32_t)v20) != 0) {
                                                if ((uint32_t)v20 < *(uint32_u *)&g_14abbef40) {
                                                    return v3;
                                                }
                                            } else if ((uint32_t)v20 < v1) {
                                                return v3;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b3:
    v21 = a2->f0x9c_32;
    v22 = sub_144e72530(v21);
    v23 = v6 == NULL;
    if ((v23 | ((uint8_t)v22 ^ 1)) == 0) {
        if ((v6->f0x190_8 & 8) != 0) {
            v24 = v6->f0x188_32;
            if (v24 >= 1) {
                v25 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v6 + (v25 << 2) + 290) << 16 != 0x1830000) {
                    v25 = v25 + 1;
                    if ((uint64_t)v24 == v25) goto L_b5;
                }
                v26 = (struct s_1404a6180_37 *)sub_145203960(v6->f0x650_64, v6->f0x660_64, 387, 0);
                if (v26 != NULL) {
                    if (sub_144f200a0(v26->f0x188_32) == (uint64_t)a1) {
                        return v3;
                    }
                }
            }
        }
    } else if (v23) {
        return 0;
    }
L_b5:
    v27 = (struct s_1404a6180_33 *)sub_144f3ea40(v6->f0x650_64, 137);
    if (v27 != NULL) {
        if (sub_1413397d0(v27->f0x1a0_32, v27->f0x1f0_8) != (uint64_t)a1) {
            v3 = 0;
        } else {
            v28 = (struct s_1404a6180_35 *)sub_144eda700(v21);
            if (v28 != NULL && v28->f0x118_8 == 1) {
                v29 = (struct s_1404a6180_36 *)v28->f0xf8_64;
                if (v29 != NULL && (v29->f0x7d_8 & 1) != 0) {
                    v3 = 0;
                }
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1404a6450(struct s_1404a6450_0 *a1, struct s_1404a6450_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if ((uint8_t)sub_144efb010(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140082c90(a1, 5, a2);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    v2 = sub_144dc06c0((uint32_t)v1);
    if (a3 == 0) {
        v3 = v2;
    } else {
        v3 = sub_144f982f0((uint32_t)v2);
        if ((uint8_t)v3 == 0) {
            v4 = 1;
            if ((uint32_t)v2 >= a3) {
                return 0;
            }
            return v4;
        }
    }
    if ((uint32_t)v2 < *(uint32_u *)&g_14abbef40) {
        return 1;
    }
    return 0;
}

void *sub_1404a64d0(struct s_1404a64d0_0 *a1)
{
    struct s_1404a64d0_32 *v1;
    struct s_1404a64d0_33 *v2;
    uint64_t v3, v7, v10;
    uint32_t v4, v9, v12, v13;
    int32_t v5, v8;
    void *v6, *v14, *v15;
    struct s_1404a64d0_34 *v11;
    uint128_t v16, v17, v19, v20;
    float v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1404a64d0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144edb730(v1, 13) == 0) {
        return NULL;
    }
    v2 = (struct s_1404a64d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a1->f0x9c_32, 13);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = sub_144e92640((void *)v2 + 288, 398);
    if ((uint32_t)v3 == -1) {
        return NULL;
    }
    if ((v1->f0xe42_8 & 0x10) == 0) {
        v4 = ((uint32_t)(int8_t)v3 & 0xffffff00) | (uint8_t)v3;
        if (v4 != 19 && v4 != 10) {
            return NULL;
        }
    }
    v5 = v2->f0x1a4_32;
    if (v5 < 1) {
        return NULL;
    }
    v6 = (void *)v2 + 424;
    v7 = v5;
    for (;;) {
        v8 = *(uint32_u *)(v6 + 4);
        if (((uint32_t)v8 & 0x7fffffff) == 0x6f175677) break;
        if (v7 == 1) {
            return NULL;
        }
        v6 = v6 + 16;
        v7 = v7 - 1;
    }
    if (v8 < 0) {
        return NULL;
    }
    v9 = *(uint32_u *)(v6 + 8);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return NULL;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return NULL;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return NULL;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return NULL;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return NULL;
    }
    v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
    if (*(uint8_t *)(v15 + 48) == 3) {
        if ((uint8_t)sub_141fee9b0(*(uint32_u *)(v15 + 156)) == 0) {
            local_48 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v16 = v_fsub32x4(local_38, local_28);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = *(float_u *)&g_14a95063c;
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = (uint128_t)as_u32(v18 * v18);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return NULL;
            }
        }
        return v15;
    }
    return NULL;
}

int32_t sub_1404a66a0(struct s_1404a66a0_0 *a1, struct s_1404a66a0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v9, v11;
    struct s_1404a66a0_32 *v3;
    void *v6, *v7, *v8;
    struct s_1404a66a0_33 *v10;
    uint64_t v12, v15;
    struct s_1451d0260_0 *v13;
    struct s_1404a6450_1 *v14;
    struct s_140a3ffd0_0 *v16;
    float v17;
    uint8_t v18;

    v1 = a2->f0x20_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = v7 + 156;
    v9 = *(uint32_u *)v8;
    if ((uint8_t)sub_144db7b20(v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404a6180(a1->f0x8_64, v7) != 0) {
        return 0;
    }
    v10 = (struct s_1404a66a0_33 *)sub_144da10f0(*(uint32_u *)v8);
    if ((uint8_t)sub_14534c870(v7) != 0) {
        if (sub_145234a80(v7, 0, 0) == 0) {
            v11 = *(uint32_u *)v8;
            v12 = sub_145451d40(v11, 106);
            v13 = (struct s_1451d0260_0 *)sub_145311f50(v11);
            if ((uint8_t)v12 == 0 && v13 != NULL) {
                v14 = (struct s_1404a6450_1 *)a1->f0x8_64;
                v15 = sub_140849e20(v13, v14);
                if (v10 != NULL && (uint8_t)v15 != 0) {
                    v16 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v10->f0x650_64, 18);
                    if (v16 != NULL) {
                        if ((uint8_t)sub_1404a6830(sub_140a3ffd0(v16), v14) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0xa0_f32;
    if (!(v17 > a2->f0x5c_f32)) {
        return v2;
    }
    v18 = a2->f0x92_8 & 2;
    if (v18 == 0 || !(1.0f > v17)) {
        if (v18 != 0) {
            return v2;
        }
        if (!(2.0f > v17)) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1404a6830(struct s_1404a6830_0 *a1, struct s_1404a6830_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    if ((uint8_t)sub_145311e80(a1) != 0) {
        v1 = a1->f0x28_32;
        v2 = sub_144f200a0(v1);
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v2 == (uint64_t)a2) {
            return v3;
        }
        if (sub_140d4def0(v1) != 0) {
            if ((uint8_t)sub_144e2dfb0(a2->f0x9c_32) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
