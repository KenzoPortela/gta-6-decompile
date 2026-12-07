#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438209f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/scene/scene_143820500.h"
#include "americas/src/sub_story/game/scene/scene_1438e86f0.h"
#include "americas/src/sub_story/game/scene/scene_143d385c0.h"
#include "americas/src/sub_story/game/scene/scene_143d57000.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

uint64_t class_146511f80::vf4(struct s_1438209f0_1 *a2)
{
    uint32_t v1, v11, v18, v27, v31, v32, v33, v34, v35, v36, v39, v40, v43, v44, v45, v46, v47, v50,
        v52, v53, v58;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v21, v23, v25, v26, v38, v42, v55, v57, v64,
        v65;
    struct s_1438209f0_32 *v12, *v63, *v66, *v67;
    struct s_1438209f0_33 *v13;
    struct s_1438209f0_34 *v14;
    struct s_1408ef090_0 *v15;
    struct s_1438209f0_36 *v19;
    float v20, v22, v24, v49, v51, v56, v61, v62;
    struct s_1438209f0_38 *v28;
    struct s_1438209f0_39 *v29;
    struct s_1438209f0_41 *v30;
    void *v37, *v41, *v48, *v59;
    struct s_144e409c0_0 *v54;
    uint64_t v60;
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint8_t local_d4[4];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_143821070(this->f0x58_32, local_f8, a2);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x78_32, local_f8, a2);
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x3c_32, local_f8, a2);
    v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v1);
    sub_143821070(this->f0x38_32, &local_e0, a2);
    v5 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_e0))))), v1);
    v6 = v_shuffle32x4(v3, v2, 0, 4, 2, 3);
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_fmuladd32x4(v_fmax_x86_32x4(v7, v6), u128(0x3fa000013fa00001, 0x3fa000013fa00001), u128(0xbe000001be000001, 0xbe000001be000001));
    v9 = v_fmul32x4(v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), v_select32x4(v_fcmp_olt32x4(v6, v7), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v6, v7) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if ((uint8_t)sub_1438210b0(this) == 0) {
        v10 = insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v5)), 0, 32);
    } else {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_f8, a2->f0x2a68_16, a2->f0x2a6a_8);
        v11 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v11);
    }
    local_88 = v_fmul32x4(v9, u128(0x4300000043000000, 0x4300000043000000));
    sub_143626890(&local_88, &local_e0, local_d4);
    v12 = (struct s_1438209f0_32 *)this->f0x8_64;
    v13 = (struct s_1438209f0_33 *)sub_140830a50(v12->f0x8_64);
    v14 = (struct s_1438209f0_34 *)sub_144eb3750(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_1408ef090_0 *)sub_1451585e0(v14->f0x9c_32);
        if (v15 != NULL) {
            v16 = sub_1408ef090(v15, v13);
            v9 = v_fadd32x4(v9, v_shuffle32x4(v16, insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32), 0, 4, 2, 3));
            v12 = (struct s_1438209f0_32 *)this->f0x8_64;
        }
    }
    if (this->f0x88_8 != 0) {
        v17 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v17 = v9;
    }
    if (this->f0x18_8 == 1) {
        v18 = *(uint32_u *)(((char *)(sub_140830a50(v12->f0x8_64))) + 156);
        v19 = (struct s_1438209f0_36 *)sub_145148c90(v18);
        if (v19 != NULL) {
            v20 = v19->f0x2b8_f32;
            v10 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), (uint128_t)as_u32(v20 * as_f32((uint32_t)v17)), v10);
            v17 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v20, 0.0f) * as_f32((uint32_t)v17)), 0, 32);
        }
    }
    v21 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v22 = as_f32((uint32_t)v21) + v12->f0x104_f32;
    v23 = insert128(v21, as_u32(v22), 0, 32);
    v24 = as_f32((uint32_t)v17) + v12->f0x100_f32;
    v25 = insert128(v17, as_u32(v24), 0, 32);
    ((void (*)(FD_ANYARGS))sub_143821140)(this, v10,   &v26);
    v27 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
    if ((uint8_t)sub_1402cdea0(v27) != 0) {
        v28 = (struct s_1438209f0_38 *)sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8));
        v29 = (struct s_1438209f0_39 *)sub_144fe37f0(v28->f0x9c_32);
        if (v29 == NULL) {
            v30 = NULL;
        } else {
            v31 = v29->f0x30_32;
            if (v31 == 0) {
                v30 = NULL;
            } else {
                v32 = v31 - 1;
                v33 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
                v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                v36 = (v35 >> 16) ^ v35;
                v37 = (void *)v29->f0x38_64;
                v38 = (uint8_t)v36 & 0x7f;
                v39 = v36 >> 7;
                for (;;) {
                    v40 = v39 & v32;
                    v41 = ((char *)(v37)) + (uint64_t)v40 * 144;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v43 != 0) {
                        v44 = (uint16_t)v43;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 3) + 16) != v33) goto continue_143820d70;
                            v46 = (v40 << 4) | v45;
                            if (v46 == -1) {
                                v30 = NULL;
                                goto break_b25;
                            }
                            v30 = ((struct s_1400f3720_50 *)(*(ptr_u *)(v29->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20) << 3))));
                            goto break_b25;
                        continue_143820d70:
                            v47 = (v44 - 1) & v44;
                            v44 = v47;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                        v30 = NULL;
                        break;
                    }
                    v39 = v40 + 1;
                }
            }
        }
    break_b25:
        v48 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)sub_140bed810(v28->f0xfa_8) << 2);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_f8, *(uint16_u *)(((char *)(v48)) + 0x2a50), *(uint8_t *)(((char *)(v48)) + 0x2a52));
        if (v30 != NULL) {
            v49 = v30->f0x64_f32;
            if (v49 > 0.0f) {
                v50 = *(uint32_u *)&g_14a9b3f50;
                v51 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v50));
                if (v51 > 0.0f) {
                    if (0.0f > v22) {
                        v23 = insert128(v21, as_u32(f32_fma(-(v49 * v22), v51, v22)), 0, 32);
                    }
                }
            }
        }
    }
    if (this->f0x9c_32 != 0) {
        v52 = *(uint32_u *)&g_14abbef40;
        v53 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(this->f0x8_64 + 8)))) + 156);
        v54 = (struct s_144e409c0_0 *)sub_144db7a10(v53);
        if (v54 == NULL) {
            this->f0x9c_32 = 0;
        } else {
            sub_144e409c0(v54, local_f8);
            v55 = *(uint128_t *)local_f8;
            v56 = this->f0xd0_f32;
            v57 = v_fmul32x4(v55, v55);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) >= v56 * v56)) {
                this->f0x9c_32 = 0;
            } else {
                v58 = this->f0x9c_32;
                if (v58 == 0) {
                    this->f0x9c_32 = 0;
                } else {
                    v59 = ((char *)((void *)this)) + 160;
                    v60 = (uint64_t)v58 << 3;
                    while (v52 >= *(uint32_u *)(((char *)(v59)) + 4)) {
                        if (v60 == 8) {
                            this->f0x9c_32 = 0;
                            goto L_b38;
                        }
                        v59 = ((char *)(v59)) + 8;
                        v60 = v60 - 8;
                    }
                    v61 = *(float_u *)v59;
                    v62 = (float)(int64_t)(uint64_t)v52;
                    v25 = insert128(v17, as_u32(f32_fma(v61 + as_f32((uint32_t)as_u128(sinf(v62 * 6.366197e-5f))), 0.2f, v24)), 0, 32);
                    v23 = insert128(v23, as_u32(f32_fma(as_f32(as_u32(v61) & 0x7fffffff), as_f32((uint32_t)as_u128(sinf(v62 * 3.5367764e-5f))) * 0.5f, as_f32((uint32_t)v23))), 0, 32);
                    v26 = (uint128_t)as_u32(v61 + as_f32((uint32_t)v26));
                }
            }
        }
    }
L_b38:
    v63 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_c0 = 0;
    v64 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32));
    v65 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32));
    sub_144ec2e30(((struct s_140005030_32 *)(local_c0)), v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v26))), 0, 32)));
    local_98 = *(uint64_u *)local_c0;
    sub_145299a50(v63, 0xfdffbe3000000000, &local_98, 1024, 0);
    v66 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_c8 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_c8)), v64);
    local_a8 = *(uint64_u *)local_c8;
    sub_145299a50(v66, 0x3f4bb8cc00000000, &local_a8, 1024, 0);
    v67 = (struct s_1438209f0_32 *)this->f0x8_64;
    *(uint32_u *)local_d0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), v65);
    local_b8 = *(uint64_u *)local_d0;
    return ((uint64_t)(sub_145299a50(v67, 0xcb2448c600000000, &local_b8, 1024, 0)));
}

void sub_143821070(int32_t a1, void *a2, struct s_143821070_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)a3)) + ((int64_t)a1 << 2);
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, a2, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    return;
}

int8_t sub_1438210b0(struct class_146511f80 *a1)
{
    uint32_t v1, v4;
    struct s_1438210b0_34 *v2;
    void *v3;
    struct s_1438210b0_36 *v5;
    uint64_t v6;
    uint32_t local_14;

    v1 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 156);
    v2 = (struct s_1438210b0_34 *)sub_145148c90(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x2a8_8 != 1) {
        return 0;
    }
    v3 = (void *)sub_1450ea1c0();
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, &local_14);
        if (local_14 == 0x3a15a7c6) {
            v4 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x8_64 + 8)))) + 156);
            v5 = (struct s_1438210b0_36 *)sub_145299740(v4);
            if (v5 == NULL) {
                return 0;
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | (v5->f0x11_8 & 1);
        }
    }
    v6 = sub_14510c600();
    return v6;
}

void sub_143821140(struct class_146511f80 *a1, uint128_t a2)
{
    uint64_t v1, v29;
    void *v2, *v16, *v20;
    uint32_t v3, v5, v6, v10, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27;
    struct s_143821140_33 *v4;
    uint8_t v7, v9, v32;
    struct s_143821140_34 *v8;
    uint128_t v17, v21, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51,
        v57;
    struct s_143821140_35 *v26;
    struct s_143821140_36 *v28;
    bool v30, v31;
    struct s_144e40a00_0 *v33;
    float v36, v50, v52, v53, v54, v55, v56, v58;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = *(uint64_u *)(a1->f0x8_64 + 8) & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143821140_33 *)sub_145299740(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_32;
    local_7c = 0x3f800000;
    v6 = v5 & 4;
    v7 = v6 >> 2;
    v8 = (struct s_143821140_34 *)sub_144fe37f0(v3);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x30_32;
        if (v10 == 0) {
            v9 = 0;
        } else {
            v11 = v10 - 1;
            v12 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)v8->f0x38_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & v11;
                v20 = ((char *)(v16)) + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != v12) goto continue_143821235;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) {
                            v9 = 0;
                            goto L_b14;
                        }
                        v26 = ((struct s_14155a610_50 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v16)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3))));
                        if (v26 == NULL) {
                            v9 = 0;
                            goto L_b14;
                        }
                        v9 = v26->f0x8_8;
                        goto L_b14;
                    continue_143821235:
                        v27 = (v23 - 1) & v23;
                        v23 = v27;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v9 = 0;
        }
    }
L_b14:
    if ((int8_t)v5 >= 0) {
        v28 = (struct s_143821140_36 *)sub_145148c90(v3);
        if (v28 != NULL) {
            v7 = (uint8_t)(v6 >> 2) | v28->f0x2a8_8;
        }
    }
    v29 = sub_14510c600();
    v30 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    v31 = f32_lessgreater(as_f32((uint32_t)a2), 0.0f);
    if (v31 || v30 || v7 == 0 || (uint8_t)v29 != 0) {
        if (((v9 ^ 1) | (v31 | v30)) != 0) {
            v32 = 0;
        } else {
            v33 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)v2);
            if (v33 == NULL) {
                v34 = 0;
            } else {
                sub_144e40a00(v33, &local_78);
                v34 = local_78;
            }
            v35 = v_fmul32x4(v34, v34);
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            if (!(v36 > 16.0f)) {
                v32 = 0;
            } else {
                v37 = *(uint128_t *)(v1 + 80);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.0f)) {
                    v32 = 0;
                } else {
                    v40 = v_shuffle32x4(v35, 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = rsqrtps(v42);
                    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v34);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v37), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v_fmul32x4(v44, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = atan2f(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    v50 = f32_fma(v36, 0.015384615f, -0.24615385f);
                    v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v49)) & 0x3f800000);
                    v52 = f32_min_x86(0.5f, as_f32((uint32_t)v49));
                    local_7c = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < -0.5f), 0, 32), 0xbf800000, insert128(0x3f000000, as_u32(v52 + v52), 0, 32));
                    a2 = insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)))), 0, 32);
                    v32 = 1;
                }
            }
        }
    } else {
        a2 = sub_143821500(*(uint64_u *)(a1->f0x8_64 + 8), &local_7c);
        v32 = 1;
    }
    v53 = as_f32((uint32_t)sub_1450487e0(((struct s_14006d010_1 *)(a1->f0x8_64))));
    v54 = as_f32((uint32_t)a2) - v53;
    v55 = *(float_u *)&g_14abbef4c * a1->f0x48_f32 * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(v54 == 0.0f), 0, 32) & 0x3f800000));
    v56 = v55 + v53;
    if ((!(v55 > 0.0f) || !(v56 > as_f32((uint32_t)a2))) && (!(0.0f > v55) || !(as_f32((uint32_t)a2) > v56))) {
        v57 = (uint128_t)as_u32(v56);
    } else {
        v57 = a2;
    }
    if (v32 == 0) {
        return;
    }
    v58 = as_f32(local_7c);
    return;
}

uint128_t sub_143821500(uint64_t a1, void *a2)
{
    void *v1, *v2, *v21, *v25, *v44, *v48, *v54;
    uint32_t v3, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v32, v38, v39, v40, v41,
        v42, v43, v46, v47, v50, v51, v52, v53, v56, v57, v59, v63, v69;
    struct s_143821500_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v22, v26, v45, v49, v58, v60;
    struct s_143821500_33 *v12;
    bool v13;
    uint8_t v14, v34;
    struct s_143821500_35 *v31;
    struct s_143d57000_0 *v33;
    uint64_t v35, v55, v68;
    float v36, v61, v62;
    struct s_143d385c0_0 *v37, *v64;
    v256_t v65, v66, v67;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[124];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143821500_32 *)sub_145148c90(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)(sub_145073c10())) + 400);
        v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v1)) + 64)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v1)) + 80)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = atan2f(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v5 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32) & 0x3f800000);
        v12 = (struct s_143821500_33 *)sub_144fe37f0(v3);
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v15 = v12->f0x30_32;
            if (v15 == 0) {
                v14 = 0;
            } else {
                v16 = v15 - 1;
                v17 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
                v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = (void *)v12->f0x38_64;
                v22 = (uint8_t)v20 & 0x7f;
                v23 = v20 >> 7;
                for (;;) {
                    v24 = v23 & v16;
                    v25 = ((char *)(v21)) + (uint64_t)v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 16) != v17) goto continue_143821651;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1) {
                                v14 = 0;
                                goto L_b15;
                            }
                            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v21)) + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3))));
                            if (v31 == NULL) {
                                v14 = 0;
                                goto L_b15;
                            }
                            v14 = v31->f0x8_8;
                            goto L_b15;
                        continue_143821651:
                            v32 = (v28 - 1) & v28;
                            v28 = v32;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
                v14 = 0;
            }
        }
    L_b15:
        v33 = (struct s_143d57000_0 *)sub_144ebbf10(v3);
        if (v33 == NULL) {
            v34 = 1;
        } else {
            v35 = sub_143d57000(v33);
            v34 = v35 == 0;
        }
        if (v4->f0x2a8_8 != 1) {
            if (v14 == 0) {
                if (v34 != 0) {
                    v36 = *(float_u *)a2;
                    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32));
                    return v5;
                }
                v37 = (struct s_143d385c0_0 *)sub_145299740(v3);
                if (!v13) {
                    v38 = v12->f0x30_32;
                    if (v38 != 0) {
                        v39 = v38 - 1;
                        v40 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
                        v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                        v43 = (v42 >> 16) ^ v42;
                        v44 = (void *)v12->f0x38_64;
                        v45 = (uint8_t)v43 & 0x7f;
                        v46 = v43 >> 7;
                        for (;;) {
                            v47 = v46 & v39;
                            v48 = ((char *)(v44)) + (uint64_t)v47 * 144;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v50 != 0) {
                                v51 = (uint16_t)v50;
                                do {
                                    v52 = ctz32(v51);
                                    if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 3) + 16) != v40) goto continue_143821853;
                                    v53 = (v47 << 4) | v52;
                                    if (v53 == -1 || v37 == NULL) goto break_b41;
                                    v54 = *(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v44)) + (uint64_t)(v53 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 20) << 3));
                                    if (v54 == NULL) goto break_b41;
                                    v55 = (uint64_t)v54 + 68;
                                    v5 = sub_143d385c0(v37, v11, ((struct s_140072ed0_2 *)(v55)));
                                    v56 = v5;
                                    *(uint32_u *)a2 = v56;
                                    v36 = *(float_u *)a2;
                                    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32));
                                    return v5;
                                continue_143821853:
                                    v57 = (v51 - 1) & v51;
                                    v51 = v57;
                                } while (v51 != 0);
                            }
                            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                            v46 = v47 + 1;
                        }
                    }
                }
            break_b41:
                sub_144e40a00(((struct class_14653e240 *)(sub_144db7a10(v3))), local_e8);
                sub_144fe4920(((struct class_14653e240 *)(sub_144db7a10(*(uint32_u *)v2))), local_f8);
                v58 = sub_1402ce690(((struct class_146511430 *)(v1)));
                v59 = *(uint32_u *)&local_f8[8];
                local_108 = *(uint128_t *)local_e8;
                v60 = sub_1438e86f0(v1, v11, v58, &local_108, v59);
                v61 = as_f32((uint32_t)v60) / as_f32((uint32_t)v58);
                *(float_u *)a2 = v61;
                v5 = insert128(v60, as_u32(v61), 0, 32);
            } else {
                v62 = f32_min_x86(0.5f, as_f32((uint32_t)v11));
                v63 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -0.5f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f000000, as_u32(v62 + v62), 0, 32));
                *(uint32_u *)a2 = v63;
            }
        } else {
            v64 = (struct s_143d385c0_0 *)sub_145299740(v3);
            if (v64 != NULL) {
                v65 = *(v256_u *)(((char *)((void *)v4)) + 560);
                v66 = *(v256_u *)(((char *)((void *)v4)) + 592);
                v67 = *(v256_u *)(((char *)((void *)v4)) + 624);
                *(v256_u *)&local_e8[92] = *(v256_u *)(((char *)((void *)v4)) + 652);
                *(v256_u *)&local_e8[64] = v67;
                *(v256_u *)&local_e8[32] = v66;
                *(v256_u *)local_e8 = v65;
                v68 = (uint64_t)&local_e8[104];
                v5 = sub_143d385c0(v64, v11, ((struct s_140072ed0_2 *)(v68)));
                v69 = v5;
                *(uint32_u *)a2 = v69;
            }
        }
        v36 = *(float_u *)a2;
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32));
    }
    return v5;
}
