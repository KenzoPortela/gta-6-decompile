#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1416569e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b2a6d0.h"
#include "americas/src/sub_story/game/network/network_141b2a710.h"
#include "americas/src/sub_story/game/physics/physics_142fd19f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

void class_1463b0ab0::vf5(struct s_142fd3090_1 *a2, uint8_t a3)
{
    struct s_142fd3090_32 *v1;
    uint128_t v2, v9, v10, v15, v16, v17, v23, v27;
    uint8_t v3, v4, v5, v12, v29;
    bool v6;
    struct s_142fd3090_33 *v7, *v11;
    void *v8;
    uint32_t v13;
    int32_t v14;
    float v18, v20, v21, v22, v24, v25, v26, v28;
    uint64_t v19;
    uint128_t local_148;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142fd3090_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        if (a2 != NULL) {
            v3 = a2->f0x2880_8;
            if ((v3 & 1) != 0) {
                return;
            }
            v4 = v3 & 2;
            v5 = v4;
            if (v4 == 0 || 1.0f > a2->f0x2870_f32) {
                v6 = ((uint8_t)a2->f0x10_32 & 1) != 0;
                if (v6) {
                    v7 = (struct s_142fd3090_33 *)a2->f0x28_64;
                } else {
                    v7 = (struct s_142fd3090_33 *)sub_14134d000(a2);
                }
                if (v7 != NULL) {
                    v8 = ((char *)((void *)this)) + 32;
                    v9 = *(uint128_t *)(((char *)((void *)v7)) + 80);
                    v10 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    local_148 = *(uint128_t *)v8;
                    if ((uint8_t)sub_141b2a6d0(a2) == 0) {
                        if (v6) {
                            v11 = (struct s_142fd3090_33 *)sub_14134d000(a2);
                        } else {
                            v11 = (struct s_142fd3090_33 *)a2->f0x28_64;
                        }
                        if ((uint8_t)sub_141b2a710(v11, v7) == 0) {
                            v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                            v12 = v1->f0x24_8 & 4;
                            *(uint128_t *)v8 = local_148;
                            if (v12 == 0) goto L_b36;
                        } else {
                            local_b8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                            sub_144dc3790(&local_b8, &local_148);
                            v13 = *(uint32_u *)(this->f0x18_64 + 24);
                            if (v13 == 0) {
                                v5 = v13;
                                *(uint128_t *)v8 = local_148;
                                v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 81))(v11, &local_148)   == 0) {
                                v5 = v13;
                                *(uint128_t *)v8 = local_148;
                                v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                            } else {
                                sub_14006e840(((struct class_146699e40 *)(VCALL(v11, 21)(v11))), ((struct s_14002cac0_1 *)(local_138)), v13);
                                if (*(uint8_t *)local_138 == 0) {
                                    v5 = v13;
                                    *(uint128_t *)v8 = local_148;
                                    v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                                } else {
                                    v14 = *(uint32_u *)&local_138[4];
                                    if (v14 < 0) {
                                        v5 = v14;
                                        *(uint128_t *)v8 = local_148;
                                        v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                                    } else if (VCALL(v11, 21)(v11)   == 0) {
                                        v5 = v14;
                                        *(uint128_t *)v8 = local_148;
                                        v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                                    } else {
                                        sub_145026220(((struct class_146699e40 *)(VCALL(v11, 21)(v11))), (uint32_t)v14, local_138);
                                        local_148 = *(uint128_t *)&local_138[48];
                                        v5 = v14;
                                        *(uint128_t *)v8 = local_148;
                                        v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                                    }
                                }
                            }
                        }
                    } else {
                        sub_142fd1cf0(a2, &local_148);
                        *(uint128_t *)v8 = local_148;
                        v1 = (struct s_142fd3090_32 *)this->f0x18_64;
                    }
                    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v10);
                    v17 = local_148;
                    *(uint64_u *)local_138 = 0x3f800000;
                    *(uint64_u *)&local_138[8] = 0;
                    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_138[24] = 0;
                    *(uint64_u *)&local_138[32] = 0;
                    *(uint64_u *)&local_138[40] = 0x3f800000;
                    local_d8 = v17;
                    local_c8 = v16;
                    v2 = sub_1404f74a0(&local_c8, &local_d8, local_138);
                    if ((v1->f0x24_8 & 8) != 0) {
                        if (v7->f0x30_8 != 3) {
                            *(uint64_u *)local_138 = 0x3f800000;
                            *(uint64_u *)&local_138[8] = 0;
                            *(uint64_u *)&local_138[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_138[24] = 0;
                            *(uint64_u *)&local_138[32] = 0;
                            *(uint64_u *)&local_138[40] = 0x3f800000;
                            local_f8 = v_fadd32x4(v16, v9);
                            local_e8 = v16;
                            v18 = as_f32((uint32_t)sub_1404f74a0(&local_e8, &local_f8, local_138));
                        } else {
                            v19 = ((uint64_t)(sub_144d9f7c0(v7->f0x9c_32)));
                            if (v19 == 0) {
                                v18 = 0.0f;
                            } else {
                                sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v19))))), ((struct s_140118050_0 *)(local_138)));
                                v20 = *(float_u *)&local_138[24];
                                if (!(v20 > -1.0f)) {
                                    v18 = -1.5707964f;
                                } else if (!(1.0f > v20)) {
                                    v18 = 1.5707964f;
                                } else {
                                    v18 = as_f32((uint32_t)as_u128(asinf(v20)));
                                }
                            }
                        }
                        v21 = as_f32((uint32_t)v2) - v18;
                        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v23 = fmodf(v22 + v21, 6.2831855f);
                        v24 = as_f32((uint32_t)v23) - v22;
                        v2 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                    }
                L_b36:
                    if (a3 == 0) {
                        v25 = v1->f0x10_f32;
                        if (v25 > 0.0f) {
                            v26 = this->f0x10_f32;
                            if ((v1->f0x24_8 & 2) == 0) {
                                v27 = (uint128_t)as_u32(v26);
                            } else {
                                v27 = (uint128_t)as_u32(v26 * 0.017453292f);
                            }
                            v2 = sub_145454e50(v27, v2, v25 * *(float_u *)&g_14abbef4c);
                        }
                    }
                    v5 = a2->f0x2880_8 & 2;
                }
                if (v5 == 0) goto L_b45;
            }
            v28 = a2->f0x2870_f32;
            if (1.0f > v28) {
                v2 = sub_145454e50(v28, v2, v1->f0x1c_32);
            }
        }
    L_b45:
        v29 = v1->f0x24_32;
        if ((v29 & 1) != 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v29 & 2) != 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 57.295776f), 0, 32);
        }
        this->f0x10_32 = v2;
    }
    return;
}
