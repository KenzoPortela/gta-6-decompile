#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb9b70.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t class_1462a8ca0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5, v8, v12, v13, v14, v18, v20, v31, v48, v53, v55, v56;
    uint64_t v2, v9, v15, v16, v21, v34, v52, v65;
    struct s_140fb8c20_32 *v3;
    void *v6, *v7, *v22, *v24, *v51, *v57, *v58, *v59;
    struct s_14100faa0_0 *v10;
    struct s_140fb8c20_33 *v11;
    struct s_144fe0120_1 *v17;
    struct s_140fb8c20_39 *v19;
    float v23, v29, v47, v64;
    uint128_t v25, v26, v27, v28, v39, v40, v41, v42, v43, v44, v45, v60, v61, v62, v63;
    struct s_140fb8c20_35 *v30;
    uint8_t v32, v38;
    struct s_140fb8c20_36 *v33;
    struct s_140fb8c20_37 *v35;
    struct s_144f02e30_0 *v36;
    struct s_140fb8c20_38 *v37;
    bool v46;
    struct s_144f02e30_0 *v49;
    struct s_140fb8c20_34 *v50;
    struct s_140fb8c20_41 *v54;
    uint64_t local_180;
    uint128_t local_178;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];

    if ((uint8_t)sub_144db7b20(a2->f0x9c_32) == 0) {
        v1 = this->f0xb8_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 383;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 383;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 383;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            return 383;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 383;
        }
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (v7 == a2) {
            return 352;
        }
        if (this->vt->vf58(this)   == (uint64_t)a2) {
            return 197;
        }
        if (*(uint8_t *)&g_1492c740a != 0) {
            return 384;
        }
        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
            local_108 = *(uint128_t *)(((char *)((void *)this)) + 208);
            v8 = this->f0xbc_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
                v10 = NULL;
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                    v10 = (struct s_14100faa0_0 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
                }
            }
            if ((uint8_t)sub_140fb9530(((struct s_1400016d0_33 *)(v7)), v10, &local_108) != 0) {
                return 385;
            }
        }
        v14 = a2->f0x9c_32;
        v15 = ((uint64_t)(sub_144ef6110(v14)));
        if (v15 != 0) {
            if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v15))))) + 17) & 0x20) == 0) {
                v16 = sub_144ef6280(*(uint32_u *)(((char *)(v7)) + 156));
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    if ((*(uint8_t *)(v16 + 51) & 1) != 0) {
                        return 519;
                    }
                    if ((*(uint8_t *)(v16 + 191) & 1) != 0) {
                        return 519;
                    }
                }
            }
        }
        local_180 = 0;
        local_160 = 0;
        sub_140fb9450(this->f0xb8_32, &local_180, &local_160, a2);
        v17 = (struct s_144fe0120_1 *)local_180;
        if (v17 == NULL) {
            v18 = v14;
        } else {
            if ((void *)v17 == a2) {
                return 352;
            }
            if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v17, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
                if (__builtin_expect(!!(local_160 != 0), 0)) {
                    return 388;
                }
                v19 = (struct s_140fb8c20_39 *)local_180;
                v20 = a2->f0x9c_32;
                if (v19 == NULL) {
                    v18 = v20;
                } else {
                    v21 = sub_144dd7510(v20);
                    if (v21 == 0) {
                        v18 = v20;
                    } else {
                        if (v21 == sub_144dd7510(v19->f0x9c_32)) {
                            return 353;
                        }
                        v18 = v20;
                    }
                }
            } else {
                v18 = a2->f0x9c_32;
            }
        }
        v22 = ((char *)((void *)a2)) + 112;
        local_d8 = *(uint128_t *)v22;
        sub_144dc3790(&local_d8, local_a8);
        v23 = *(float_u *)&local_a8[8];
        v24 = ((char *)((void *)this)) + 192;
        v25 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32(rsqrtss((uint32_t)v28));
        if (__builtin_expect(!!((uint8_t)sub_140fb95f0(this, a2, local_118, sub_140fb9a10(v18, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32), this->f0xff_8, this->f0xfc_8)) == 0), 0)) {
            v30 = (struct s_140fb8c20_35 *)sub_140fb9b70(this, ((struct s_1400016d0_33 *)(local_180)));
            if (__builtin_expect(!!(v30 == NULL), 1)) {
                v31 = 186;
                v32 = 0;
                goto L_b26;
            }
            if (__builtin_expect(!!(this->f0xfc_8 != 0), 0)) {
                v31 = 186;
                v32 = 0;
                goto L_b26;
            }
            if ((uint8_t)sub_1401e7170(a2, ((void *)(local_180))) != 0) {
                v31 = 186;
                v32 = 0;
                goto L_b26;
            }
            v33 = (struct s_140fb8c20_36 *)sub_144edb790(v30->f0x9c_32);
            if (v33 != NULL) {
                v34 = v33->f0x1888_64;
                if (v34 != 0) {
                    v35 = (struct s_140fb8c20_37 *)sub_144edb790(a2->f0x9c_32);
                    if (v35 != NULL && v35->f0x1888_64 == v34) goto L_b20;
                }
            }
            v36 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
            if (v36 == NULL) {
                v31 = 186;
                v32 = 0;
                goto L_b26;
            }
            v37 = (struct s_140fb8c20_38 *)sub_144f02e30(v36, 0);
            v38 = this->f0x120_8;
            if (((v37 == NULL) | (v38 == 255)) != 0) {
                v32 = 0;
                v31 = 186;
                goto L_b26;
            }
            if (v37->f0x12e0_8 != v38) {
                v31 = 186;
                v32 = 0;
                goto L_b26;
            }
            v32 = 1;
            v31 = 1;
            goto L_b24;
        }
    L_b20:
        if ((this->f0x20_8 & 4) != 0) {
            v32 = 1;
            v31 = 1;
        } else if (((uint64_t)(sub_140fb9400(this->f0x110_32, this->f0x128_8))) == (uint64_t)a2) {
            v32 = 1;
            v31 = 1;
        } else {
            local_e8 = *(uint128_t *)v22;
            sub_144dc3790(&local_e8, &local_178);
            v39 = *(uint128_t *)v24;
            v40 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 208), v39);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(local_178, v39)), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v31 = 416;
                v32 = 0;
                goto L_b26;
            }
            sub_140fb97e0(this, &local_178, a2, 0);
            local_f8 = *(uint128_t *)v22;
            sub_144dc3790(&local_f8, &local_b8);
            v43 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(local_178, local_b8)), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000);
            v46 = v45 != 0;
            v32 = v46;
            v31 = v46 ? (uint32_t)1 : 425;
            if (v45 == 0) goto L_b26;
        }
    L_b24:
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v47 = v23 - *(float_u *)&local_118[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47) > *(float_u *)&g_14a9b3fcc) {
                v31 = 186;
                v32 = 0;
            }
        }
    L_b26:
        if (__builtin_expect(!!(this->f0xfc_8 != 0), 1)) {
            return v31;
        }
        v48 = a2->f0x9c_32;
        v49 = (struct s_144f02e30_0 *)sub_144f02de0(v48);
        if (v49 == NULL) {
            v50 = NULL;
        } else {
            v50 = (struct s_140fb8c20_34 *)sub_144f02e30(v49, 0);
        }
        if (v32 != 0) {
            return v31;
        }
        if (((v50 == NULL) | (uint8_t)sub_144e238f0(v48)) != 0) {
            return v31;
        }
        if (((uint64_t)(sub_144f3a220(v50->f0xe80_32))) != (uint64_t)a2) {
            return v31;
        }
        v51 = ((char *)((void *)v50)) + 64;
        v52 = 0;
        do {
            v53 = *(uint32_u *)v51;
            if (v53 != 0x1ffff) {
                v54 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v55 = v53 & 0x1ffff;
                v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                if ((~v56 & v54->f0x30_32) == 0) {
                    if ((v56 & 0x7fe0000) == (v53 & 0xfffe0000)) {
                        v57 = (void *)v54->f0x0_64;
                        if (__builtin_expect(!!(v57 != NULL), 0)) {
                            v58 = ((char *)(v57)) + v55 * v54->f0x8_32;
                            v59 = ((char *)(v58)) + 112;
                            local_148 = *(uint128_t *)v59;
                            sub_144dc3790(&local_148, &local_128);
                            v60 = v_fsub32x4(local_128, *(uint128_u *)v24);
                            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            v64 = as_f32(rsqrtss((uint32_t)v63));
                            if ((uint8_t)sub_140fb95f0(this, ((struct s_1400016d0_33 *)(v58)), &local_178, sub_140fb9a10(*(uint32_u *)(((char *)(v58)) + 156), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v63, as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * as_f32((uint32_t)v63), 0.5f), v64, v64) * as_f32((uint32_t)v63)), 0, 32), 0, 0)) != 0) {
                                local_138 = local_178;
                                local_158 = *(uint128_t *)v59;
                                sub_144dc3790(&local_158, local_c8);
                                v65 = ((uint64_t)(sub_14060c7d0(a2, ((struct s_14005feb0_0 *)(v58)), local_c8, ((struct s_14005feb0_0 *)(v58)), ((uint64_t)(&local_138)), 0, 0)));
                                v32 = (uint8_t)v65 ^ 1;
                                v31 = (uint8_t)v65 != 0 ? (uint32_t)250 : 1;
                            }
                        }
                    }
                }
            }
            if (v52 > 17) {
                return v31;
            }
            v51 = ((char *)(v51)) + 192;
            v52 = v52 + 1;
        } while ((v32 & 1) == 0);
        return v31;
    }
    return 9;
}

void *sub_140fb9400(uint32_t a1, uint8_t a2)
{
    struct s_140fb9400_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return NULL;
    }
    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_140fb9450(uint32_t a1, void *a2, void *a3, struct s_140fb9450_3 *a4)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v3, *v7;
    struct s_140fb9450_32 *v4;
    uint8_t v8;
    uint64_t v9;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v5 >> 17) & 0x3ff) != a1 >> 22) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v2 = NULL;
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                        v2 = NULL;
                    } else {
                        v3 = ((char *)(v7)) + v1 * v4->f0x8_32;
                        v8 = *(uint8_t *)(((char *)(v3)) + 48);
                        if (v8 != 3) {
                            if (v8 != 2) {
                                v9 = 0;
                                v3 = NULL;
                            } else {
                                v10 = *(uint32_u *)(((char *)(v3)) + 156);
                                if (a4 == NULL) {
                                    v9 = sub_144eb3750(v10);
                                } else {
                                    v9 = sub_142713730(v10, a4->f0x9c_32);
                                }
                            }
                            v2 = v3;
                            v3 = (void *)v9;
                        } else {
                            v2 = NULL;
                        }
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        *(ptr_u *)a2 = v3;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v2;
    }
    return;
}

int32_t sub_140fb9530(struct s_140fb9530_0 *a1, struct s_14100faa0_0 *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_140fb9530_32 *v2;
    struct s_140fb9530_33 *v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140fb9530_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_140fb9530_33 *)v2->f0x10b0_64;
        if (v3 != NULL && (v3->f0x4e0_64 == (uint64_t)a2 || v3->f0xf80_64 == (uint64_t)a2) && v3->f0x15f0_8 == 0 && v3->f0x15f2_8 != 1) {
            return 0;
        }
    }
    v4 = sub_14100faa0(a2, 5);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
        local_28 = *(uint128_t *)a3;
        if ((uint8_t)sub_145289370(&local_28, 5) != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_140fb95f0(struct s_140fb95f0_0 *a1, struct s_140fb97e0_2 *a2, void *a3, float a4)
{
    uint128_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    sub_140fb97e0(a1, &local_68, a2, 0);
    v1 = local_58;
    local_98 = local_68;
    local_88 = v1;
    sub_140fb96d0(a1, &local_88, a3, &local_98);
    if (__builtin_expect(!!((a1->f0x20_8 & 4) != 0), 0)) {
        v2 = 1;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)a3, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = (uint128_t)as_u32(a4 * a4);
        v2 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

void sub_140fb96d0(struct s_140fb96d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v3;

    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    }
    v2 = *(uint128_t *)a2;
    if ((a1->f0x20_8 & 4) != 0) {
        v3 = a1->f0x124_f32;
        if (v3 != -1.0f) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 192);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v1, v4), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v4);
            return;
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v6 = v_fsub32x4(v1, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v5), v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rcpps(v11);
    v13 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a3 = v_fmuladd32x4(v13, v6, v5);
    a1->f0x124_32 = v13;
    return;
}

void sub_140fb97e0(struct s_140fb97e0_0 *a1, void *a2, struct s_140fb97e0_2 *a3, uint8_t a4)
{
    uint64_t v1, v8, v20, v27;
    struct s_140fb97e0_2 *v2, *v5, *v7;
    uint8_t v3, v6, v10, v26;
    uint32_t v4, v9, v19, v23, v24, v28;
    void *v11, *v25;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v29, v30;
    struct s_140fb97e0_33 *v21;
    struct s_140fb97e0_32 *v22;

    if (a3 == NULL) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        a3 = NULL;
        v2 = NULL;
    } else {
        v3 = a3->f0x30_8;
        if (__builtin_expect(!!(v3 != 3), 0)) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v3 != 2) {
                v2 = NULL;
                a3 = NULL;
            } else {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                v5 = NULL;
                v6 = a3->f0xfa_8;
                v2 = (struct s_140fb97e0_2 *)(v6 == 1 ? (uint64_t)a3 : ((uint8_t)(((v1 & 0xffffffffffffff00) | v6) - 5) < 2 ? (uint64_t)a3 : 0));
                v1 = v4;
                a3 = v5;
            }
        } else {
            v7 = (struct s_140fb97e0_2 *)sub_144dd7510(a3->f0x9c_32);
            if (__builtin_expect(!!(v7 != NULL), 1)) {
                v8 = __clobbered_rcx;
                v9 = 0;
                v10 = v7->f0xfa_8;
                v2 = (struct s_140fb97e0_2 *)(v10 == 1 ? (uint64_t)v7 : ((uint8_t)(((v8 & 0xffffffffffffff00) | v10) - 5) < 2 ? (uint64_t)v7 : 0));
                v1 = v9;
            } else {
                v1 = 0;
                v2 = NULL;
            }
        }
    }
    v11 = ((char *)((void *)a1)) + 208;
    if (__builtin_expect(!!(v2 != NULL || a4 != 0), 0)) {
        v12 = *(uint128_t *)v11;
        v13 = v_fsub32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 192));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
        if (a4 == 0) {
            v19 = a1->f0xb8_32;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v23 >> 17) & 0x3ff) != v19 >> 22) {
                        v22 = NULL;
                    } else {
                        v24 = v21->f0x30_32;
                        if ((v23 & v24) != v24) {
                            v22 = NULL;
                        } else {
                            v25 = (void *)v21->f0x0_64;
                            if (v25 == NULL) {
                                v22 = NULL;
                            } else {
                                v22 = ((struct s_140001440_32 *)(((char *)(v25)) + (uint32_t)v20 * v21->f0x8_32));
                                if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v22)) + 48) != 3), 0)) {
                                    v22 = NULL;
                                }
                            }
                        }
                    }
                }
            } else {
                v22 = NULL;
            }
            if ((uint8_t)v1 == 0) {
                v26 = (uint8_t)sub_144ef6160(a3);
            } else {
                v26 = 0;
            }
            if (v2 != NULL) {
                v27 = sub_14506c670(((struct s_14006bfa0_0 *)(v2->f0x20_64)), v2->f0x9c_32);
                if (v22 != NULL && (v26 | (uint8_t)v27) != 0) {
                    v28 = *(uint32_u *)(g_14a9b3fd0 + ((uint64_t)(uint8_t)sub_144e238f0(v22->f0x9c_32) << 2));
                    v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), v18, *(uint128_u *)v11);
                    *(uint128_t *)a2 = v29;
                    return;
                }
            }
            v28 = *(uint32_u *)g_14a9b3fd0;
            v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0), v18, *(uint128_u *)v11);
            *(uint128_t *)a2 = v29;
            return;
        }
        v30 = (uint128_t)as_u32(f32_max_x86(*(float_u *)g_14a9b3fd0, *(float_u *)&g_14a9b3fd4));
        v29 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v18, v12);
        *(uint128_t *)a2 = v29;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v11;
    }
    return;
}

uint128_t sub_140fb9a10(uint32_t a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140fb9a10_32 *v1;
    struct s_140fb9a10_33 *v2;
    float v3, v4;
    uint128_t v5, v6;
    uint16_t v7;

    v1 = (struct s_140fb9a10_32 *)sub_144dd7540(a1);
    v2 = (struct s_140fb9a10_33 *)sub_144fa1860(a1);
    if (v2 != NULL) {
        v3 = v2->f0x1574_f32;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = v2->f0x1578_f32;
            if (v4 > 0.0f) {
                v5 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v4), 0, 4, 2, 3);
                v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
            }
        }
    }
    if (a4 != 0) {
        v5 = *(uint64_u *)&g_14a9b3fb8;
        v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
    }
    if (v1 != NULL) {
        v7 = v1->f0x10_32;
        if (__builtin_expect(!!((v7 >> 11) & 1 && v1->f0x8e8_64 != 0), 0)) {
            v5 = *(uint64_u *)&g_14a9b3fa0;
            v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
        }
        if (__builtin_expect(!!(((uint8_t)v7 & 0x20) != 0 && v1->f0x898_64 != 0), 0)) {
            v5 = *(uint64_u *)&g_14a9b3fa8;
            v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = *(uint64_u *)&g_14a9b3fb0;
        v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
    }
    v5 = *(uint64_u *)&g_14a9b3f98;
    v6 = sub_140fb9b10(a2, v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    return ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9b3fc8, as_f32((uint32_t)v6)));
}

uint128_t sub_140fb9b10(float a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14a9b3fc0;
    v2 = (a1 - v1) / (*(float_u *)&g_14a9b3fc4 - v1);
    if (__builtin_expect(!!(v2 > 0.0f), 1)) {
        v3 = f32_fma(v2, as_f32((uint32_t)a3) - as_f32((uint32_t)a2), as_f32((uint32_t)a2));
        if (__builtin_expect(!!(!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2))), 0)) {
            a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3)), 0, 32));
        } else {
            a2 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
        }
    }
    return a2;
}
