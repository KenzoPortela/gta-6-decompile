#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119c8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/control/control_1408d7e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_142649410.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_145376080.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/script/script_14573fc80.h"

int32_t class_146662050::vf8()
{
    struct s_14119c8f0_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v11, v12, v13, v15, v18, v19, v23, v31, v32, v35, v39, v41;
    struct s_14119c8f0_33 *v6;
    void *v8, *v20, *v22, *v25, *v26, *v29, *v38, *v40;
    uint64_t v10, v14, v21, v27, v34, v37;
    struct s_14119c8f0_34 *v16;
    struct s_14119cf60_0 *v17, *v24, *v28, *v33, *v36;
    int32_t v30;
    uint8_t local_38[12];

    if (__builtin_expect(!!(this->f0x40_8 == 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    } else {
        v1 = (struct s_14119c8f0_32 *)this->f0x30_64;
        v2 = v1->f0x1c98_32;
        if ((int32_t)v2 < 1) {
            return 0;
        }
        v3 = this->f0x38_32;
        if (v2 <= v3) {
            v4 = v3;
        } else {
            v5 = *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)v3 * 40 + 5336);
            if (v5 == 0x1ffff) {
                v4 = v3;
            } else {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = (void *)v6->f0x28_64;
                v9 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2));
                if ((~v9 & v6->f0x30_32) != 0) {
                    v4 = v3;
                } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v4 = v3;
                } else {
                    v10 = v6->f0x0_64;
                    if (v10 == 0) {
                        v4 = v3;
                    } else {
                        v11 = v6->f0x8_32;
                        *(uint32_u *)local_38 = 0xbf800000;
                        v12 = v7 * v11;
                        v13 = (v12 / v11) & 0x1ffff;
                        *(uint32_u *)&local_38[8] = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                        *(uint32_u *)&local_38[4] = this->f0x3c_32;
                        v14 = this->vt->vf9__purecall(this, local_38);
                        v15 = this->f0x24_32;
                        if (v15 != 0) {
                            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v17 = (struct s_14119cf60_0 *)this->f0x28_64;
                            v18 = (uint32_t)((v10 + v12 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                            v19 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                            v20 = ((char *)((void *)v17)) + 8;
                            v21 = 0;
                            do {
                                if (*(uint32_u *)v20 != v19) goto continue_14119ca10;
                                v22 = ((char *)((void *)v17)) + v21 * 12;
                                *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)&local_38[8];
                                *(uint64_u *)v22 = *(uint64_u *)local_38;
                                if ((uint8_t)v14 != 0) goto L_b16;
                                v23 = this->f0x24_32 - 1;
                                if (__builtin_expect(!!(v23 != (uint32_t)v21), 0)) {
                                    v24 = (struct s_14119cf60_0 *)this->f0x28_64;
                                    v25 = ((char *)((void *)v24)) + (uint64_t)v23 * 12;
                                    v26 = ((char *)((void *)v24)) + (uint64_t)(uint32_t)v21 * 12;
                                    *(uint32_u *)(((char *)(v26)) + 8) = *(uint32_u *)(((char *)(v25)) + 8);
                                    *(uint64_u *)v26 = *(uint64_u *)v25;
                                    v21 = this->f0x24_32 - 1;
                                }
                                this->f0x24_32 = v21;
                                goto L_b16;
                            continue_14119ca10:
                                v21 = v21 + 1;
                                v20 = ((char *)(v20)) + 12;
                            } while (v15 != v21);
                        }
                        if ((uint8_t)v14 != 0) {
                            if (v15 == this->f0x20_32) {
                                sub_14573fc80(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                                v27 = this->f0x24_32;
                            } else {
                                v27 = v15;
                            }
                            v28 = (struct s_14119cf60_0 *)this->f0x28_64;
                            this->f0x24_32 = v27 + 1;
                            if (v28 != NULL) {
                                v29 = ((char *)((void *)v28)) + (uint64_t)(uint32_t)v27 * 12;
                                *(uint64_u *)v29 = *(uint64_u *)local_38;
                                *(uint32_u *)(((char *)(v29)) + 8) = *(uint32_u *)&local_38[8];
                            }
                        }
                    L_b16:
                        v4 = this->f0x38_32;
                    }
                }
            }
        }
        v30 = (int32_t)(v4 + 1) % (int32_t)v2;
        this->f0x38_32 = v30;
        v31 = this->f0x24_32;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v32 = v31;
            v33 = (struct s_14119cf60_0 *)this->f0x28_64;
            v34 = v32;
            sub_14119cf60(v33, ((char *)((void *)v33)) + v34 * 12, v34, ((uint64_t)(sub_14119d380)));
            return 0;
        }
        if (__builtin_expect(!!(v31 == 0), 1)) {
            v32 = 0;
        } else {
            v35 = 0;
            v32 = v31;
            do {
                v36 = (struct s_14119cf60_0 *)this->f0x28_64;
                v37 = v35;
                v38 = ((char *)((void *)v36)) + v37 * 12;
                if (*(uint32_u *)(((char *)(v38)) + 4) == this->f0x3c_32) goto continue_b21;
                v39 = v32 - 1;
                if (v39 != v35) {
                    v40 = ((char *)((void *)v36)) + (uint64_t)v39 * 12;
                    *(uint32_u *)(((char *)(v38)) + 8) = *(uint32_u *)(((char *)(v40)) + 8);
                    *(uint64_u *)v38 = *(uint64_u *)v40;
                    v37 = this->f0x24_32 - 1;
                }
                this->f0x24_32 = v37;
                v35 = v35 - 1;
                v32 = v37;
            continue_b21:
                v41 = v35 + 1;
                v35 = v41;
            } while (v35 < v32);
        }
        this->f0x3c_32 = this->f0x3c_32 + 1;
        v33 = (struct s_14119cf60_0 *)this->f0x28_64;
        v34 = v32;
        sub_14119cf60(v33, ((char *)((void *)v33)) + v34 * 12, v34, ((uint64_t)(sub_14119d380)));
    }
    return 0;
}

int32_t class_146205270__vf9(uint64_t a1, struct s_14119cb90_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v8, v10, v16;
    struct s_14119cb90_32 *v2;
    void *v5, *v7, *v15;
    uint64_t v6, v9, v12;
    struct s_14119cb90_33 *v11;
    struct s_14119cb90_34 *v13;
    uint128_t v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = v3 * v2->f0x8_32;
    a2->f0x0_32 = 0xbf800000;
    v7 = ((char *)(v5)) + v6;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    v9 = sub_145478b00(v8);
    v10 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return v10;
    }
    v11 = (struct s_14119cb90_33 *)sub_144edb7b0(v8);
    if (v11 == NULL) {
        return v10;
    }
    v12 = ((uint64_t)(sub_145311f50(v8)));
    if (v12 == 0) {
        return v10;
    }
    if ((uint8_t)sub_145311e60(sub_145311e70(((void *)(v12)))) == 0) {
        return v10;
    }
    v13 = (struct s_14119cb90_34 *)v11->f0x1880_64;
    if (v13 == NULL) {
        return v10;
    }
    v14 = *(uint128_t *)(((char *)(v7)) + 112);
    v15 = ((char *)((void *)v13)) + 0x29ed0;
    local_78 = v14;
    sub_144dc3790(&local_78, &local_58);
    local_88 = local_58;
    if (as_f32((uint32_t)sub_14119cd30(((struct s_140068600_0 *)(v15)), &local_88)) > 0.25f) {
        return v10;
    }
    local_98 = v14;
    sub_144dc3790(&local_98, &local_68);
    local_a8 = local_68;
    v16 = (uint32_t)sub_145234840(((struct s_140068600_0 *)(v15)), &local_a8);
    if (v16 != -1) {
        a2->f0x0_f32 = 1000.0f - *(float_u *)(v13->f0x29f18_64 + (uint64_t)v16 * 40 + 24);
    }
    return v10;
}

float sub_14119cd30(struct s_14119cd30_0 *a1, void *a2)
{
    uint128_t xmm12;
    uint32_t v1, v10, v14, v16, v20, v25;
    uint128_t v2, v3, v13, v18, v22, v23, v24;
    void *v4;
    uint64_t v5, v15;
    int32_t v6, v7, v8, v9, v19;
    float v11, v12, v17, v21;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    if ((a1->f0xa0_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        sub_1408d7e10(a1, &local_7c, v2, v3);
        v4 = (void *)a1->f0x48_64;
        v1 = *(uint32_u *)(((char *)(v4)) + (uint64_t)local_7c * 40 + 36);
        ((void (*)(FD_ANYARGS))sub_145376080)(a1, f32_max_x86(as_f32((uint32_t)v2) + -10.0f, a1->f0x1c_f32), f32_max_x86(as_f32((uint32_t)v3) + -10.0f, a1->f0x24_f32), f32_min_x86(as_f32((uint32_t)v2) + 10.0f, a1->f0x20_f32), f32_min_x86(as_f32((uint32_t)v3) + 10.0f, a1->f0x28_f32), &local_80, &local_84, &local_88, &local_8c,   &v5);
        if ((uint8_t)v5 == 0) {
            return as_f32(v1);
        }
        v6 = local_80;
        v7 = local_88;
        if (v6 > v7) {
            return as_f32(v1);
        }
        v8 = local_84;
        v9 = local_8c;
        if (v8 >= v9) {
            return as_f32(v1);
        }
        v10 = a1->f0xc_32;
        v11 = a1->f0x2c_f32;
        v12 = a1->f0x30_f32;
        v13 = v_shuffle32x4(v2, u128(0x4120000000000000, 0x0), 0, 1, 6, 7);
        v14 = a1->f0x10_32 - v10 + 1;
        v15 = (uint32_t)v6;
        v16 = (v8 - a1->f0x14_32) * v14 + v6 - v10;
        for (;;) {
            v17 = v11 * (float)(int32_t)v15;
            v18 = (uint128_t)as_u32(v17 + v11);
            v19 = v8;
            v20 = v16;
            do {
                v21 = (float)v19 * v12;
                v22 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0, (uint128_t)as_u32(v17), 4, 1, 2, 3), insert128(xmm12, as_u32(v21), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v17), 0, 1, 2, 4), v13), v_fsub32x4(v13, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0, v18, 4, 1, 2, 3), insert128(xmm12, as_u32(v21 + v12), 0, 32), 0, 4, 2, 3), v18, 0, 1, 2, 4))), 0);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(v4)) + (uint64_t)v20 * 40 + 36));
                }
                v25 = v19 + 1;
                v19 = v25;
                v20 = v20 + v14;
            } while (v9 != v19);
            if ((uint32_t)v15 != (uint32_t)v7) {
                v15 = (uint32_t)(v15 + 1);
                v16 = v16 + 1;
            } else {
                break;
            }
        }
    }
    return as_f32(v1);
}

void sub_14119cf60(struct s_14119cf60_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v12, v26, v31, v37, v45, v47;
    void *v2, *v3, *v10, *v14, *v15, *v19, *v20, *v22, *v23, *v24, *v33, *v34, *v35, *v36, *v39, *v40,
        *v42;
    struct s_14119cf60_0 *v4, *v43, *v44, *v46, *v48;
    int64_t v7, v8, v9, v11, v13, v18, v21, v25, v27, v28, v29, v30, v32, v38, v41;
    struct s_14119cf60_32 *v16;
    struct s_14119cf60_33 *v17;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 395), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142649410(((struct s_142649410_0 *)(local_78)), a1, a2, ((fn_t)(a4)));
                v3 = *(ptr_u *)local_78;
                v4 = ((struct s_140420370_53 *)(*(ptr_u *)&local_78[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14119cf60(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14119cf60(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        *(uint64_u *)&local_78[16] = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_78[48] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_78[40] = ((char *)((void *)a1)) + v6 * 12;
        *(ptr_u *)&local_78[32] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
        do {
            v8 = *(uint64_u *)&local_78[16];
            v9 = v8 - 1;
            *(uint64_u *)&local_78[24] = v8;
            *(uint64_u *)&local_78[16] = v9;
            v10 = ((char *)((void *)a1)) + v9 * 12;
            *(uint64_u *)local_78 = *(uint64_u *)v10;
            *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)(v10)) + 8);
            if (__builtin_expect(!!(v8 <= v7), 1)) {
                v11 = *(uint64_u *)&local_78[16];
                do {
                    v12 = v11 << 1;
                    v9 = v12 + 1;
                    v13 = v12 + 2;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(((char *)((void *)a1)) + v13 * 12, ((char *)((void *)a1)) + v9 * 12)   == 0) {
                        v9 = v13;
                    }
                    v14 = ((char *)((void *)a1)) + v9 * 12;
                    v15 = ((char *)((void *)a1)) + v11 * 12;
                    *(uint64_u *)v15 = *(uint64_u *)v14;
                    *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v14)) + 8);
                    v11 = v9;
                } while (v11 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_78[40]));
                v17 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_78[32]));
                v9 = *(uint64_u *)&local_78[48];
                v17->f0x8_32 = v16->f0x8_32;
                v17->f0x0_64 = v16->f0x0_64;
            }
            if (__builtin_expect(!!(v9 >= *(int64_u *)&local_78[24]), 0)) {
                for (;;) {
                    v18 = (v9 - 1) >> 1;
                    v19 = ((char *)((void *)a1)) + v18 * 12;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v19, local_78)   == 0) break;
                    v20 = ((char *)((void *)a1)) + v9 * 12;
                    *(uint32_u *)(((char *)(v20)) + 8) = *(uint32_u *)(((char *)(v19)) + 8);
                    *(uint64_u *)v20 = *(uint64_u *)v19;
                    if (v18 < *(int64_u *)&local_78[24]) {
                        v9 = v18;
                        goto continue_b29;
                    }
                    v9 = v18;
                }
            }
        continue_b29:
            v21 = *(uint64_u *)&local_78[24];
            v22 = ((char *)((void *)a1)) + v9 * 12;
            *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)&local_78[8];
            *(uint64_u *)v22 = *(uint64_u *)local_78;
        } while (v21 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13), 0)) {
            return;
        }
        do {
            v23 = ((char *)(a2)) - 12;
            *(uint64_u *)local_78 = *(uint64_u *)v23;
            v24 = ((char *)(a2)) - 4;
            *(uint32_u *)&local_78[8] = *(uint32_u *)v24;
            *(uint32_u *)v24 = a1->f0x8_32;
            *(uint64_u *)v23 = a1->f0x0_64;
            v25 = (uint64_t)v23 - (uint64_t)a1;
            *(uint64_u *)&local_78[24] = v25;
            v26 = (v25 >> 2) * -6148914691236517205;
            v27 = v26 - 1;
            *(uint64_u *)&local_78[16] = v27;
            v28 = v27 >> 1;
            if (__builtin_expect(!!(v28 < 1), 0)) {
                v29 = 0;
            } else {
                v30 = 0;
                do {
                    v31 = v30 << 1;
                    v32 = v31 + 2;
                    v29 = v31 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(((char *)((void *)a1)) + v32 * 12, ((char *)((void *)a1)) + v29 * 12)   == 0) {
                        v29 = v32;
                    }
                    v33 = ((char *)((void *)a1)) + v29 * 12;
                    v34 = ((char *)((void *)a1)) + v30 * 12;
                    *(uint64_u *)v34 = *(uint64_u *)v33;
                    *(uint32_u *)(((char *)(v34)) + 8) = *(uint32_u *)(((char *)(v33)) + 8);
                    v30 = v29;
                } while (v30 < v28);
            }
            if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                v29 = *(uint64_u *)&local_78[16];
                v35 = ((char *)((void *)a1)) + v29 * 12;
                v36 = ((char *)((void *)a1)) + v28 * 12;
                *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)(((char *)(v35)) + 8);
                *(uint64_u *)v36 = *(uint64_u *)v35;
            }
            if (v29 < 1) goto continue_b46;
            for (;;) {
                v37 = v29 - 1;
                v38 = v37 >> 1;
                v39 = ((char *)((void *)a1)) + ((v38 + (v37 & 0xfffffffffffffffe)) << 2);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v39, local_78)   == 0) break;
                v40 = ((char *)((void *)a1)) + v29 * 12;
                *(uint32_u *)(((char *)(v40)) + 8) = *(uint32_u *)(((char *)(v39)) + 8);
                *(uint64_u *)v40 = *(uint64_u *)v39;
                if (v37 <= 1) {
                    v29 = 0;
                    break;
                }
                v29 = v38;
            }
        continue_b46:
            v41 = *(uint64_u *)&local_78[24];
            v42 = ((char *)((void *)a1)) + v29 * 12;
            *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)&local_78[8];
            *(uint64_u *)v42 = *(uint64_u *)local_78;
            a2 = v23;
        } while (v41 > 12);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_64 == a2) {
        return;
    }
    v43 = a1;
    v44 = ((struct s_140420370_53 *)(((char *)((void *)a1)) + 12));
    v45 = 0;
    for (;;) {
        *(uint64_u *)local_78 = v43->f0xc_64;
        *(uint32_u *)&local_78[8] = v43->f0x14_32;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_78, a1)   != 0), 0)) {
            memmove(((char *)((void *)a1)) + 12, a1, v45 * 12 + 12);
            v46 = a1;
        } else {
            v47 = ((fn_t)a4)(local_78, ((char *)((void *)v44)) - 12);
            v48 = v44;
            v46 = v44;
            while ((uint8_t)v47 != 0) {
                v46 = ((struct s_140420370_53 *)(((char *)((void *)v48)) - 12));
                v48->f0x8_32 = *(uint32_u *)(((char *)((void *)v48)) - 4);
                v48->f0x0_64 = v46->f0x0_64;
                v47 = ((fn_t)a4)(local_78, ((char *)((void *)v48)) - 24);
                v48 = v46;
            }
        }
        v46->f0x8_32 = *(uint32_u *)&local_78[8];
        v46->f0x0_64 = *(uint64_u *)local_78;
        if ((void *)&v44->f0xc_64 != a2) {
            v43 = v44;
            v44 = ((struct s_140420370_53 *)(((char *)((void *)v44)) + 12));
            v45 = v45 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14119d380(void *a1, void *a2)
{
    return *(float_u *)a1 > *(float_u *)a2;
}

int8_t sub_14119d390(void *a1, void *a2)
{
    return *(float_u *)a2 > *(float_u *)a1;
}

int32_t class_1462052c0__vf9(uint64_t a1, struct s_14119d3a0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v9, v11, v19;
    struct s_14119d3a0_32 *v2;
    void *v5, *v7, *v8, *v17;
    uint64_t v6, v10, v13;
    struct s_14119d3a0_33 *v12;
    struct s_14119d3a0_34 *v14;
    struct s_14119d3a0_35 *v15;
    uint128_t v16, v18;
    float v20, v21, v24;
    struct s_14119d3a0_36 *v22;
    struct s_14119d3a0_37 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = v3 * v2->f0x8_32;
    a2->f0x0_32 = 0xbf800000;
    v7 = ((char *)(v5)) + v6;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = sub_145478b00(v9);
    v11 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v10 != 0) {
        return v11;
    }
    v12 = (struct s_14119d3a0_33 *)sub_144edb7b0(v9);
    if (v12 == NULL) {
        return v11;
    }
    v13 = ((uint64_t)(sub_145311f50(v9)));
    if (v13 == 0) {
        return v11;
    }
    if ((uint8_t)sub_145311e60(sub_145311e70(((void *)(v13)))) == 0) {
        return v11;
    }
    v14 = (struct s_14119d3a0_34 *)sub_145451d80(v12);
    if (v14 != NULL && (v14->f0x34_8 & 2) != 0) {
        return v11;
    }
    if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v7))) != 0) {
        return v11;
    }
    v15 = (struct s_14119d3a0_35 *)v12->f0x1880_64;
    if (v15 == NULL) {
        return v11;
    }
    v16 = *(uint128_t *)(((char *)(v7)) + 112);
    v17 = ((char *)((void *)v15)) + 0x29ed0;
    local_a8 = v16;
    sub_144dc3790(&local_a8, &local_88);
    local_b8 = local_88;
    v18 = sub_14119cd30(((struct s_140068600_0 *)(v17)), &local_b8);
    local_c8 = v16;
    sub_144dc3790(&local_c8, &local_98);
    local_d8 = local_98;
    v19 = (uint32_t)sub_145234840(((struct s_140068600_0 *)(v17)), &local_d8);
    if (v19 == -1) {
        return v11;
    }
    v20 = *(float_u *)(v15->f0x29f18_64 + (uint64_t)v19 * 40 + 24);
    v21 = as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000)));
    a2->f0x0_32 = as_u32(v21);
    v22 = (struct s_14119d3a0_36 *)sub_144da10f0(*(uint32_u *)v8);
    if (v22 != NULL) {
        v23 = (struct s_14119d3a0_37 *)sub_144f3ea40(((struct class_146628a10 *)(v22->f0x650_64)), 398);
        if (__builtin_expect(!!(v23 != NULL && (v23->f0xd0_32 & 0x1fc0000) == 0x180000), 0)) {
            v24 = 1000.0f - v20;
            a2->f0x0_32 = as_u32(v24);
            return v11;
        }
    }
    if ((int8_t)v12->f0x15c9_8 >= 0) {
        v21 = 100.0f - v20;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v18) > 0.25f), 0)) {
        v24 = v21 + 100.0f;
        a2->f0x0_32 = as_u32(v24);
        return v11;
    }
    v24 = v21 + 105.0f;
    a2->f0x0_32 = as_u32(v24);
    return v11;
}
