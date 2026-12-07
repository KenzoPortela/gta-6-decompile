#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t class_1464015b0::vf7(uint8_t a2)
{
    struct class_1464015b0 *self = this;
    uint64_t v1, v6, v9, v13, v46, v69, v70, v71, v72, v73, v74;
    uint8_t v2, v4, v5, v10, v11, v24, v39, v40, v43, v45, v47, v48;
    uint32_t v3, v14, v75;
    int32_t v7;
    struct s_140570e60_33 *v8;
    struct s_144d9e2f0_0 *v12;
    struct s_145305f90_0 *v15;
    float v16, v20, v25, v29, v30, v31, v51, v56;
    bool v17, v21, v33, v35, v36, v41, v50, v53, v57;
    uint128_t v18, v22, v26, v28, v32, v34, v38, v52, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    void *v19, *v23, *v27, *v37, *v42;
    struct s_144ffb0b0_0 *v44;
    struct s_144e4e1b0_0 *v49;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_14527f5c0(((void *)(*(uint64_u *)(self->f0x8_64 + 160))), 0, 0, a2 == 0);
    v2 = self->f0x232_8;
    v3 = (uint32_t)1 << (a2 & 0x1f);
    v4 = ((uint32_t)v2 >> ((uint32_t)a2 & 0x1f)) & 1;
    v5 = v4 ^ (uint8_t)v1;
    if (v5 == 1) {
        self->f0x232_8 = (uint8_t)v1 != 0 ? (uint32_t)(v2 | (uint8_t)v3) : (uint32_t)(~(uint8_t)v3 & v2);
    }
    v6 = self->f0x160_64;
    if (__builtin_expect(!!(v6 != 0 && self->f0x168_8 == a2), 0)) {
        v7 = self->f0x16c_32;
        self->f0x16c_32 = v7 - 1;
        if (v7 <= 1) {
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbce68));
            ((uint64_t (*)(FD_ANYARGS))sub_1455060a0)(v8, v6, 0);
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, ((void *)(v6)));
            }
            self->f0x160_64 = 0;
        }
    }
    v9 = sub_1408734d0(a2);
    if ((uint8_t)v9 != 0) {
        v10 = v9;
        if ((self->f0x63_8 & 4) != 0) {
            v11 = 0;
        } else {
            v12 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), 0x2bec2339, 0, 1);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = sub_14171b0b0(v12);
                v11 = (uint8_t)v13 ^ 1;
            } else {
                v11 = 0;
            }
        }
        if (v4 != (uint8_t)v1) {
            v14 = 0x447a0000;
        } else {
            v14 = *(uint32_u *)(self->f0x8_64 + 104);
        }
        v15 = ((struct s_140b70680_0 *)(((char *)((void *)self)) + 368));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            self->f0x198_32 = 0;
            self->f0x188_32 = v14;
            sub_145305f90(v15);
            self->f0x198_32 = 0;
            v16 = self->f0x18c_f32;
            if (__builtin_expect(!!(v16 != 1.0f), 0)) {
                v17 = f32_unordered(v16, 0.0f);
                if (__builtin_expect(!!((f32_lessgreater(v16, 0.0f) || v17) && (self->f0x180_8 != 0 || self->f0x181_8 == 1)), 1)) {
                    v18 = sub_1400fac80(v15, v16);
                } else {
                    v18 = (uint128_t)as_u32(v16);
                }
            } else {
                v18 = (uint128_t)as_u32(v16);
            }
            v19 = ((char *)((void *)self)) + 424;
            self->f0x1d0_32 = 0;
            self->f0x1c0_32 = v14;
            sub_145305f90(((struct s_140b70680_0 *)(v19)));
            self->f0x1d0_32 = 0;
            v20 = self->f0x1c4_f32;
            if (__builtin_expect(!!(v20 != 1.0f), 0)) {
                v21 = f32_unordered(v20, 0.0f);
                if ((f32_lessgreater(v20, 0.0f) || v21) && (self->f0x1b8_8 != 0 || self->f0x1b9_8 == 1)) {
                    v22 = sub_1400fac80(v19, v20);
                } else {
                    v22 = (uint128_t)as_u32(v20);
                }
            } else {
                v22 = (uint128_t)as_u32(v20);
            }
            v23 = ((char *)((void *)self)) + 480;
            self->f0x208_32 = 0;
            self->f0x1f8_32 = v14;
            *(ptr_u *)&local_c8[24] = v23;
            v24 = (uint32_t)v_fcmp_olt32x4(0, v18) | (uint32_t)v_fcmp_olt32x4(0, v22);
            sub_145305f90(((struct s_140b70680_0 *)(v23)));
            self->f0x208_32 = 0;
            v25 = self->f0x1fc_f32;
            if (v25 != 1.0f) {
                if (v25 != 0.0f) {
                    if (self->f0x1f0_8 != 0 || self->f0x1f1_8 == 1) {
                        v26 = (uint128_t)as_u32(v25);
                        v27 = *(ptr_u *)&local_c8[24];
                        v15 = NULL;
                        v28 = sub_1400fac80(v27, v26);
                    } else {
                        v28 = (uint128_t)as_u32(v25);
                        v15 = NULL;
                        v26 = v28;
                    }
                } else {
                    v28 = (uint128_t)as_u32(v25);
                    v15 = NULL;
                    v26 = v28;
                }
            } else {
                v28 = (uint128_t)as_u32(v25);
                v15 = NULL;
                v26 = v28;
            }
        } else {
            v29 = self->f0x11c_f32;
            v30 = self->f0x120_f32;
            if (__builtin_expect(!!(self->f0x230_8 != 0 && (self->f0x60_8 & 0x40) != 0), 0)) {
                v31 = self->f0x118_f32;
                self->f0x188_32 = 0;
                v32 = ~(uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32);
                self->f0x18c_32 = v32;
            } else {
                self->f0x188_32 = v14;
                sub_145305f90(v15);
                self->f0x198_32 = 0;
                v32 = self->f0x18c_32;
            }
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v32), 1.0f) || f32_unordered(as_f32((uint32_t)v32), 1.0f)), 0)) {
                v33 = f32_unordered(as_f32((uint32_t)v32), 0.0f);
                if ((f32_lessgreater(as_f32((uint32_t)v32), 0.0f) || v33) && (self->f0x180_8 != 0 || self->f0x181_8 == 1)) {
                    v32 = sub_1400fac80(v15, v32);
                }
            }
            if (__builtin_expect(!!(self->f0x230_8 == 1 && (self->f0x60_8 & 0x10) != 0), 0)) {
                self->f0x1c0_32 = 0;
                v34 = ~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
                self->f0x1c4_32 = v34;
            } else {
                self->f0x1c0_32 = v14;
                sub_145305f90(((struct s_140b70680_0 *)(((char *)((void *)self)) + 424)));
                self->f0x1d0_32 = 0;
                v34 = self->f0x1c4_32;
            }
            if (f32_lessgreater(as_f32((uint32_t)v34), 1.0f) || f32_unordered(as_f32((uint32_t)v34), 1.0f)) {
                v35 = f32_unordered(as_f32((uint32_t)v34), 0.0f);
                if ((f32_lessgreater(as_f32((uint32_t)v34), 0.0f) || v35) && (self->f0x1b8_8 != 0 || self->f0x1b9_8 == 1)) {
                    v34 = sub_1400fac80(((char *)((void *)self)) + 424, v34);
                }
            }
            v24 = (uint32_t)v_fcmp_olt32x4(0, v32) | (uint32_t)v_fcmp_olt32x4(0, v34);
            if (self->f0x230_8 == 1 && (self->f0x60_8 & 0x20) != 0) {
                self->f0x1f8_32 = 0;
                v28 = ~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
                self->f0x1fc_32 = v28;
            } else {
                self->f0x1f8_32 = v14;
                sub_145305f90(((struct s_140b70680_0 *)(((char *)((void *)self)) + 480)));
                self->f0x208_32 = 0;
                v28 = self->f0x1fc_32;
            }
            if (f32_lessgreater(as_f32((uint32_t)v28), 1.0f) || f32_unordered(as_f32((uint32_t)v28), 1.0f)) {
                v36 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
                if (f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || v36) {
                    if (self->f0x1f0_8 != 0 || self->f0x1f1_8 == 1) {
                        v37 = ((char *)((void *)self)) + 480;
                        v38 = sub_1400fac80(v37, v28);
                        v26 = v28;
                        v28 = v38;
                    } else {
                        v26 = v28;
                    }
                } else {
                    v26 = v28;
                }
            } else {
                v26 = v28;
            }
        }
        v39 = (as_f32((uint32_t)v28) > 0.0f) | v24;
        v40 = v39;
        v41 = (v3 & self->f0x11_8) != 0;
        if ((v5 & v39) != 0) {
            v42 = ((char *)((void *)self)) + 17;
        } else {
            v43 = v41 ^ v39;
            if ((v43 & 1) == 0) {
                if ((v39 & 1) != 0) goto L_b57;
                v9 = v43;
                goto L_b34;
            }
            v42 = ((char *)((void *)self)) + 17;
        }
    } else {
        if ((v3 & self->f0x11_8) == 0) {
            self->f0x10_8 = self->f0x10_8 & ~(uint8_t)v3;
            return v9;
        }
        v40 = 0;
        v10 = v9;
        v42 = ((char *)((void *)self)) + 17;
    }
    v44 = (struct s_144ffb0b0_0 *)sub_145306040(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), a2);
    v45 = v40 & 1;
    *(ptr_u *)&local_c8[24] = v44;
    sub_144ffb0b0(v44, 0x8f1e132e, ((uint8_t)v1 ^ 1) & v45);
    ((void (*)(FD_ANYARGS))sub_144ffb0b0)(*(uint64_u *)&local_c8[24], 0xe6d99e70, (uint8_t)v1 & v45,   &v46);
    v47 = self->f0x11_8;
    if (v45 == 0) {
        v48 = v47 & ~(uint8_t)v3;
        v9 = (v46 & 0xffffffffffffff00) | v48;
        *(uint8_t *)v42 = v48;
        if (v10 == 0) {
            self->f0x10_8 = self->f0x10_8 & ~(uint8_t)v3;
            return v9;
        }
        goto L_b34;
    }
    self->f0x11_8 = v47 | (uint8_t)v3;
    v26 = self->f0x1fc_32;
L_b57:
    v49 = (struct s_144e4e1b0_0 *)sub_145306040(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), a2);
    if (f32_lessgreater(as_f32((uint32_t)v26), 1.0f) || f32_unordered(as_f32((uint32_t)v26), 1.0f)) {
        v50 = f32_unordered(as_f32((uint32_t)v26), 0.0f);
        if ((f32_lessgreater(as_f32((uint32_t)v26), 0.0f) || v50) && (self->f0x1f0_8 != 0 || self->f0x1f1_8 == 1)) {
            v26 = sub_1400fac80(((char *)((void *)self)) + 480, v26);
        }
    }
    v51 = self->f0x1c4_f32;
    v52 = insert128(v26, as_u32(as_f32((uint32_t)v26) * self->f0x128_f32), 0, 32);
    if (v51 != 1.0f) {
        v53 = f32_unordered(v51, 0.0f);
        if (__builtin_expect(!!((f32_lessgreater(v51, 0.0f) || v53) && (self->f0x1b8_8 != 0 || self->f0x1b9_8 == 1)), 1)) {
            v54 = sub_1400fac80(((char *)((void *)self)) + 424, v51);
        } else {
            v54 = (uint128_t)as_u32(v51);
        }
    } else {
        v54 = (uint128_t)as_u32(v51);
    }
    v55 = insert128(v54, as_u32(as_f32((uint32_t)v54) * self->f0x124_f32), 0, 32);
    v56 = self->f0x18c_f32;
    if (v56 != 1.0f) {
        v57 = f32_unordered(v56, 0.0f);
        if ((f32_lessgreater(v56, 0.0f) || v57) && (self->f0x180_8 != 0 || self->f0x181_8 == 1)) {
            v58 = sub_1400fac80(((char *)((void *)self)) + 368, v56);
        } else {
            v58 = (uint128_t)as_u32(v56);
        }
    } else {
        v58 = (uint128_t)as_u32(v56);
    }
    local_98 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v58, v55, 0, 4, 2, 3), v52, 0, 1, 4, 3), v58, 0, 1, 2, 4);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 64);
    sub_144fe4690(v49, 0xf7f96cdd, local_c8);
    sub_144e4e150(v49, 0x43b6a8af, (self->f0x64_8 & 1) == 0);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 48);
    sub_144fe4850(v49, 0x4a04343e, local_c8);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 80);
    sub_144fe4850(v49, 0xfec5b37d, local_c8);
    sub_144fe4690(v49, 0x6fc150fc, &local_98);
    v59 = *(uint128_u *)(((char *)((void *)self)) + 264);
    v60 = self->f0x100_32;
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v60, (uint64_t)v59, 64, 64), v59, 0, 2, 5, 7), v60, 0, 1, 2, 4);
    sub_144fe4690(v49, 0x9196fbcf, local_c8);
    v61 = *(uint128_t *)(((char *)((void *)self)) + 272);
    v62 = self->f0x104_32;
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v62, (uint64_t)v61, 64, 64), v61, 0, 2, 5, 7), v62, 0, 1, 2, 4);
    sub_144fe4690(v49, 0x8874e388, local_c8);
    v63 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)self)) + 204), (uint128_t)self->f0xd4_32, 0, 4, 2, 3), (uint128_t)self->f0xec_32, 0, 1, 4, 3);
    *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 1, 6, 4), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
    sub_144fe4690(v49, 0xf80bcc21, local_c8);
    v64 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)self)) + 208), (uint128_t)self->f0xd8_32, 0, 4, 2, 3), (uint128_t)self->f0xf0_32, 0, 1, 4, 3);
    *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 1, 6, 4), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
    sub_144fe4690(v49, 0x9cf21ae3, local_c8);
    v65 = insert128(0x42652ee0, as_u32(57.295776f * self->f0xdc_f32), 0, 32);
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(v65, insert128(0x42652ee0, as_u32(57.295776f * self->f0xe4_f32), 0, 32), 0, 4, -1, -1), v65, 0, 1, -1, 4);
    sub_144fe4690(v49, 0xcf335266, local_c8);
    v66 = insert128(0x42652ee0, as_u32(57.295776f * self->f0xe0_f32), 0, 32);
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(v66, insert128(0x42652ee0, as_u32(57.295776f * self->f0xe8_f32), 0, 32), 0, 4, -1, -1), v66, 0, 1, -1, 4);
    sub_144fe4690(v49, 0x92ef2539, local_c8);
    v67 = *(uint128_u *)(((char *)((void *)self)) + 248);
    v68 = self->f0xf4_32;
    *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v68, (uint64_t)v67, 64, 64), v67, 0, 2, 5, 7), v68, 0, 1, 2, 4);
    sub_144fe4690(v49, 0xf4bb73d2, local_c8);
    *(uint128_t *)local_c8 = v_shuffle32x4(*(uint128_u *)&self->f0x13c_32, (uint128_t)self->f0x13c_32, 0, 1, 5, 4);
    sub_144fe4690(v49, 0xdc65a199, local_c8);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 128);
    sub_144fe4850(v49, 0xfb33f957, local_c8);
    v69 = sub_140571b20(self->f0x14c_8);
    sub_144e4e110(v49, 0x1b197483, (uint32_t)v69);
    v70 = sub_140571b20(self->f0x14d_8);
    sub_144e4e110(v49, 0xd63c8b3d, (uint32_t)v70);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 160);
    sub_144fe4690(v49, 0x6efdb429, local_c8);
    *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)self)) + 176);
    sub_144fe4690(v49, 0x6bcdade2, local_c8);
    v71 = sub_140571b50(self->f0x60_32, 0);
    v72 = sub_140571b30((uint32_t)v71);
    sub_144e4e110(v49, 0x383e9909, (uint32_t)v72);
    v73 = sub_140571b50(self->f0x60_32, 1);
    v74 = sub_140571b30((uint32_t)v73);
    sub_144e4e110(v49, 0xf866f8f6, (uint32_t)v74);
    v75 = self->f0x60_32;
    v76 = (uint32_t)-(int32_t)(self->f0x151_8 != 0);
    v77 = v_shuffle32x4((uint128_t)(uint32_t)-(int32_t)(self->f0x150_8 != 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0), 0, 5, -1, -1);
    *(uint128_t *)local_c8 = v_select32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v49, 0x72ac32c8, local_c8);
    v78 = (uint32_t)((int32_t)(v75 << 22) >> 31);
    v79 = v_shuffle32x4(v_shuffle32x4(v77, (uint128_t)(uint32_t)((int32_t)(v75 << 23) >> 31), 4, 5, 2, 3), v_shuffle32x4(v78, v78, 0, 0, 0, 0), 0, 5, 2, 3);
    *(uint128_t *)local_c8 = v_select32x4(v79, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v49, 0x1c35c657, local_c8);
    v80 = (uint32_t)((int32_t)(v75 << 11) >> 31);
    v81 = (uint32_t)((int32_t)(v75 << 8) >> 31);
    *(uint128_t *)local_c8 = v_select32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v79, (uint128_t)(uint32_t)((int32_t)(v75 << 12) >> 31), 4, 5, 2, 3), v_shuffle32x4(v80, v80, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4(v81, v81, 0, 0, 0, 0), 0, 1, 6, 3), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v49, 0xb2f82ae2, local_c8);
    v82 = (uint32_t)((int32_t)(v75 << 28) >> 31);
    v83 = (uint32_t)((int32_t)(v75 << 21) >> 31);
    v84 = (uint32_t)((int32_t)(v75 << 20) >> 31);
    *(uint128_t *)local_c8 = v_select32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(v75 << 29) >> 31), v_shuffle32x4(v82, v82, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0), 0, 1, 6, 7), v_shuffle32x4(v84, v84, 0, 0, 0, 0), 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    sub_144e4e490(v49, 0x88b0c013, local_c8);
    *(uint128_t *)local_c8 = v_shuffle32x4(v_sitof32x4(v_zext8to32x4((uint32_t)self->f0x14e_16)), insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)self->f0x152_8), 0, 32), 0, 1, -1, 4);
    sub_144e4e490(v49, 0x9df199a3, local_c8);
    if (v4 != (uint8_t)v1) {
        v85 = 0x3f800000;
    } else {
        v85 = 0;
    }
    v86 = *(uint128_u *)(((char *)((void *)self)) + 196);
    local_a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v86, *(uint128_u *)(((char *)((void *)self)) + 192), 0, 2), v86, 2, 0, 5, 7), v85, 0, 1, 2, 4);
    v9 = sub_144e4e490(v49, 0x14dba525, &local_a8);
    self->f0x10_8 = self->f0x10_8 | (uint8_t)v3;
    return v9;
L_b34:
    self->f0x231_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = 0;
    self->f0x10_8 = self->f0x10_8 & ~(uint8_t)v3;
    return v9;
}

int32_t sub_140571b20(uint32_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_146720d80 + ((uint64_t)a1 << 3));
}

int32_t sub_140571b30(int32_t a1)
{
    return *(uint32_u *)*(uint64_u *)(g_146720dd0 + ((int64_t)a1 << 3));
}

int32_t sub_140571b50(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        if (__builtin_expect(!!((a1 >> 22) & 1), 0)) {
            return 4;
        }
        if ((a1 >> 13) & 1) {
            return 1;
        }
        if ((a1 >> 18) & 1) {
            return 3;
        }
        if (__builtin_expect(!!((a1 >> 25) & 1), 1)) {
            return 5;
        }
        if ((int16_t)a1 > -1) {
            v1 = 0;
        } else {
            v1 = 2;
        }
        return v1;
    }
    if ((a1 >> 21) & 1) {
        return 4;
    }
    if ((a1 >> 12) & 1) {
        return 1;
    }
    if ((a1 >> 17) & 1) {
        return 3;
    }
    if ((a1 >> 24) & 1) {
        return 5;
    }
    if ((a1 >> 14) & 1) {
        return 2;
    }
    return 0;
}
