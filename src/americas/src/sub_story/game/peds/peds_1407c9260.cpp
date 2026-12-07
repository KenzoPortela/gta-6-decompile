#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14453a1f0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/script/script_1453d5610.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_1458f6360.h"

void class_14662e450::vf2()
{
    this->sub_1407c95e0();
    this->sub_1407c9290();
    this->sub_1407c92f0();
    this->sub_1407c9350(); return;
}

void class_14662e450::sub_1407c9290()
{
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 156), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 424)), ((struct s_1452b2ef0_3 *)(local_3b8)), 0);
    sub_144de1380(local_3e);
    return;
}

void class_14662e450::sub_1407c92f0()
{
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 148), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 296)), ((struct s_1452b2ef0_3 *)(local_3b8)), 0);
    sub_144de1380(local_3e);
    return;
}

void class_14662e450::sub_1407c9350()
{
    struct s_1407c9350_32 *v1, *v17, *v18;
    uint32_t v2, v3, v5, v7, v8, v13;
    struct s_1407c9350_34 *v4;
    uint64_t v6, v10, v19;
    struct s_1407c9350_35 *v9;
    uint8_t v11, v16;
    struct s_1407c9350_36 *v12;
    struct s_1407c9350_37 *v14;
    void *v15;
    uint128_t v20, v21, v22;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_1407c9350_32 *)this->f0x40_64;
    if (v1->f0x33c_32 != 3) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    local_4c = v2;
    v3 = *(uint32_u *)(sub_140007d70(v1) + 156);
    v4 = (struct s_1407c9350_34 *)sub_14515d910(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x94_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((struct s_1407c9350_35 *)(*(ptr_u *)(v4->f0x98_64 + (v6 << 3))));
        if (v9 == NULL) goto continue_b7;
        if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v9->f0xa0_32, ((struct s_1400016d0_33 *)(v9->f0x110_64)), 0) == 0), 0)) {
            if ((uint8_t)sub_144fbcfc0(v9->f0x220_32, ((struct s_1400016d0_33 *)(v9->f0x290_64)), 0) == 0) goto continue_b7;
        }
        v7 = v7 + 1;
        v8 = v8 + ((v9->f0x11a0_32 & 0xfffe) == 30);
    continue_b7:
        v6 = v6 + 1;
    } while (v5 != v6);
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_1407c9350_36 *)(*(ptr_u *)(v4->f0x98_64 + (v10 << 3))));
        if (v12 != NULL) {
            v13 = (int32_t)(int16_t)v12->f0x11a0_16 - 30;
            if (v13 <= 3) {
                v14 = (struct s_1407c9350_37 *)v12->f0x1180_64;
                if (v14->f0x60_f32 >= v14->f0x30_f32) {
                    v15 = ((char *)((void *)this)) + 120;
                    *(uint32_u *)(((char *)((void *)this)) + (uint64_t)v13 * 44 + 156) = v2;
                    v16 = v12->f0x11b2_8;
                    if (v16 <= 3) {
                        if (v2 - *(uint32_u *)(((char *)(v15)) + (uint64_t)v16 * 44 + 36) < 100) {
                            v17 = (struct s_1407c9350_32 *)this->f0x40_64;
                            local_48 = (uint64_t)v15;
                            if ((uint32_t)sub_140ed2e20(v17) <= 249) {
                                v18 = (struct s_1407c9350_32 *)this->f0x40_64;
                                v19 = v18->f0x174_64;
                                v20 = v_shuffle32x4(insert128((uint128_t)v18->f0x170_32, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7);
                                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 25.0f) {
                                    sub_14453a1f0(((struct s_1400016d0_33 *)(sub_140007d70(v18))));
                                }
                            }
                        }
                    }
                    if (v5 == 4) {
                        if (((v2 - this->f0x1e8_32 < 250) & (v7 == 4)) == 1) {
                            if (v2 - *(uint32_u *)(((char *)(v15)) + *(uint64_u *)(g_146630d28 + ((uint64_t)v13 << 3)) * 44 + 36) <= 99) {
                                sub_14453a1f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
                                v10 = v10 + 1;
                                if (v10 != v5) {
                                    v11 = 1;
                                    continue;
                                }
                                sub_1458f6360(((void *)(this->f0x40_64)), 0xe13bfa17, 1.0f);
                                break;
                            }
                        }
                    }
                }
            }
        }
        v10 = v10 + 1;
        if (v5 != v10) continue;
        if ((v11 & 1) == 0) break;
        sub_1458f6360(((void *)(this->f0x40_64)), 0xe13bfa17, 1.0f);
        break;
    }
    if (v5 == 4 && v7 == 2 && v8 == 1) {
        this->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void class_14662e450::sub_1407c95e0()
{
    uint32_t v1, v7, v9, v13, v44, v45, v49, v50, v58, v60, v66, v67;
    struct s_1407c95e0_34 *v2;
    struct s_1407c95e0_36 *v3;
    bool v4, v39, v78;
    struct s_1407c95e0_39 *v5, *v23;
    uint64_t v6, v11, v40, v42, v51, v52, v53, v54, v56, v57, v61, v62, v63, v64, v69;
    uint128_t v8, v10, v15, v17, v22, v24, v28, v29, v32, v36, v37, v55, v65, v68, v71, v72, v73, v74,
        v75, v76, v80, v83;
    struct s_1407c95e0_40 *v12;
    void *v14, *v21, *v27, *v33, *v35, *v41, *v43, *v70;
    float v16, v19, v25, v26, v30, v31, v34, v38, v59, v77, v79, v81;
    struct s_1407c95e0_41 *v18;
    struct s_1407c95e0_32 *v20, *v47, *v82;
    uint8_t v46;
    struct s_1407c9eb0_0 *v48;
    uint8_t local_4d8[80];
    uint8_t local_488[72];
    uint8_t local_440[700];
    uint8_t local_10e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1407c95e0_34 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v4 = *(uint8_t *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 56) + 342) == 1;
    v5 = (struct s_1407c95e0_39 *)sub_144fac730(((struct s_140104bc0_38 *)(v2)), v4);
    v6 = this->f0x1d0_64;
    v7 = v2->f0x94_32;
    *(uint8_t *)&local_4d8[43] = (uint8_t)(uint64_t)v5;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v8 = 0x3f800000;
    } else {
        v8 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 432)), *(uint32_u *)(this->f0x40_64 + 1508));
    }
    *(uint32_u *)&local_4d8[44] = v8;
    if (v7 == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        *(ptr_u *)&local_4d8[72] = ((char *)((void *)this)) + 120;
        v11 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v12 = ((struct s_1407c95e0_40 *)(*(ptr_u *)(v2->f0x98_64 + (v11 << 3))));
            if (v12 == NULL) goto continue_b18;
            v13 = (int32_t)(int16_t)v12->f0x11a0_16 - 30;
            if (v13 > 3) goto continue_b18;
            v14 = (void *)((uint64_t)v13 * 44 + *(uint64_u *)&local_4d8[72]);
            v15 = sub_1407c9de0(((struct s_1407c9de0_0 *)(v12->f0x1310_64)));
            if (__builtin_expect(!!(*(uint8_t *)&local_4d8[43] == 0), 0)) {
                v16 = 0.0f;
                v17 = 0;
            } else {
                v18 = (struct s_1407c95e0_41 *)v12->f0x1180_64;
                v19 = v18->f0x60_f32 / v18->f0x30_f32;
                if (this->f0x1ec_8 != 1) {
                    v16 = 0.0f;
                } else {
                    v16 = f32_fma(v19 - *(float_u *)(((char *)(v14)) + 8), 0.25f * *(float_u *)&g_14abbef54, 0.75f * *(float_u *)(((char *)(v14)) + 12));
                }
                v17 = (uint128_t)as_u32(v19);
                v9 = v9 + 1;
            }
            v20 = (struct s_1407c95e0_32 *)this->f0x40_64;
            v21 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v20, 44)(v20))), 0x975ac445);
            if (v21 == NULL) {
                ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(this->f0x40_64 + 162), 0x3fe9c085,   &v22);
            } else {
                v23 = (struct s_1407c95e0_39 *)sub_1407c9e30(v21, v12);
                if (v23 == NULL) {
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(this->f0x40_64 + 162), 0x3fe9c085,   &v22);
                } else {
                    v22 = v23->f0x20c_32;
                }
            }
            v24 = v3->f0x7c_64;
            v25 = v3->f0x74_f32;
            v26 = v3->f0x78_f32;
            v27 = ((char *)(v14)) + 24;
            *(uint32_u *)v27 = 0;
            v28 = *(uint32_u *)v27;
            v29 = v_fmuladd32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v15)), 0, 32), v22, 0, 4, 2, 3), v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v16 * *(float_u *)&local_4d8[44] * as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
            v31 = as_f32((uint32_t)v29) * v30;
            v32 = insert128(v29, as_u32(v31), 0, 32);
            v33 = ((char *)(v14)) + 12;
            v34 = v31 - *(float_u *)v33;
            v35 = ((char *)(v14)) + 20;
            v36 = v_shuffle32x4(insert128(v29, as_u32(v34), 0, 32), (uint128_t)*(uint32_u *)v35, 0, 4, 2, 3);
            v37 = v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v36, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
            v39 = f32_unordered(as_f32((uint32_t)v37), v38);
            if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)v37), v38) || v39) && this->f0x1ec_8 == 1), 1)) {
                if (v31 > 0.0f) {
                    v40 = 28;
                } else {
                    v40 = ((uint64_t)((v3->f0x4_8 & 3) != 0) << 2) + 28;
                }
                v41 = ((char *)(v14)) + 16;
                if (__builtin_expect(!!(!(*(float_u *)v41 > 0.0f)), 0)) {
                    v42 = __clobbered_rcx;
                } else {
                    v43 = ((char *)(v14)) + 40;
                    if (*(uint8_t *)v43 != 1) {
                        v42 = __clobbered_rcx;
                    } else {
                        v44 = *(uint32_u *)(((char *)(v14)) + v40);
                        if (v44 != 0) {
                            v45 = *(uint32_u *)&g_14abbef40 - v44;
                            if (v45 < v3->f0xa4_32) {
                                v42 = v45;
                                goto L_b16;
                            }
                        }
                        *(uint64_u *)&local_4d8[64] = v40;
                        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v14))) != 0), 0)) {
                            v46 = v3->f0x70_8;
                            if (v46 != 0) {
                                if (v46 == 1) {
                                    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v14))))), 1, 0x7585d45d);
                                }
                            } else {
                                sub_14513ccb0(((struct s_1409d8bb0_32 *)(v14)), 0);
                            }
                        }
                        if (sub_144da31b0(((struct s_140837590_37 *)(v14))) != 0) {
                            v42 = __clobbered_rcx;
                        } else {
                            *(uint64_u *)&local_4d8[56] = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)!(v31 > 0.0f) << 3) + 96);
                            sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                            *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                            *(uint32_u *)&local_4d8[48] = (int16_t)v12->f0x11a0_16;
                            v47 = (struct s_1407c95e0_32 *)this->f0x40_64;
                            v48 = (struct s_1407c9eb0_0 *)sub_140007d70(v47);
                            *(uint32_u *)&local_440[696] = (uint32_t)sub_1407c9eb0(v48, *(uint32_u *)&local_4d8[48]);
                            *(uint8_t *)&local_10e[22] = 0;
                            v49 = *(uint32_u *)v41;
                            v50 = *(uint32_u *)&local_488[68];
                            if (v50 != 0) {
                                v51 = (uint64_t)v50 << 3;
                                v52 = (uint64_t)local_4d8 + v51 + 152;
                                v53 = (uint64_t)local_440;
                                for (;;) {
                                    if (*(uint32_u *)v53 == 0xabf2227f) {
                                        *(uint32_u *)(v53 + 4) = v49;
                                        v54 = (uint64_t)local_440;
                                        v55 = *(uint32_u *)(((char *)(v14)) + 8);
                                        v56 = v50;
                                        goto L_b42;
                                    }
                                    v53 = v53 + 8;
                                    v57 = v51 - 8;
                                    if (v51 == 8) break;
                                    v51 = v57;
                                }
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xabf2227f, v49, 1);
                            v55 = *(uint32_u *)(((char *)(v14)) + 8);
                            v58 = *(uint32_u *)&local_488[68];
                            if (v58 != 0) {
                                v54 = (uint64_t)local_440;
                                v52 = (uint64_t)local_440 + ((uint64_t)v58 << 3);
                                v56 = v58;
                                do {
                                L_b42:
                                    if (*(uint32_u *)v54 == 0x28533bd5) {
                                        *(uint32_u *)(v54 + 4) = v55;
                                        *(uint64_u *)&local_4d8[48] = v56;
                                        goto L_b45;
                                    }
                                    v54 = v54 + 8;
                                } while (v54 != v52);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x28533bd5, v55, 1);
                            *(uint64_u *)&local_4d8[48] = *(uint32_u *)&local_488[68];
                        L_b45:
                            v59 = 1.0f - as_f32((uint32_t)sub_1407c9de0(((struct s_1407c9de0_0 *)(v12->f0x1310_64))));
                            v60 = *(uint64_u *)&local_4d8[48];
                            if (v60 != 0) {
                                v61 = (uint64_t)v60 << 3;
                                v62 = (uint64_t)local_440 + v61;
                                v63 = (uint64_t)local_440;
                                do {
                                    if (*(uint32_u *)v63 == 0xad8c0ef4) {
                                        *(float_u *)(v63 + 4) = v59;
                                        v64 = (uint64_t)local_440;
                                        v65 = (uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)v33) & 0x3f800000;
                                        goto L_b51;
                                    }
                                    v63 = v63 + 8;
                                    v61 = v61 - 8;
                                } while (v61 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xad8c0ef4, v59, 1);
                            v66 = *(uint32_u *)&local_488[68];
                            v65 = (uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)v33) & 0x3f800000;
                            if (v66 == 0) {
                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x34df9828, v65, 1);
                                goto L_b54;
                            }
                            v64 = (uint64_t)local_440;
                            v62 = (uint64_t)local_440 + ((uint64_t)v66 << 3);
                        L_b51:
                            while (*(uint32_u *)v64 != 0x34df9828) {
                                v64 = v64 + 8;
                                if (__builtin_expect(!!(v64 == v62), 0)) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x34df9828, v65, 1);
                                    goto L_b54;
                                }
                            }
                            *(uint32_u *)(v64 + 4) = v65;
                        L_b54:
                            v67 = *(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 250) == 1 ? (uint32_t)0x750a7478 : 0x22be46ca;
                            ((void (*)(FD_ANYARGS))sub_1451e3e90)(v67, (*(uint8_t *)(this->f0x40_64 + 1664) & 0x10) >> 4,   &v68);
                            v69 = *(uint64_u *)&local_4d8[56];
                            *(uint32_u *)&local_10e[18] = v68;
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v69, ((struct s_140094bc0_1 *)(v14)), local_488, 1);
                            *(uint8_t *)v43 = 0;
                            *(uint32_u *)(((char *)(v14)) + *(uint64_u *)&local_4d8[64]) = *(uint32_u *)&g_14abbef40;
                            sub_144de1380(local_10e);
                            v42 = __clobbered_rcx;
                        }
                    }
                }
            } else {
                v42 = __clobbered_rcx;
            }
        L_b16:
            v70 = ((char *)(v14)) + 40;
            v71 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), insert128(v29, as_u32(f32_fma(-v30, as_f32((uint32_t)v29), -0.0f)), 0, 32), v32);
            v72 = insert128(v71, as_u32((as_f32((uint32_t)v71) - v25) / (v26 - v25)), 0, 32);
            v73 = v_shuffle32x4(v28, v72, 0, 4, 2, 3);
            v74 = v_fmax_x86_32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73);
            v75 = v_shuffle32x4(v74, v74, 1, 1, 3, 3);
            v76 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < as_f32((uint32_t)v74)), 0, 32), v74, v72);
            v77 = as_f32((uint32_t)(~insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v76))), 0, 32)));
            if (*(uint8_t *)v70 == 0) {
                v78 = f32_unordered(v77, 0.0f);
                if (f32_lessgreater(v77, 0.0f) || v78) {
                    v79 = *(float_u *)v33;
                    v80 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v42 & 0xffffffffffffff00) | (uint8_t)(0.0f > v79)), (uint8_t)(0.0f > v31), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4((uint128_t)as_u32(v79), v32, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v81 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3));
                    if (f32_lessgreater(as_f32((uint32_t)v80), v81)) {
                        *(uint8_t *)v70 = 1;
                    } else if (f32_unordered(as_f32((uint32_t)v80), v81)) {
                        *(uint8_t *)v70 = 1;
                    }
                } else {
                    *(uint8_t *)v70 = 1;
                }
            }
            *(uint32_u *)(((char *)(v14)) + 8) = v17;
            *(float_u *)v33 = v31;
            *(float_u *)(((char *)(v14)) + 16) = v77;
            *(float_u *)v35 = v34;
            v10 = insert128(v17, as_u32(as_f32((uint32_t)v17) + as_f32((uint32_t)v10)), 0, 32);
        continue_b18:
            v11 = v11 + 1;
        } while (v11 != v7);
    }
    v82 = (struct s_1407c95e0_32 *)this->f0x40_64;
    if (v82->f0xa2_16 != 0xffff) {
        if (v9 == 0) {
            v83 = 0;
        } else {
            v83 = insert128(v10, as_u32(as_f32((uint32_t)v10) / (float)(int64_t)(uint64_t)v9), 0, 32);
        }
        sub_1450467d0(v82, 0xd847ba9f, v83);
    }
    this->f0x1ec_8 = *(uint8_t *)&local_4d8[43];
    return;
}

uint128_t sub_1407c9de0(struct s_1407c9de0_0 *a1)
{
    float v1, v3;
    uint64_t v2;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 16) + 8;
    }
    v3 = v1 / *(float_u *)v2;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32));
}

void *sub_1407c9e30(void *a1, void *a2)
{
    struct s_1453d5610_0 *v1;

    v1 = ((struct s_1420f7ce0_0 *)(((char *)(a1)) + 528));
    if (__builtin_expect(!!(((uint64_t)(sub_1453d5610(v1))) == (uint64_t)a2), 0)) {
        return *(ptr_u *)(((char *)((void *)v1)) + 2608);
    }
    v1 = ((struct s_1420f7ce0_0 *)(((char *)(a1)) + 3344));
    if (((uint64_t)(sub_1453d5610(v1))) != (uint64_t)a2) {
        v1 = ((struct s_1420f7ce0_0 *)(((char *)(a1)) + 6160));
        if (((uint64_t)(sub_1453d5610(v1))) != (uint64_t)a2) {
            v1 = ((struct s_1420f7ce0_0 *)(((char *)(a1)) + 8976));
            if (((uint64_t)(sub_1453d5610(v1))) != (uint64_t)a2) {
                return *(ptr_u *)(((char *)(a1)) + 0x3840);
            }
        }
    }
    return *(ptr_u *)(((char *)((void *)v1)) + 2608);
}
