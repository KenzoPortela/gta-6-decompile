#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/script/script_1418ac370.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/script/script_14573f9a0.h"

uint64_t class_14662a160::vf2()
{
    struct s_1411963a0_32 *v1, *v6, *v11, *v38, *v40;
    struct s_1411963a0_34 *v2;
    uint32_t v3, v10, v45;
    float v4, v7, v8, v9, v12, v13, v14, v15, v16, v17, v22, v33, v34, v35, v42;
    uint128_t v5, v18, v19, v20, v21, v23, v24, v25, v27, v28, v29, v30, v31, v32, v36, v37, v43, v44;
    uint64_t v26, v47;
    struct s_1411963a0_36 *v39;
    struct s_1411963a0_39 *v41;
    struct s_1411963a0_38 *v46;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1411963a0_32 *)this->f0x40_64;
    if ((v1->f0x680_8 & 8) != 0) {
        sub_14549ce10(this->f0xd8_64, 0x7585d45d);
    } else {
        v2 = ((struct s_1411963a0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v3 = *(uint32_u *)(sub_140007d70(v1) + 156);
        if ((uint8_t)sub_14528e7f0(v3) != 0) {
            sub_14549ce10(this->f0xd8_64, 0x7585d45d);
        } else {
            sub_144ec37c0(&local_88);
            v4 = this->f0xe4_f32;
            v5 = local_88;
            this->f0xe0_f32 = v4;
            v6 = (struct s_1411963a0_32 *)this->f0x40_64;
            v7 = v6->f0x5f0_f32;
            v8 = v7 * v7;
            v9 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & (uint128_t)as_u32(f32_sqrt(v8))));
            this->f0xe4_f32 = v9;
            if (v2->f0x24_f32 + 100.0f > v9) {
                v10 = *(uint32_u *)&g_14abbef40;
                this->f0xec_f32 = v4 - v9 + this->f0xec_f32;
                this->f0xf4_32 = this->f0xf4_32 + 1;
                sub_140007d70(v6);
                if (v10 > this->f0xf8_32 + 200) {
                    this->f0xe8_f32 = this->f0xec_f32 / (float)(int32_t)this->f0xf4_32;
                    this->f0xf4_32 = 0;
                    this->f0xec_32 = 0;
                    this->f0xf8_32 = v10;
                }
                v11 = (struct s_1411963a0_32 *)this->f0x40_64;
                v12 = v11->f0x5dc_f32;
                if (*(uint64_u *)&g_14ab56e38 == 0) {
                    v13 = 0.0f;
                } else {
                    v13 = *(float_u *)*(uint64_u *)&g_14a9f4910;
                }
                v14 = v12 - v13;
                v15 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14);
                this->f0xf0_f32 = v15;
                v16 = v2->f0x18_f32;
                if (v12 > v16) {
                    if (v15 > v16 * 0.75f) {
                        v17 = v2->f0x24_f32;
                        if (v17 > this->f0xe4_f32) {
                            if (this->f0xe8_f32 > 0.0f) {
                                v18 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), *(uint128_u *)(sub_140007d70(v11) + 80));
                                local_98 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
                                sub_144dc3790(&local_98, &local_a8);
                                v19 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), this->f0xe8_32);
                                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                                if (v22 != 0.0f) {
                                    v23 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v5, local_a8)), 0, 0, 1, 2, 7);
                                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                    v25 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) / v22);
                                    v26 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                                    v27 = (uint32_t)v19;
                                    v28 = v_fmul32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
                                    v29 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(v26 + 80));
                                } else {
                                    v28 = 0;
                                    v29 = 0;
                                }
                                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 216))) == 0) {
                                    v30 = v_fsub32x4(v28, v29);
                                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                                    v34 = as_f32(rsqrtss(as_u32(v33)));
                                    v35 = f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34);
                                    v36 = insert128(0xbf000000, as_u32(v35), 0, 32);
                                    v37 = insert128(0xbf000000, as_u32(v35 * v33), 0, 32);
                                    if (10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & v37)) || as_f32((uint32_t)v19) > this->f0xe4_f32) {
                                        v38 = (struct s_1411963a0_32 *)this->f0x40_64;
                                        v39 = (struct s_1411963a0_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v38, 44)(v38, v37, 10.0f, v36))), 0x99896358);
                                        if (v39 == NULL) {
                                            v40 = (struct s_1411963a0_32 *)this->f0x40_64;
                                            v41 = (struct s_1411963a0_39 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v40, 44)(v40))), 0xc0ecdc9a);
                                            if (v41 == NULL) {
                                                v42 = 0.0f;
                                            } else {
                                                v43 = v41->f0x5f0_32;
                                                v42 = as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))), 0, 32)));
                                            }
                                        } else {
                                            v44 = v39->f0xf84_32;
                                            v42 = as_f32((uint32_t)(~insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v44))), 0, 32)));
                                        }
                                        v45 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
                                        v46 = (struct s_1411963a0_38 *)sub_1450572a0(v45);
                                        if (v46 != NULL && (v46->f0x10_8 & 4) != 0 && v42 > v2->f0x28_f32 && v12 > v2->f0x18_f32 && (*(uint8_t *)(this->f0x40_64 + 1664) & 8) == 0) {
                                            if (this->f0xe8_f32 > v2->f0x20_f32) {
                                                sub_14573f9a0(this);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_141196810(this);
        }
    }
    v47 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 216)));
    if (v47 == 0) {
        if (this->f0x98_8 == 1) {
            v47 = ((struct class_14631ece0 *)((struct class_14631ece0 *)((uint64_t)this + 104)))->vf1();
            this->f0x98_8 = 0;
        }
    }
    return v47;
}

void sub_141196810(struct class_14662a160 *a1)
{
    void *v1, *v2;
    uint16_t v3;
    uint32_t v4;
    struct s_141196810_35 *v5;

    v1 = ((char *)((void *)a1)) + 216;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    v3 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(*(uint32_u *)&g_14abbef40 >= *(uint32_u *)(((char *)(v2)) + 44) + a1->f0xfc_32) << 2) + 48);
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((*(uint8_t *)(((char *)(sub_1450572a0(v4))) + 16) & 4) != 0) {
        if (!(0.0f >= a1->f0xe8_f32)) {
            if (!(a1->f0xe4_f32 > *(float_u *)(((char *)(v2)) + 36))) {
                return;
            }
        }
    }
    v5 = (struct s_141196810_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v3;
    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d); return;
}
