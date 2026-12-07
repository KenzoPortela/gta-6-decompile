#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a0190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/network/network_140550560.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e710.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_141095a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142019f50.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/physics/physics_142bb5d10.h"
#include "americas/src/sub_story/game/animation/animation_143184140.h"
#include "americas/src/sub_story/game/animation/animation_1431a71d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7200.h"
#include "americas/src/sub_story/game/animation/animation_1431a7230.h"
#include "americas/src/sub_story/game/animation/animation_1431a7270.h"
#include "americas/src/sub_story/game/animation/animation_1431a72c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7310.h"
#include "americas/src/sub_story/game/animation/animation_1431a7340.h"
#include "americas/src/sub_story/game/animation/animation_1431a7370.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/audio/audio_1433cd4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433cd910.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

int32_t class_1463fc300::vf19(uint128_t a2)
{
    int32_t v1;
    uint32_t v2, v6, v10;
    uint64_t v3, v4, v5, v9, v11, v12;
    void *v7, *v13;
    struct s_144d9e2f0_0 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 << 7;
    v2 = v1 >> 25;
    if (((v1 < 201326592) & (v2 != 5)) != 0) {
        v3 = 0;
    } else {
        v4 = sub_1410a0320(this);
        v5 = sub_1410a06b0(this);
        v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v4);
    }
    if (v2 != 12) {
        if (v2 != 15) {
            if (v2 != 16) {
                sub_144ecf9b0();
                return v3;
            }
            v6 = this->f0x6a0_32;
            if (!((v6 >> 19) & 1)) {
                sub_144ecf9b0();
                return v3;
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (((uint8_t)v6 & 0x10) != 0) {
                sub_144ecf9b0();
                return v3;
            }
            v7 = (void *)sub_144d9fa40(*(uint32_u *)(this->f0x10_64 + 156));
            if (v7 == NULL) {
                sub_144ecf9b0();
                return v3;
            }
            v8 = (struct s_144d9e2f0_0 *)sub_145146ef0(v7, 0xc09261e3, 1, 1);
            if (v8 == NULL) {
                sub_144ecf9b0();
                return v3;
            }
            if ((uint8_t)sub_1410a11b0(this, v8) != 0) {
                sub_144ecf9b0();
                return v3;
            }
            v9 = ((uint64_t)(sub_140e33e00(v8)));
            if (v9 == 0) {
                sub_144ecf9b0();
                return v3;
            }
            v10 = (uint32_t)sub_140e33e30(*(uint32_u *)v9);
            if ((v10 & 0xfffffffe) != 2) {
                sub_144ecf9b0();
                return v3;
            }
            if (((uint32_t)this->f0x6a0_16 & 0x1c0) == 0 && (this->f0x644_8 & 3) == 0) {
                this->f0x54c_32 = v10;
                sub_140e3b4e0(((struct s_140321750_0 *)(this)), 0x80000);
                v11 = 0x8000;
            } else {
                v11 = 2;
            }
            sub_140e36710(((struct s_140321750_0 *)(this)), v11);
            v12 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156))));
            if ((*(uint8_t *)(v12 + 99) & 2) != 0) {
                sub_144ecf9b0();
                return v3;
            }
            v13 = (void *)(v12 + 98);
            (void)(atomic_xchg8((uint64_t)v13, 1));
            v3 = (v3 & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v3;
        }
        if ((uint8_t)sub_140e25bc0(((struct s_140321750_0 *)(this))) == 0) {
            sub_1410a0ae0(this, a2);
            v3 = (v3 & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    sub_1410a03a0(this, a2);
    v3 = (v3 & 0xffffffffffffff00) | 1;
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1410a0320(struct class_1463fc300 *a1)
{
    struct class_146400e18 *v1;
    struct s_1410a0320_32 *v2;
    struct s_1410a0320_33 *v3;
    uint64_t v4, v5;

    v1 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_1410a0320_32 *)a1->f0x10_64;
    v3 = (struct s_1410a0320_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a1->f0x110_16);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x3c_8 & 0x20) != 0) {
        v4 = sub_143184140(v2->f0x9c_32, 0x3660f3b1);
        if ((uint8_t)v4 == 0) {
            v5 = sub_143184140(v2->f0x9c_32, 0x107042c1);
            if ((uint8_t)v5 == 0) {
                return 1;
            }
        }
        sub_1433c2830(((struct class_1463fbe50 *)(a1)), (uint8_t)v4);
        return 1;
    }
    return 0;
}

uint64_t sub_1410a03a0(struct s_1410a03a0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    float v2, v5, v13, v14, v16, v17;
    struct s_1410a03a0_33 *v3;
    uint128_t v4, v6, v7, v8, v11, v12, v15;
    struct s_1410a03a0_34 *v9;
    uint32_t v10, v18;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = ((uint64_t)(sub_1405506e0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32)));
    if (v1 == 0) {
        return v1;
    }
    if (a1->f0x63c_32 == 4) {
        return sub_140550560(a1, 0.0f);
    }
    v2 = a1->f0xae0_f32;
    if (v2 != 3.4028235e38f) {
        return sub_1410a0ae0(a1, a2);
    }
    v3 = (struct s_1410a03a0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_140e32370)(a1,   &v4);
        v5 = as_f32((uint32_t)v4);
    } else {
        sub_141095a20(v3->f0x8_64, local_98);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v5 = 0.0f;
        } else {
            v6 = *(uint128_t *)&local_98[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_98[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_98[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v5 = 0.0f;
            } else {
                v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v6)) > 0.01f) && !(f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) > 0.01f)) {
                    v5 = 0.0f;
                } else {
                    v9 = (struct s_1410a03a0_34 *)sub_144ecfea0(v3);
                    v10 = v9->f0x10_32;
                    local_a8 = *(uint128_t *)v9;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v10, 1,   &v11);
                    v12 = atan2f(v8, v7);
                    v13 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32))) - as_f32((uint32_t)v11);
                    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v15 = fmodf(v14 + v13, 6.2831855f);
                    v16 = as_f32((uint32_t)v15) - v14;
                    v5 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)));
                }
            }
        }
    }
    a1->f0xae8_f32 = v5;
    a1->f0xae0_f32 = v5;
    v17 = 3.1415927f - a1->f0xaf0_f32 + v5;
    v18 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(0x40490fdb, as_u32(v17), 0, 32), insert128(0x40490fdb, as_u32(v17 + 6.2831855f), 0, 32)), insert128(0x40490fdb, as_u32(v17 + -6.2831855f), 0, 32));
    a1->f0xb08_32 = v18;
    a1->f0xaf8_32 = v18;
    a1->f0xafc_32 = 0;
    return sub_1410a0ae0(a1, a2);
}

int8_t sub_1410a06b0(struct class_1463fc300 *a1)
{
    struct class_146400e18 *v1;
    uint16_t v2;
    uint32_t v3, v6, v12, v16, v18, v19, v22, v23, v24, v25, v26, v30, v31, v32, v33;
    void *v4, *v7;
    struct s_1410a06b0_32 *v5;
    struct s_1410a06b0_34 *v8;
    struct s_1410a06b0_41 *v9;
    struct s_144d9e2f0_0 *v10;
    uint64_t v11, v13, v17, v27;
    struct s_1410a06b0_35 *v14;
    struct s_144d9e2f0_0 *v15;
    struct s_1410a06b0_38 *v20;
    struct s_1410a06b0_39 *v21;
    struct s_1410a06b0_36 *v28;
    struct s_1410a06b0_37 *v29;
    uint32_t local_100;
    uint8_t local_fc[28];
    uint8_t local_e0[40];
    uint8_t local_b8[48];
    uint8_t local_88[34];
    uint64_t local_60;

    v1 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1->f0x110_16;
    v3 = v1->f0xc_32;
    v4 = (void *)v1->f0x10_64;
    *(uint64_u *)&local_fc[20] = a1->f0x10_64;
    v5 = (struct s_1410a06b0_32 *)sub_144f1ba00(v3, v4, v2);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x3c_8 & 0x40) == 0) {
        return 0;
    }
    v6 = *(uint32_u *)(*(uint64_u *)&local_fc[20] + 156);
    *(uint64_u *)&local_e0[32] = ((uint64_u)(sub_1450e1520(v6)));
    sub_142bb5d10(((void *)(sub_144d9fa40(v6))), &local_60);
    v7 = (void *)local_60;
    v8 = ((struct s_1410a06b0_34 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return 1;
    }
    do {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_88)), ((char *)((void *)v8)) + (uint64_t)v8->f0x78_32 * 48 + 128, 26, 0xbd87ddad);
        if (*(uint8_t *)&local_88[33] == 0) {
            do {
                v9 = ((struct s_14020f3a0_32 *)(*(ptr_u *)&local_88[8]));
                v10 = (struct s_144d9e2f0_0 *)v9->f0x28_64;
                if (v10 == NULL) goto continue_b28;
                sub_1431a7230(v10, local_e0);
                v11 = sub_1431a7270(v10);
                v12 = (uint32_t)sub_1431a72c0(v10);
                if ((uint8_t)sub_1431a71d0(v10) == 0) {
                    if ((uint8_t)sub_1431a7200(v10) != 0) {
                        *(uint32_u *)&local_b8[4] = 3;
                        *(uint32_u *)&local_b8[8] = 0;
                        *(uint8_t *)&local_b8[12] = 0;
                        *(uint16_u *)&local_b8[13] = 257;
                        *(uint32_u *)local_b8 = 0;
                        *(uint32_u *)&local_b8[15] = 0;
                        *(uint16_u *)&local_b8[19] = 0;
                        *(uint128_u *)&local_b8[24] = 0;
                        *(uint64_u *)&local_b8[40] = 0;
                        v13 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
                        if (v13 != 0) {
                            sub_1457b85a0(v13 + 16, ((uint32_t)v11 != 0) & ((v12 & (uint32_t)v11) != -1), ((struct s_140532b80_3 *)(local_b8)));
                        }
                    }
                } else {
                    sub_1433c6280(a1, *(uint32_u *)local_e0);
                }
                v9 = ((struct s_14020f3a0_32 *)(*(ptr_u *)&local_88[8]));
            continue_b28:
                sub_140cb1a80(v9);
                sub_144db7670(((struct s_144cd75c0_0 *)(local_88)));
            } while (*(uint8_t *)&local_88[33] != 1);
        }
        ((struct s_144da60a0_0 * (*)(FD_ANYARGS))sub_144da60a0)(local_b8, ((char *)((void *)v8)) + 128 + (uint64_t)v8->f0x78_32 * 48, 26, 0x6084f17e,   &v7);
        if (*(uint8_t *)&local_b8[33] != 0) goto continue_b20;
        do {
            v14 = ((struct s_1410a06b0_35 *)(*(ptr_u *)&local_b8[8]));
            v15 = (struct s_144d9e2f0_0 *)v14->f0x28_64;
            if (v15 == NULL) goto continue_b19;
            v16 = (uint32_t)sub_1431a7270(v15);
            sub_1431a7370(v15, &local_100);
            v17 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
            if (v17 == 0) {
                v14 = ((struct s_1410a06b0_35 *)(*(ptr_u *)&local_b8[8]));
            } else {
                if (v16 == -1) {
                    v18 = 0;
                    v19 = 0;
                } else if (v16 != 1) {
                    v18 = v16;
                    v19 = 0;
                } else {
                    v18 = v16;
                    v19 = 0x512a07bd;
                }
                if ((uint8_t)sub_1431a7310(v15) == 0) {
                    if ((uint8_t)sub_1431a7340(v15) == 0) {
                        v14 = ((struct s_1410a06b0_35 *)(*(ptr_u *)&local_b8[8]));
                        goto continue_b19;
                    }
                    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                    v22 = (uint32_t)((*(uint64_u *)&local_fc[20] - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                    v23 = local_100;
                    v24 = (uint32_t)((v17 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                    v25 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                    v26 = *(uint32_u *)(*(uint64_u *)&local_e0[32] + 432);
                    *(uint32_u *)local_fc = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                    *(uint32_u *)&local_fc[4] = v25;
                    *(ptr_u *)local_e0 = local_fc;
                    *(ptr_u *)&local_e0[8] = (void *)sub_1433cd910;
                    *(ptr_u *)&local_e0[16] = (void *)sub_142784d80;
                    *(uint32_u *)&local_fc[8] = v26;
                    *(uint32_u *)&local_fc[12] = v23;
                    *(uint32_u *)&local_fc[16] = v19;
                    v27 = (uint64_t)sub_140004380;
                } else {
                    v28 = ((struct s_14020f3a0_32 *)(*(ptr_u *)&g_14abb6918));
                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                    v30 = (uint32_t)((*(uint64_u *)&local_fc[20] - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                    v31 = local_100;
                    v32 = (uint32_t)((v17 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                    v33 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v32 << 2));
                    *(uint32_u *)local_fc = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    *(ptr_u *)local_e0 = local_fc;
                    *(uint32_u *)&local_fc[4] = (v33 & 0xfffe0000) | v32;
                    *(uint32_u *)&local_fc[8] = v18;
                    *(uint32_u *)&local_fc[12] = v31;
                    *(uint32_u *)&local_fc[16] = v19;
                    *(ptr_u *)&local_e0[8] = (void *)sub_1433cd4a0;
                    *(ptr_u *)&local_e0[16] = (void *)sub_142784d80;
                    v27 = (uint64_t)sub_140004380;
                }
                *(uint64_u *)&local_e0[24] = v27;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
                v14 = ((struct s_1410a06b0_35 *)(*(ptr_u *)&local_b8[8]));
            }
        continue_b19:
            sub_140cb1a80(((struct s_14020f3a0_32 *)(v14)));
            ((uint64_t (*)(FD_ANYARGS))sub_144db7670)(local_b8,   &v7);
        } while (*(uint8_t *)&local_b8[33] != 1);
    continue_b20:
        v8 = (struct s_1410a06b0_34 *)v8->f0x210_64;
    } while (v8 != NULL);
    return 1;
}

uint64_t sub_1410a0ae0(struct s_1410a0ae0_0 *a1, uint128_t a2)
{
    uint128_t v1, v3, v6, v9, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v37, v40, v42, v43, v44, v46, v47, v48, v53, v58, v65;
    float v2, v4, v5, v7, v8, v16, v34, v35, v36, v38, v39, v41, v45, v49, v50, v51, v52, v54, v55, v56,
        v57, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69;
    struct s_1410a0ae0_32 *v10;
    uint32_t v11, v15;
    struct s_1410a0ae0_33 *v12;
    uint8_t v13;
    void *v14;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    ((uint128_t (*)(FD_ANYARGS))sub_140e32370)(a1,   &v1);
    v2 = a1->f0xae8_f32;
    v3 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < -3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)v1))), 0, 32));
    if (v2 != 3.4028235e38f) {
        v4 = as_f32((uint32_t)v3) - v2;
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32)));
        if (*(float_u *)&g_149dc5c64 * 0.017453292f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            a1->f0xae8_32 = 0x7f7fffff;
            v3 = (uint128_t)as_u32(v2);
        }
    }
    v9 = *(uint64_u *)&g_149dc5c6c;
    v10 = (struct s_1410a0ae0_32 *)a1->f0x630_64;
    if (v10 != NULL) {
        if ((uint8_t)sub_140a0e620(v10) != 0) {
            v11 = v10->f0x110_32;
            if (v11 == 3) {
                v9 = *(uint64_u *)&g_149dc5c84;
            } else if (v11 == 2) {
                v9 = *(uint64_u *)&g_149dc5c7c;
            } else if (v11 == 1) {
                v9 = *(uint64_u *)&g_149dc5c74;
            }
        }
    }
    v12 = (struct s_1410a0ae0_33 *)a1->f0x4c8_64;
    v13 = 1;
    if (v12 == NULL) {
        v14 = NULL;
    } else {
        v15 = a1->f0x5b0_32;
        if (v15 >= v12->f0x10_16) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(v12->f0x8_64 + ((uint64_t)v15 << 3));
            if (v14 != NULL) {
                if ((*(uint8_t *)(((char *)(v14)) + 12) & 0x10) != 0) {
                    v13 = 0;
                    goto L_b31;
                }
                v13 = 0;
            }
        }
    }
    v16 = a1->f0xae0_f32;
    if (v16 != 3.4028235e38f) {
        local_c8 = v9;
        v17 = v_shuffle32x4((uint128_t)as_u32(v16), v3, 0, 4, 2, 3);
        v18 = a1->f0xaf0_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_dc = a2;
        v20 = v_select32x4(v_fcmp_ole32x4(0, v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v21 = v_fadd32x4(v20, v17);
        v22 = fmodf(v21, 6.2831855f);
        v23 = v_shuffle32x4(v22, as_u128(fmodf(v_shuffle32x4(v21, v21, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
        local_d8 = v19;
        v24 = v_fsub32x4(v23, v20);
        v25 = v_fcmp_ole32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v26 = v_select32x4(v_shuffle32x4(v25, v25, 1, 0, 5, 5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_shuffle32x4(v24, v24, 1, 0, 6, 7));
        v27 = v_fsub32x4(v_select32x4(v_fcmp_ole32x4(0, v26), v26, v_fadd32x4(v26, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v19);
        v28 = v_select32x4(v_fcmp_ole32x4(0, v27), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v29 = v_fadd32x4(v28, v27);
        v30 = fmodf(v29, 6.2831855f);
        v31 = v_fsub32x4(v_shuffle32x4(v30, as_u128(fmodf(v_shuffle32x4(v29, v29, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v28);
        v32 = v_select32x4(v_fcmp_ole32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v31);
        v33 = v_select32x4(v_fcmp_ole32x4(0, v32), v32, v_fadd32x4(v32, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        v34 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        if (!(f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34) > 3.1415927f)) {
            a2 = (uint32_t)a2;
        } else {
            v35 = as_f32((uint32_t)v3) - v16;
            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v37 = fmodf(v36 + v35, 6.2831855f);
            v38 = as_f32((uint32_t)v37) - v36;
            v39 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32)));
            if (!(*(float_u *)&g_149dc5c68 * 0.017453292f > f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39))) {
                if (v13 != 0 || (*(uint8_t *)(((char *)(v14)) + 10) & 0x10) == 0) {
                    v40 = *(uint64_u *)&g_149dc5c8c;
                    v9 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v9, v40, 0, 5, 2, 3), v_shuffle32x4(v40, v9, 0, 5, 2, 3)), v40, v9);
                    a2 = (uint32_t)a2;
                    goto L_b31;
                }
            }
            a2 = (uint32_t)a2;
            if (!(as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3)) > 3.1415927f)) {
                v41 = as_f32((uint32_t)v19) + 3.1515927f;
                v42 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2931857f), 0, 32);
                v43 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 0.01f), 0, 32);
                v44 = insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2731853f), 0, 32);
                v3 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), v43, v42), v44);
            } else {
                v45 = as_f32((uint32_t)v19) + 3.1315928f;
                v46 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2731853f), 0, 32);
                v47 = insert128(v19, as_u32(as_f32((uint32_t)v19) + -0.01f), 0, 32);
                v48 = insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2931857f), 0, 32);
                v3 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), v47, v46), v48);
            }
        }
    }
L_b31:
    if ((a1->f0xb78_8 & 1) != 0) {
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < -0.3926991f), 0, 32), u128(0xbec90fdbbec90fdb, 0xbec90fdbbec90fdb), insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, as_f32((uint32_t)v3))), 0, 32));
    }
    v49 = a1->f0xae0_f32;
    v50 = 3.1415927f - a1->f0xaf0_f32;
    if (v49 != 3.4028235e38f) {
        if (v13 != 0 || (*(uint8_t *)(((char *)(v14)) + 12) & 0x10) == 0) {
            a1->f0xb00_32 = v9;
            v51 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
            v52 = as_f32((uint32_t)v3) + v50;
            a1->f0xb04_f32 = v51;
            v53 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v52 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v52), insert128(v3, as_u32(v52), 0, 32), insert128(v3, as_u32(v52 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v52 + -6.2831855f), 0, 32));
            a1->f0xb08_32 = v53;
            v54 = a1->f0xaf8_f32;
            v55 = v54 - as_f32((uint32_t)v53);
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)), f32_max_x86(as_f32((uint32_t)v53 ^ 0x80000000), as_f32((uint32_t)v53))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55)) {
                v56 = a1->f0xafc_f32;
                if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000))), v56)) {
                    a1->f0xaf8_32 = v53;
                    v57 = as_f32((uint32_t)v53) - v50;
                    v58 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v57 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v57), insert128(v53, as_u32(v57), 0, 32), insert128(v53, as_u32(v57 + 6.2831855f), 0, 32)), insert128(v53, as_u32(v57 + -6.2831855f), 0, 32));
                    goto L_b45;
                }
            }
            if (!(1e-6f > as_f32((uint32_t)v9))) {
                v59 = f32_fma(as_f32((uint32_t)a2) * (as_f32((uint32_t)v9) + as_f32((uint32_t)v9)), v51, 1.0f);
                v60 = a1->f0xafc_f32;
                v61 = as_f32((uint32_t)a2) * (as_f32((uint32_t)v9) * as_f32((uint32_t)v9));
                v62 = as_f32((uint32_t)a2) * v61;
                v63 = 1.0f / (v59 + v62);
                v64 = f32_fma(v60, as_f32((uint32_t)a2), f32_fma(v54, v59, as_f32((uint32_t)v53) * v62)) * v63;
                a1->f0xaf8_f32 = v64;
                a1->f0xafc_f32 = f32_fma(v61, as_f32((uint32_t)v53) - v54, v60) * v63;
                v65 = insert128(v53, as_u32(v64), 0, 32);
                v66 = as_f32((uint32_t)v65) - v50;
                v58 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v66), insert128(v65, as_u32(v66), 0, 32), insert128(v65, as_u32(v66 + 6.2831855f), 0, 32)), insert128(v65, as_u32(v66 + -6.2831855f), 0, 32));
            } else {
                a1->f0xaf8_32 = v53;
                a1->f0xafc_32 = 0;
                v67 = as_f32((uint32_t)v53) - v50;
                v58 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v67 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v67), insert128(v53, as_u32(v67), 0, 32), insert128(v53, as_u32(v67 + 6.2831855f), 0, 32)), insert128(v53, as_u32(v67 + -6.2831855f), 0, 32));
            }
        } else {
            v58 = v3;
        }
    L_b45:
        v68 = as_f32((uint32_t)v3) - as_f32((uint32_t)v58);
        a1->f0xae0_32 = v58;
        if (!(f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68) > 1.5707964f)) {
            sub_140e41be0(a1);
        } else {
            sub_142019f50(a1);
        }
    } else {
        v69 = as_f32((uint32_t)v3) + v50;
        v58 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v69 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v69), insert128(v3, as_u32(v69), 0, 32), insert128(v3, as_u32(v69 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v69 + -6.2831855f), 0, 32));
    }
    return sub_140550560(a1, v58);
}

int32_t sub_1410a11b0(struct class_1463fc300 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1410a11b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = (struct s_1410a11b0_32 *)a1->f0x628_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_140a0e620(v1) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x110_32;
    }
    v3 = sub_140a0e710(a2, v2);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v4 == 0x58e0c1a4) {
            return v5;
        }
        if (v4 == 0xe433d77d) {
            sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x8000);
            sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x80000);
            ((uint64_t (*)(FD_ANYARGS))sub_140c3b9f0)(a1, 0);
            return v5;
        }
    }
    return 0;
}
