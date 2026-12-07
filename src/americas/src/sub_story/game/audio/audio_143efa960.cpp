#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143efa960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

int32_t class_14655f360::vf0(struct s_1400525e0_35 *a2, void *a3)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint64_t v1, v9, v14, v16, v19, v20, v23, v26, v27, v36, v52, v65, v71, v74, v75;
    uint128_t v2, v4, v6, v22;
    int32_t v3, v18, v24, v25, v33, v39, v40, v44, v61, v68;
    struct s_143efa960_32 *v5;
    uint8_t v7, v12, v34, v38, v58;
    double v8, v13, v49;
    float v10, v15, v29, v30, v42, v50, v53, v54, v56, v76;
    struct s_143efa960_33 *v11;
    struct s_143efa960_34 *v17;
    void *v21, *v28, *v41, *v43, *v45, *v46, *v47, *v48, *v51, *v55, *v57;
    struct s_144d9db10_0 *v31;
    struct s_1440ab9a0_0 *v32;
    struct s_144d9e2f0_0 *v35;
    struct s_143efa960_36 *v37;
    struct s_143efb280_1 *v59;
    struct s_143efa960_37 *v60;
    struct s_143efb280_2 *v62;
    int64_t v63, v64, v70, v72, v73;
    struct s_143efb280_1 *v66;
    int32_t v67;
    struct s_143efb280_2 *v69;
    uint8_t local_101;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[4];
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = ((struct class_1465602f8 *)((struct class_1465602f8 *)this))->vf0(a2, a3, (uint64_t)(&v2));
    v3 = v1;
    sub_144debac0(&local_c8, ((void *)(sub_144d9e2f0(a2, 0x1aecde4d))));
    if ((uint8_t)sub_144d9db10(((struct s_140088f00_0 *)(local_c8))) == 0) {
        return v3;
    }
    sub_140092750(&local_b0, sub_144d9e2f0(a2, 0xe706decf));
    v4 = this->f0x38_32;
    v5 = (struct s_143efa960_32 *)local_b0;
    if ((uint8_t)sub_143efb240(v5) == 0) {
        v6 = v4;
    } else {
        v7 = v5->f0x4_8;
        if (v7 < 3) {
            if (v7 == 1) {
                v6 = v5->f0x8_32;
            } else if (v7 != 2) {
                v6 = v4;
            } else {
                v6 = insert128(v2, as_u32((float)(int32_t)v5->f0x8_32), 0, 32);
            }
        } else if (v7 == 3) {
            if (v5->f0x8_8 != 0) {
                v6 = 0x3f800000;
            } else {
                v6 = 0;
            }
        } else if (v7 == 17) {
            v8 = as_f64(v5->f0x10_64);
            v6 = insert128((uint128_t)as_u64(v8), as_u32((float)v8), 0, 32);
        } else if (v7 != 18) {
            v6 = v4;
        } else {
            v9 = v5->f0x10_64;
            if ((int64_t)v9 < 0) {
                v10 = (float)(int64_t)(((uint32_t)v9 & 1) | (v9 >> 1));
                v6 = insert128(v2, as_u32(v10 + v10), 0, 32);
            } else {
                v6 = insert128(v2, as_u32((float)(int64_t)v9), 0, 32);
            }
        }
    }
    sub_140092750(&local_b8, sub_144d9e2f0(a2, 0xced585e7));
    v11 = (struct s_143efa960_33 *)local_b8;
    if ((uint8_t)sub_143efb240(v11) != 0) {
        v12 = v11->f0x4_8;
        if (v12 < 3) {
            if (v12 == 1) {
                v4 = v11->f0x8_32;
            } else if (v12 == 2) {
                v4 = insert128(xmm1, as_u32((float)(int32_t)v11->f0x8_32), 0, 32);
            }
        } else if (v12 == 3) {
            if (v11->f0x8_8 != 0) {
                v4 = 0x3f800000;
            } else {
                v4 = 0;
            }
        } else if (v12 == 17) {
            v13 = as_f64(v11->f0x10_64);
            v4 = insert128((uint128_t)as_u64(v13), as_u32((float)v13), 0, 32);
        } else if (v12 == 18) {
            v14 = v11->f0x10_64;
            if ((int64_t)v14 < 0) {
                v15 = (float)(int64_t)(((uint32_t)v14 & 1) | (v14 >> 1));
                v4 = insert128(xmm1, as_u32(v15 + v15), 0, 32);
            } else {
                v4 = insert128(xmm1, as_u32((float)(int64_t)v14), 0, 32);
            }
        }
    }
    v16 = ((uint64_t)(sub_144f99560(((struct s_140014c60_34 *)(local_c8)))));
    v17 = (struct s_143efa960_34 *)this->f0x30_64;
    *(uint64_u *)&local_e8[24] = v16;
    v18 = v17->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > 0.0f)), 0)) {
        v19 = 0;
    } else {
        if (v18 == 0) {
            return v3;
        }
        v20 = v17->f0x20_64;
        v21 = (void *)((v20 == 1 ? 0 : v20 + (uint64_t)v17 + 32) + 72);
        v19 = 0;
        for (;;) {
            if (*(float_u *)v21 >= as_f32((uint32_t)v6)) break;
            v19 = v19 + 1;
            if (__builtin_expect(!!(v18 == v19), 0)) {
                v19 = 0;
                break;
            }
            v21 = ((char *)(v21)) + 80;
        }
    }
    if (__builtin_expect(!!(v18 == 0), 0)) {
        return v3;
    }
    *(ptr_u *)&local_e8[16] = a2;
    local_100 = (uint64_t)a3;
    local_f8 = (uint64_t)v17;
    local_101 = v1;
    v22 = v_fcmp_uge32x4(0x3f800000, v6);
    *(uint32_u *)local_ec = v_fcmp_oeq32x4(0x3f800000, v4) & v_fcmp_oeq32x4(0, v6);
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
        if (__builtin_expect(!!((v25 & v24) == 0), 1)) {
            v26 = v25 | v24;
            v27 = v17->f0x20_64;
            v28 = (void *)((uint64_t)((uint32_t)(v19 + v23) % v18) * 80 + (v27 != 1 ? v27 + (uint64_t)&v17->f0x20_64 : 0));
            if (__builtin_expect(!!(as_f32((uint32_t)v4) >= 0.0f), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)local_ec & 1) == 0), 0)) {
                    v29 = *(float_u *)(((char *)(v28)) + 72);
                    v30 = *(float_u *)(((char *)(v28)) + 76);
                    if (!(v30 >= v29)) {
                        if (!(as_f32((uint32_t)v4) >= as_f32((uint32_t)v6))) {
                            if (v29 > as_f32((uint32_t)v4)) {
                                if (((uint8_t)(v22 & v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v29))) & 1) == 0 && as_f32((uint32_t)v6) > v30) {
                                    if (0.0f > v30) goto continue_b53;
                                }
                            }
                        } else if (((uint8_t)(v22 & v_fcmp_uge32x4(v4, (uint128_t)as_u32(v29))) & 1) == 0) {
                            if (as_f32((uint32_t)v6) > v30) goto continue_b53;
                        }
                    } else {
                        if (!(as_f32((uint32_t)v4) >= as_f32((uint32_t)v6))) {
                            if (!(as_f32((uint32_t)v6) > v30) && !(v29 > 1.0f)) goto L_b49;
                            if (0.0f > v30) goto continue_b53;
                        } else if (as_f32((uint32_t)v6) > v30) goto continue_b53;
                        if (v29 > as_f32((uint32_t)v4)) goto continue_b53;
                    }
                }
            }
        L_b49:
            ((void * (*)(FD_ANYARGS))sub_144debac0)(local_e8, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(*(uint64_u *)&local_e8[24], *(uint32_u *)(((char *)(v28)) + 64), 0), 0);
            v31 = ((struct s_140088f00_0 *)(*(ptr_u *)local_e8));
            if ((uint8_t)sub_144d9db10(v31) != 0) {
                v32 = (struct s_1440ab9a0_0 *)sub_144f99560(((struct s_140014c60_34 *)(v31)));
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1440ab9a0)(v32, v28, 0)   != 0), 0)) {
                    xmm2 = __clobbered_xmm2;
                    break;
                }
                xmm2 = __clobbered_xmm2;
            }
        } else {
            v26 = v24;
        }
    continue_b53:
        v33 = (uint32_t)v23 + 1;
        if (v18 == v33) {
            v23 = v18;
            break;
        }
        v23 = v33;
        v24 = v26;
    }
    v34 = local_101;
    v3 = (v26 & 0xffffffffffffff00) | v34;
    v35 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_e8[16]));
    if ((uint32_t)v23 >= (*(uint32_u *)(local_f8 + 28) & 0x7fffffff)) {
        return v3;
    }
    v36 = v17->f0x20_64;
    if (((v36 + (uint64_t)&v17->f0x20_64 == 0) | (v36 == 1)) != 0) {
        return v3;
    }
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_c0, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v35, 0x24f352e6, 0), 0);
    v37 = (struct s_143efa960_36 *)local_c0;
    if ((uint8_t)sub_143efb260(v37) == 0) {
        v38 = 0;
    } else {
        v39 = (uint32_t)v37->f0x4_8 - 1;
        if (v39 > 17) {
            v38 = 0;
        } else {
            switch ((uint64_t)v39) {
            case 0:
                v40 = v37->f0x8_32;
                v41 = (void *)local_100;
                *(uint32_u *)v41 = v40;
                v38 = 1;
                break;
            case 1:
                v42 = (float)(int32_t)v37->f0x8_32;
                v43 = (void *)local_100;
                *(float_u *)v43 = v42;
                v38 = 1;
                break;
            case 2:
                if (v37->f0x8_8 != 0) {
                    v44 = 0x3f800000;
                } else {
                    v44 = 0;
                }
                v45 = (void *)local_100;
                *(uint32_u *)v45 = v44;
                v38 = 1;
                break;
            case 3: case 4: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                v38 = 0;
                break;
            case 5: case 7:
                v46 = (void *)local_100;
                *(uint128_t *)v46 = *(uint128_t *)&v37->f0x10_64;
                v38 = 1;
                break;
            case 6:
                v47 = (void *)local_100;
                *(uint128_t *)v47 = *(uint128_t *)&v37->f0x10_64;
                v38 = 1;
                break;
            case 15:
                v48 = (void *)local_100;
                *(uint64_u *)v48 = v37->f0x10_64;
                v38 = 1;
                break;
            case 16:
                v49 = as_f64(v37->f0x10_64);
                v50 = (float)v49;
                v51 = (void *)local_100;
                *(float_u *)v51 = v50;
                v38 = 1;
                break;
            case 17:
                v52 = v37->f0x10_64;
                if ((int64_t)v52 < 0) {
                    v53 = (float)(int64_t)(((uint32_t)v52 & 1) | (v52 >> 1));
                    v54 = v53 + v53;
                    v55 = (void *)local_100;
                    *(float_u *)v55 = v54;
                    v38 = 1;
                } else {
                    v56 = (float)(int64_t)v52;
                    v57 = (void *)local_100;
                    *(float_u *)v57 = v56;
                    v38 = 1;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    v58 = v34 | v38;
    v3 = (v26 & 0xffffffffffffff00) | v58;
    v59 = (struct s_143efb280_1 *)((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v35, 0xfbe27e76, 0);
    if (v59 == NULL) {
        v60 = (struct s_143efa960_37 *)local_f8;
    } else {
        v60 = (struct s_143efa960_37 *)local_f8;
        v61 = v60->f0x1c_32 & 0x7fffffff;
        if ((uint32_t)v23 >= v61) {
            v62 = NULL;
        } else {
            v63 = (int32_t)(v19 + v23);
            v64 = v63 / v61;
            if ((int32_t)v64 != v64) __trap("de");
            v65 = v17->f0x20_64;
            v62 = (struct s_143efb280_2 *)((uint64_t)(uint32_t)(v63 % v61) * 80 + (v65 != 1 ? v65 + (uint64_t)&v17->f0x20_64 : 0));
        }
        v3 = (v26 & 0xffffffffffffff00) | (v58 | (uint8_t)sub_143efb280(0, v59, v62, ((void *)(local_100))));
    }
    v66 = (struct s_143efb280_1 *)sub_144d9e2f0(v35, 0xeb8b936f);
    if (__builtin_expect(!!(v66 == NULL), 0)) {
        return v3;
    }
    v67 = (uint32_t)v19 + (uint32_t)v23;
    *(uint128_t *)local_e8 = 0;
    v68 = v60->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v23 >= v68) {
        v69 = NULL;
    } else {
        v70 = v67 / (int64_t)(uint64_t)v68;
        if ((int32_t)v70 != v70) __trap("de");
        v71 = v17->f0x20_64;
        v69 = (struct s_143efb280_2 *)((uint64_t)(uint32_t)(v67 % (int64_t)(uint64_t)v68) * 80 + (v71 != 1 ? v71 + (uint64_t)&v17->f0x20_64 : 0));
    }
    sub_143efb280(0, v66, v69, local_e8);
    v72 = v60->f0x1c_32 & 0x7fffffff;
    v73 = v67 / v72;
    if ((int32_t)v73 != v73) __trap("de");
    v74 = v60->f0x20_64;
    v75 = (v74 == 1 ? 0 : (uint64_t)&v17->f0x20_64 + v74) + (uint64_t)(uint32_t)(v67 % v72) * 80;
    v76 = *(float_u *)(v75 + 72);
    *(float_u *)local_100 = f32_fma(*(float_u *)(v75 + 76) - v76, *(float_u *)local_e8, v76);
    return ((uint64_t)v72 & 0xffffffffffffff00) | 1;
}

int32_t sub_143efaff0(struct s_143efaff0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144d9db10(((struct s_140088f00_0 *)(a1))) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x0_32;
    }
    return v1;
}

void *sub_143efb010(struct s_144e3b950_0 *a1)
{
    return (void *)((uint8_t)sub_144e3b950(a1) != 0 ? (uint64_t)a1 + 8 : 0);
}

int32_t sub_143efb040(uint8_t a1)
{
    return a1 > 6 ? 0 : (uint32_t)((uint64_t)0x30110060708 >> ((a1 << 3) & 0x3f));
}

void *sub_143efb070(struct s_143efb070_0 *a1)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2;
    void *v3;
    int32_t v4;

    v1 = a1->f0x4_32;
    if ((uint32_t)v1 != a1->f0x0_32) {
        v2 = (uint32_t)v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = v1 + 1;
        v5 = v1 / 2;
        v6 = (v4 > 2 ? v5 : 1) + v1;
        v3 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1452d88f0)((int64_t)v6 << 4, (uint8_t)v4);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (int64_t)v7 << 4);
        }
        sub_144f5d9a0(((void *)(a1->f0x8_64)));
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v6;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    return ((char *)(v3)) + ((int64_t)(int32_t)v2 << 4);
}

int32_t class_1465602f8::vf0(struct s_1400525e0_35 *a2, void *a3, uint64_t x1)
{
    struct s_143efb100_32 *v1;
    uint64_t v2, v10;
    int32_t v3, v4, v6, v7;
    float v5, v9, v11, v12, v13;
    double v8;
    struct s_144d9db10_0 *v14;
    struct s_143efb280_1 *v15;
    uint64_t local_38;
    uint64_t local_30;

    sub_140092750(&local_30, sub_144d9e2f0(a2, 0xe8ee69b5));
    v1 = (struct s_143efb100_32 *)local_30;
    if ((uint8_t)sub_143efb260(v1) == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1->f0x4_8 - 1;
        if (v3 > 17) {
            v2 = 0;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v4 = v1->f0x8_32;
                *(uint32_u *)a3 = v4;
                break;
            case 1:
                v5 = (float)(int32_t)v1->f0x8_32;
                *(float_u *)a3 = v5;
                break;
            case 2:
                if (__builtin_expect(!!(v1->f0x8_8 == 0), 0)) {
                    v6 = 0;
                    *(uint32_u *)a3 = v6;
                    v2 = 1;
                    goto L_b18;
                }
                v7 = 0x3f800000;
                *(uint32_u *)a3 = v7;
                break;
            case 3: case 4: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                v2 = 0;
                goto L_b18;
            case 5: case 7:
                *(uint128_t *)a3 = *(uint128_t *)&v1->f0x10_64;
                break;
            case 6:
                *(uint128_t *)a3 = *(uint128_t *)&v1->f0x10_64;
                v2 = 1;
                goto L_b18;
            case 15:
                *(uint64_u *)a3 = v1->f0x10_64;
                v2 = 1;
                goto L_b18;
            case 16:
                v8 = as_f64(v1->f0x10_64);
                v9 = (float)v8;
                *(float_u *)a3 = v9;
                break;
            case 17:
                v10 = v1->f0x10_64;
                if ((int64_t)v10 < 0) {
                    v11 = (float)(int64_t)(((uint32_t)v10 & 1) | (v10 >> 1));
                    v12 = v11 + v11;
                    *(float_u *)a3 = v12;
                } else {
                    v13 = (float)(int64_t)v10;
                    *(float_u *)a3 = v13;
                }
                break;
            default:
                __unreachable();
            }
            v2 = 1;
        }
    }
L_b18:
    sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(a2, 0xa7bce98f))));
    v14 = (struct s_144d9db10_0 *)local_38;
    if ((uint8_t)sub_144d9db10(v14) != 0) {
        v15 = (struct s_143efb280_1 *)sub_144d9daf0(v14);
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_143efb280(((struct s_140014650_34 *)(this->f0x8_64)), v15, 0, a3));
    }
    return v2;
}

uint64_t sub_143efb240(struct s_143efb240_0 *a1)
{
    int8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x4_8;
        if (v1 <= 18) {
            v2 = (uint32_t)0x6000e >> (v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_143efb260(struct s_143efb260_0 *a1)
{
    int8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x4_8;
        if (v1 <= 18) {
            v2 = (uint32_t)0x701ce >> (v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143efb280(struct s_143efb280_0 *a1, struct s_143efb280_1 *a2, struct s_143efb280_2 *a3, void *a4)
{
    struct s_143efb280_32 *v1;
    uint8_t v2, v13;
    struct s_143efb280_33 *v3;
    uint32_t v4, v9, v16, v20;
    float v5, v22;
    uint64_t v6, v8, v10, v11, v12, v14, v15, v17, v19, v21;
    double v7;
    struct s_143efb280_34 *v18;
    uint64_t local_40;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = a2->f0x4_8;
        if (v2 == 12) {
            if (a3 == NULL) {
                v1 = NULL;
            } else {
                sub_140092750(&local_40, sub_144d9e2f0(a3, a2->f0x8_32));
                v3 = (struct s_143efb280_33 *)local_40;
                if ((uint8_t)sub_143efb260(v3) == 0) {
                    return 0;
                }
                v4 = (uint32_t)v3->f0x4_8 - 1;
                if (v4 > 17) {
                    return 0;
                }
                switch ((uint64_t)v4) {
                case 0:
                    v5 = as_f32(v3->f0x8_32);
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 1:
                    v5 = (float)(int32_t)v3->f0x8_32;
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 2:
                    goto L_b37;
                case 3: case 4: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                    return 0;
                case 5: case 7:
                    *(uint128_t *)a4 = *(uint128_t *)&v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 6:
                    *(uint128_t *)a4 = *(uint128_t *)&v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 15:
                    *(uint64_u *)a4 = v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 16:
                    v7 = as_f64(v3->f0x10_64);
                    v5 = (float)v7;
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 17:
                    goto L_b43;
                default:
                    __unreachable();
                }
            }
        } else if (v2 != 13) {
            v1 = NULL;
        } else {
            v8 = a2->f0x18_64;
            v1 = (struct s_143efb280_32 *)(v8 != 1 ? v8 + (uint64_t)a2 + 24 : 0);
        }
    }
    do {
        if (v1 == NULL) {
            return 0;
        }
        v9 = v1->f0x14_32;
        if (((v1->f0x24_32 | v9) & 0x7fffffff) != 0) {
            v10 = ((uint32_t)((v9 & 0x7fffffff) == 0) << 4) + (uint64_t)v1;
            v11 = *(uint64_u *)(v10 + 24);
            v12 = v11 != 1 ? v11 + v10 + 24 : 0;
            v13 = *(uint8_t *)(v12 + 4);
            if ((v13 & 0xfe) != 12) {
                return 0;
            }
            if (a3 == NULL) {
                if (a1 == NULL) {
                    a3 = NULL;
                } else {
                    v14 = a1->f0x20_64;
                    a3 = (struct s_143efb280_2 *)(v14 == 1 ? 0 : v14 + (uint64_t)&a1->f0x20_64);
                    v15 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
                    if (v15 == 0) {
                        a3 = NULL;
                    } else {
                        v16 = *(uint32_u *)v12;
                        v17 = (v15 << 3) + (v15 << 6);
                        while (a3->f0x40_32 != v16) {
                            if (v17 == 72) {
                                a3 = NULL;
                                goto L_b23;
                            }
                            a3 = ((struct s_1400525e0_35 *)(((char *)((void *)a3)) + 72));
                            v17 = v17 - 72;
                        }
                    }
                }
            } else {
                v18 = (struct s_143efb280_34 *)sub_144d9e2f0(a3, *(uint32_u *)v12);
                if (v18 != NULL) {
                    if (v18->f0x4_8 != 13) {
                        a3 = NULL;
                    } else {
                        v19 = v18->f0x18_64;
                        a3 = (struct s_143efb280_2 *)(v19 != 1 ? v19 + (uint64_t)v18 + 24 : 0);
                    }
                }
            }
        L_b23:
            if (v13 == 12) {
                if (a3 == NULL) {
                    return 0;
                }
                sub_140092750(&local_40, sub_144d9e2f0(a3, *(uint32_u *)(v12 + 8)));
                v3 = (struct s_143efb280_33 *)local_40;
                if ((uint8_t)sub_143efb260(v3) == 0) {
                    return 0;
                }
                v20 = (uint32_t)v3->f0x4_8 - 1;
                if (v20 > 17) {
                    return 0;
                }
                switch ((uint64_t)v20) {
                case 0:
                    v5 = as_f32(v3->f0x8_32);
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 1:
                    v5 = (float)(int32_t)v3->f0x8_32;
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 2:
                    goto L_b37;
                case 3: case 4: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
                    return 0;
                case 5: case 7:
                    *(uint128_t *)a4 = *(uint128_t *)&v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 6:
                    *(uint128_t *)a4 = *(uint128_t *)&v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 15:
                    *(uint64_u *)a4 = v3->f0x10_64;
                    v6 = 0;
                    return 1;
                case 16:
                    v7 = as_f64(v3->f0x10_64);
                    v5 = (float)v7;
                    v6 = 0;
                    *(float_u *)a4 = v5;
                    return 1;
                case 17:
                    goto L_b43;
                default:
                    __unreachable();
                }
            } else {
                v21 = *(uint64_u *)(v12 + 24);
                v1 = (struct s_143efb280_32 *)(v21 != 1 ? v21 + v12 + 24 : 0);
            }
        }
        if (v1 == NULL) {
            return 0;
        }
    } while (a3 != NULL);
    return 0;
L_b43:
    v6 = v3->f0x10_64;
    if ((int64_t)v6 < 0) {
        v6 = ((uint32_t)v6 & 1) | (v6 >> 1);
        v22 = (float)(int64_t)v6;
        v5 = v22 + v22;
        *(float_u *)a4 = v5;
        return 1;
    }
    v5 = (float)(int64_t)v6;
    *(float_u *)a4 = v5;
    return 1;
L_b37:
    if (__builtin_expect(!!(v3->f0x8_8 != 0), 0)) {
        v5 = 1.0f;
        v6 = 0;
        *(float_u *)a4 = v5;
        return 1;
    }
    v5 = 0.0f;
    v6 = 0;
    *(float_u *)a4 = v5;
    return 1;
}
