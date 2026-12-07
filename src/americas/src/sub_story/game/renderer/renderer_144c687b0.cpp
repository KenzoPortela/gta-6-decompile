#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c687b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/peds/peds_144c68340.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146712980::vf40(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142bdef50_1 *v1;
    struct s_144c687b0_32 *v2;
    uint64_t v3, v4, v23, v24;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v17, v19;
    struct s_142bdee80_0 *v13;
    struct s_144c687b0_33 *v14;
    float v15;
    uint128_t v16, v18, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_144c687b0_34 *v20;
    uint32_t v21, v22, v27, v29;
    struct s_144c687b0_35 *v25, *v28;
    struct s_144c687b0_36 *v26;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[17];

    if (a3 != 1) {
        return;
    }
    this->f0xfc_32 = 0;
    v1 = (struct s_142bdef50_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c687b0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v3 = sub_144d9fa40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
            v5 = (void *)(v3 + v4);
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v7 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) goto L_b13;
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = ((struct s_140001140_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
            if (v13 != NULL) {
                v14 = (struct s_144c687b0_33 *)this->f0x8_64;
                v15 = a2->f0x474_f32 * a2->f0x470_f32 * v14->f0x60_f32;
                v16 = v14->f0x5c_32;
                v17 = v14->f0x68_8;
                ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf53((uint64_t)(&v18));
                sub_142bdee80(v13, v1, v18, v16, v15, v17 & 1);
                this->f0xf8_32 = *(uint32_u *)(this->f0x8_64 + 92);
            }
        L_b13:
            v19 = *(uint8_t *)(v3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
            if (v19 != 30) {
                v20 = ((struct s_144c687b0_34 *)(*(ptr_u *)(v3 + ((uint64_t)v19 << 3) + 160)));
                if (v20 != NULL) {
                    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_e8);
                    sub_145359990(sub_145359980(((void *)(local_e8))), ((struct s_1453599b0_0 *)(local_e0)));
                    sub_140665c20(((struct s_1400056a0_0 *)(*(uint64_u *)&local_e0[8] + 16)), ((struct s_1400155c0_1 *)(local_d0)), ((void *)(&g_146705378)));
                    v21 = *(uint32_u *)&local_d0[12];
                    v22 = v21 & 0xf;
                    v23 = v21 >> 4;
                    if (__builtin_expect(!!(*(uint8_t *)&local_d0[16] != 0), 0)) {
                        v24 = (v22 << 4) + (v23 * 272 + *(uint64_u *)local_d0);
                        *(uint32_u *)(v24 + 16) = 0xffffffff;
                        *(uint64_u *)(v24 + 24) = 0;
                        v25 = NULL;
                    } else {
                        v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)((v22 << 4) + (v23 * 272 + *(uint64_u *)local_d0) + 24)));
                    }
                    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_e0)));
                    v26 = (struct s_144c687b0_36 *)v20->f0x18_64;
                    if (v25 != NULL) {
                        v27 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                    }
                    v28 = (struct s_144c687b0_35 *)v26->f0x200_64;
                    if (v28 != NULL) {
                        v29 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                        if (v29 == 1) {
                            VCALL(v28, 0)(v28, 1);
                        }
                    }
                    v26->f0x200_64 = (uint64_t)v25;
                }
            }
        }
    }
    if ((*(uint8_t *)(this->f0x8_64 + 104) & 2) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144c69e20)(this,   &v30);
    if (!(as_f32((uint32_t)v30) > 0.0f)) {
        return;
    }
    v31 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v32 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v31), u128(0x3f800000, 0x0));
    v40 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v41), v34, v_fmul32x4(v33, v40));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v45, v_fmul32x4(v46, v46));
        v48 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v47, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    } else {
        v49 = v_fmuladd32x4(u128(0x3f800000, 0x0), v41 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v40));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v52, v_fmul32x4(v53, v53));
            v48 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v54, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        } else {
            v55 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v34, v_fmul32x4(v33, 0x3f800000));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), 0x3f800000);
        }
    }
    v60 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7)), v40, v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v41));
    v62 = v_shuffle32x4(v39, v_shuffle32x4(v48, v61, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_shuffle32x4(v_shuffle32x4(v48, v61, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
    v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v66 = v_fadd32x4(v65, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v67 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v62, v65), v66, 0, 1, 2, 7));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v61, v61, 1, 1, 5, 5);
    v70 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v71 = v_shuffle32x4(v_shuffle32x4(v61, v39, 4, 5, 2, 3), v48, 2, 0, 5, 4);
    v72 = (uint32_t)v48;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = v_fadd32x4(v71, v64);
    v75 = v_fsub32x4(v71, v64);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v77 = v_shuffle32x4(v74, v75, 4, 1, 2, 3);
    v78 = v_shuffle32x4(v74, v75, 0, 5, 2, 3);
    v79 = (uint32_t)v76;
    v80 = (uint32_t)v_fcmp_olt32x4(0, v66);
    *(uint128_t *)(((char *)((void *)this)) + 256) = v_select32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v_shuffle32x4(v75, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v69, v70) & v_fcmp_olt32x4(v73, v70), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v74, v75, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v69), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v78, v78, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)this)) + 272) = v60;
    *(uint128_t *)(((char *)((void *)this)) + 288) = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v32, v_shuffle32x4(v31, v32, 3, 0, 7, 4), 3, 3, 4, 6));
    this->f0xfc_32 = *(uint32_u *)&g_14ab5d010;
    return;
}

void class_146712980::vf41(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144c68d80_32 *v1;
    struct s_144c69dd0_1 *v2;
    float v3, v5, v7, v8, v9, v10, v18;
    uint128_t v4, v13, v14, v15, v16, v17, v19;
    uint16_t v6;
    uint32_t v11;
    uint8_t v12;
    uint64_t local_70;

    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    if (a3 == 6) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_70);
        v1 = (struct s_144c68d80_32 *)local_70;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                v2 = (struct s_144c69dd0_1 *)sub_144dd0bd0(v1->f0x110_32);
                if (v2 != NULL) {
                    sub_144c69230(((struct class_146712b10 *)(this)), v1);
                    sub_144c69dd0(this, v2);
                }
            }
        }
    } else {
        if (a3 != 1) {
            return;
        }
        if (sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4))) == 0) {
            return;
        }
        v3 = *(float_u *)&g_14ab73144;
        ((void (*)(FD_ANYARGS))sub_144c69160)(this,   &v4);
        v5 = a2->f0x474_f32;
        v6 = this->f0x88_64;
        v7 = f32_max_x86(0.0f, as_f32((uint32_t)v4));
        v8 = a2->f0x470_f32;
        v9 = v7 - this->f0xf8_f32;
        v10 = v5 * v8;
        if (!(v10 >= 0.0f) || !(0.0f > v9)) {
            v11 = v_fcmp_ole32x4(0, (uint128_t)as_u32(v10)) | v_fcmp_uge32x4(0, (uint128_t)as_u32(v9));
            v12 = (uint8_t)v11 ^ 1;
            if (!((v6 >> 11) & 1) || ((uint8_t)v11 & 1) != 0) {
                v13 = (uint128_t)as_u32(v8);
                v14 = (uint128_t)as_u32(v5);
                goto L_b15;
            }
        } else {
            v12 = 1;
            if (!((v6 >> 11) & 1)) {
                v13 = (uint128_t)as_u32(v8);
                v14 = (uint128_t)as_u32(v5);
                goto L_b15;
            }
        }
        v15 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
        v17 = insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v16)), 0, 32);
        v13 = a2->f0x470_32;
        v12 = 0;
        v14 = a2->f0x474_32;
        v9 = v9 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
    L_b15:
        v18 = as_f32((uint32_t)v13) * *(float_u *)(this->f0x8_64 + 96);
        if ((v12 & 1) != 0) {
            v19 = insert128(v14, as_u32(f32_fma(-v18, as_f32((uint32_t)v14), -0.0f)), 0, 32);
        } else {
            v19 = insert128(v13, as_u32(v18 * as_f32((uint32_t)v14)), 0, 32);
        }
        sub_144c69170(this, f32_fma(-as_f32((uint32_t)v19), v3, v9), v19);
        this->f0xf8_f32 = v7;
    }
    return;
}

void class_146712980::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c68f80_32 *v1;
    uint64_t v2, v3, v15;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_142bdefe0_0 *v12;
    struct s_144c68f80_34 *v14;
    struct s_144c68f80_36 *v16;
    uint32_t v17;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c68f80_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) goto L_b13;
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_140001140_32 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (v12 != NULL) {
        sub_142bdefe0(v12, *(uint32_u *)(this->f0x8_64 + 88));
    }
L_b13:
    v13 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v13 == 30) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v14 = ((struct s_144c68f80_34 *)(*(ptr_u *)(v2 + ((uint64_t)v13 << 3) + 160)));
    if (v14 == NULL) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v15 = v14->f0x18_64 + 512;
    v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    *(uint64_u *)v15 = 0;
    sub_144c69140(((void *)(this->f0x8_64)), v1); return;
}

uint64_t class_146712980::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    struct s_144c69090_32 *v8;
    uint64_t local_20;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    v4 = sub_14544ed30((uint32_t)v3, 8);
    v5 = sub_14544ed30((uint32_t)v4, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = ((char *)((void *)this)) + 152;
    sub_14067b3e0(((struct class_14639df50 *)(v6)), ((void *)(a2)));
    sub_140a22220(v6, ((struct class_146703960 *)(this)));
    v7 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v8 = (struct s_144c69090_32 *)local_20;
    if (v8 != NULL) {
        v7 = VCALL(v8, 17)(v8);
        if ((uint8_t)v7 != 0) {
            v8->f0x39f_8 = 1;
        }
    }
    return v7;
}

void sub_144c69140(void *a1, struct s_144c69140_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_141148150(a2, ((char *)(a1)) + 108); return;
}

void sub_144c69160(struct class_146712980 *a1)
{
    sub_144c69ee0(a1, a1->f0x40_32); return;
}

void sub_144c69170(struct class_146712980 *a1, uint128_t a2, uint128_t a3)
{
    struct s_144c69170_32 *v1;
    struct s_144c69170_33 *v2;
    struct s_144c69170_34 *v3;
    struct s_144c69170_35 *v4;

    v1 = (struct s_144c69170_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = (struct s_144c69170_33 *)sub_144f12500(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_144c69170_34 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xcb42fe2c, a2);
                v4 = (struct s_144c69170_35 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x1857395d, a3); return;
            }
        }
    }
    return;
}

void sub_144c69230(struct class_146712b10 *a1, struct s_144c69230_1 *a2)
{
    void *v1;
    struct s_140240750_0 *v2;
    struct class_14655f2f0 *v3;
    uint64_t v4, v39, v85, v149;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159;
    struct s_144c69230_33 *v8;
    struct s_144c69230_34 *v9;
    int32_t v55;
    float v104, v105;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[64];

    if (((a2 != NULL) & (*(uint8_t *)(a1->f0x8_64 + 104) >> 1)) != 1) {
        return;
    }
    v1 = (void *)sub_144dd0bd0(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_160);
    v2 = (struct s_140240750_0 *)local_160;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), ((uint64_t)(&local_160)), __noarg, ((void *)(__noarg)));
    if (v3 == NULL) {
        return;
    }
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_168);
    v4 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_140240750(v2, &local_170, *(uint32_u *)(a1->f0x8_64 + 32), 1, 0);
    sub_140381f20(local_158, ((struct s_14023f840_35 *)(local_170)), ((struct s_140381f20_2 *)(v2)), ((struct s_1400010f0_32 *)(local_168)));
    v5 = *(uint128_t *)local_158;
    v6 = *(uint128_t *)&local_158[16];
    v7 = *(uint128_t *)&local_158[32];
    v8 = (struct s_144c69230_33 *)a2->f0x180_64;
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_144c69230_34 *)v8->f0x8_64;
        v10 = *(uint128_t *)&v9->f0x10_32;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 32);
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 48);
        v13 = *(uint128_t *)(((char *)((void *)v9)) + 64);
        v14 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
        v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
        v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fadd32x4(v19, v21);
        v23 = v_fsub32x4(v19, v21);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = v9->f0x38_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v29 = (uint32_t)v24;
        v30 = v9->f0x10_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v9->f0x24_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        local_188 = v6;
        v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
        v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v26) & v_fcmp_olt32x4(v31, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
        v38 = v_fround_rtz32x4(v_fmul32x4(v37, v13));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40), v7);
        v43 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v44 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v45 = v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43));
        v46 = v_fadd32x4(v45, v45);
        v47 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
        v48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v47, v46, v_fadd32x4(v6, v42)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43))), local_188, 0, 1, 2, 7);
        v49 = v_fround_rtz32x4(v_fmul32x4(v48, v37));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = (uint32_t)v5;
        v52 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = v_shuffle32x4(v52, v35, 0, 5, 2, 7);
        v54 = v_shuffle32x4(v52, v35, 4, 1, 2, 7);
        v6 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v48), 0, 1, 2, 7);
        v5 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v35, v52, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 3, 2, 5, 4), v_fmul32x4(v35, v47))));
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0), 0)) {
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v55 = a1->f0xf8_32;
    if ((*(uint8_t *)(a1->f0x8_64 + 104) & 1) != 0) {
        fmodf(v55, v3->vt->vf4__purecall(v3));
    }
    v3->vt->vf4__purecall(v3);
    sub_1408248e0(local_158, v3, ((void *)(__noarg)), v4);
    v56 = *(uint128_t *)local_158;
    v57 = *(uint128_t *)&local_158[16];
    v58 = *(uint128_t *)&local_158[32];
    v59 = *(uint128_t *)&local_158[48];
    v60 = v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
    v62 = v_fadd32x4(v61, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
    v63 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v61), v62, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v56, 2, 0, 5, 4);
    v66 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v58, 0, 5, 2, 3);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 4);
    v68 = v_fadd32x4(v65, v67);
    v69 = v_fsub32x4(v65, v67);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v71 = *(uint32_u *)&local_158[40];
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
    v74 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
    v75 = (uint32_t)v70;
    v76 = *(uint32_u *)local_158;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = *(uint32_u *)&local_158[20];
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    local_198 = v6;
    v80 = (uint32_t)v_fcmp_olt32x4(0, v62);
    v81 = v_select32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v77, v72) & v_fcmp_olt32x4(v79, v72), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v79), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v74, v74, 1, 2), v63, 0, 5, 2, 3), v_shuffle32x4(v70, v70, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
    v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v83 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82);
    v84 = v_fround_rtz32x4(v_fmul32x4(v83, v59));
    v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
    v86 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v85 << 64) | v85, 0, 1, 2, 4);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v88 = v_fmul32x4(v7, v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v86));
    v89 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v90 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v91 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v89));
    v92 = v_fadd32x4(v91, v91);
    v93 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v94 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v93, v92, v_fadd32x4(v6, v88)), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89))), local_198, 0, 1, 2, 7);
    v95 = v_fround_rtz32x4(v_fmul32x4(v83, v94));
    v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
    v97 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v94), 0, 1, 2, 7);
    v98 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = (uint32_t)v5;
    v100 = v_shuffle32x4(v98, v81, 0, 5, 2, 7);
    v101 = v_shuffle32x4(v98, v81, 4, 1, 2, 7);
    v102 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v81, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 3, 2, 5, 4), v_fmul32x4(v81, v93))));
    if (a1->f0xfc_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_144c69e20)(a1,   &v103);
        v104 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14ab5d010 - a1->f0xfc_32) / f32_round_trunc(as_f32((uint32_t)v103) * 1000.0f);
        if (v104 >= 1.0f) {
            a1->f0xfc_32 = 0;
        }
        v105 = f32_min_x86(1.0f, v104);
        v106 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        *(uint128_t *)local_1c8 = insert128(0x3f800000, as_u32(v105), 0, 32);
        v107 = v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0);
        local_1a8 = v_sub16x8(v97, v106);
        v108 = v_shuffle32x4(v_fsub32x4(v97, v106), local_1a8, 0, 1, 2, 7);
        local_1b8 = v106;
        v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v110 = v_shuffle32x4(v_fmuladd32x4(v107, v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108), v106), local_1b8, 0, 1, 2, 7);
        v111 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v112 = v_fmul32x4(v102, v111);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
        v116 = v_fmax_x86_32x4(v115, v114);
        v117 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v116), v116, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v118 = rsqrtps(v117);
        v119 = rcpps(v116);
        v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117);
        v121 = v_fmul32x4(v120, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119));
        v122 = rcpps(v121);
        v123 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v124 = v_select32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v122, v_fneg32x4(v122)), v121);
        v125 = v_fmul32x4(v124, v124);
        v126 = v_fmul32x4(v125, v125);
        v127 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v125, v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v121 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v123, v124)));
        v128 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
        v129 = (uint128_t)as_u32(1.0f - *(float_u *)local_1c8);
        v130 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v114, v115), v_select32x4(v_fcmp_olt32x4(v128, v120), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v127, v_select32x4(v_fcmp_olt32x4(v120, v128), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v127)), v_shuffle32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v107, 0, 4, 1, 5));
        v131 = v_fround_rne32x4(v_fmul32x4(v130, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v132 = v_fmuladd32x4(v131, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v130);
        v133 = v_fmul32x4(v132, v132);
        v134 = v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v135 = rcpps(v120);
        v136 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v131) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v134, v132), v_fmuladd32x4(v_fneg32x4(v132), v134, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135));
        v137 = v_shuffle32x4(v136, v136, 1, 1, 5, 5);
        v138 = (uint32_t)v136;
        v139 = v_fmuladd32x4(v102, v_select32x4(v_fcmp_olt32x4(v114, v115), v137 ^ u128(0x8000000080000000, 0x8000000080000000), v137), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v111));
        v140 = v_fmul32x4(v139, v139);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = rsqrtps(v142);
        v144 = v_fround_rtz32x4(v_fmul32x4(v83, v110));
        v145 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
        v102 = v_select32x4(v_fcmp_oeq32x4(v128, v120), v111, v_fmul32x4(v139, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143)));
        v97 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v144, u128(0xc2000000c2000000, 0xc2000000c2000000), v110), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v110), 0, 1, 2, 7);
    }
    v146 = *(uint32_u *)(a1->f0x8_64 + 100);
    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v147) > 0.0f)) {
        v148 = *(uint128_t *)(((char *)(v1)) + 80);
        v147 = v_fadd32x4(v_shuffle32x4(v148, v_shuffle32x4(v148, *(uint128_u *)(((char *)(v1)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v149 = sub_144c69e40(a1, ((struct s_144c69e40_1 *)(a2)));
    v150 = v_fadd32x4(v102, v102);
    v151 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v152 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
    v153 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v154 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
    v155 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
    v156 = v_fmuladd32x4(v153, v150, v_fmul32x4(v154, v152));
    v157 = v_fmuladd32x4(v_fneg32x4(v152), v155, v_fmul32x4(v151, v150));
    v158 = v_fmuladd32x4(v_fneg32x4(v155), v153, v_fneg32x4(v_fmuladd32x4(v151, v154, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_118 = v_shuffle32x4(v157, v_shuffle32x4(v158, v156, 0, 5, 2, 3), 4, 5, 2, 3);
    v159 = v_fadd32x4(v147, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v156, v_shuffle32x4(v157, v158, 0, 5, 2, 3), 4, 5, 2, 3), v159, 0, 1, 2, 4);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_shuffle32x4(v158, v_shuffle32x4(v156, v157, 0, 5, 2, 3), 4, 5, 2, 3), v159, 0, 1, 2, 6);
    *(uint128_t *)&local_118[48] = v97;
    VCALL(v1, 46)(v1, local_118, 1, 1, (uint8_t)v149);
    return;
}

void sub_144c69dd0(struct class_146712980 *a1, struct s_144c69dd0_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_141301de0(a2, ((struct s_141301de0_1 *)(a1->f0x8_64 + 108)), 0, 0);
    sub_1409f28a0(a2, (uint16_t)*(uint32_u *)(a1->f0x8_64 + 108)); return;
}

void sub_144c69e20(struct class_146712b10 *a1)
{
    if (!(*(float_u *)(a1->f0x8_64 + 80) >= 0.0f)) {
        ((struct class_146712b10 *)(a1))->vf53(); return;
    }
    return;
}

int32_t sub_144c69e40(struct class_146712b10 *a1, struct s_144c69e40_1 *a2)
{
    uint128_t v1, v4;
    uint32_t v2;
    struct s_144c69e40_32 *v3;
    struct s_1410612d0_0 *v5;
    uint64_t local_20;

    ((struct class_146712b10 *)(a1))->vf53((uint64_t)(&v1));
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = 0;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
        v3 = (struct s_144c69e40_32 *)local_20;
        v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
        if (v3->f0x43c_32 == 8) {
            return v2;
        }
        if ((int8_t)v3->f0x496_8 < 0) {
            return v2;
        }
        ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v4);
        if (!(1e-5f > as_f32((uint32_t)v4))) {
            v5 = (struct s_1410612d0_0 *)a2->f0x48_64;
        } else {
            v5 = (struct s_1410612d0_0 *)a2->f0x48_64;
            if ((uint8_t)sub_1413f0470(v5, a2->f0x31c_32) != 0) {
                return v2;
            }
        }
        v2 = (uint32_t)sub_1410612d0(v5, a2->f0x70_32);
    }
    return v2;
}

float sub_144c69ee0(struct class_146712980 *a1, uint128_t a2)
{
    uint128_t v1, v2, v9, v10, v11, v12;
    struct s_144c69ee0_32 *v3;
    uint64_t v4;
    float v5, v6, v7, v8, v13;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = (struct s_144c69ee0_32 *)a1->f0x8_64;
    v4 = *(uint64_u *)nexttowardf;
    v5 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2) + v3->f0x58_f32;
    v6 = v3->f0x5c_f32;
    v7 = v3->f0x60_f32;
    v8 = f32_fma(v7, v5, v6);
    v9 = insert128(v1, as_u32(v8), 0, 32);
    v10 = ((fn_t)v4)(v6, insert128(v1, as_u64((double)v8), 0, 64));
    v11 = ((fn_t)v4)(v9, 0.0);
    v12 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))), 0, 32);
    v13 = f32_fma(v7, as_f32((uint32_t)v12), v6);
    return f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v10)), 0, 32), v10, insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v13)), 0, 32))));
}
