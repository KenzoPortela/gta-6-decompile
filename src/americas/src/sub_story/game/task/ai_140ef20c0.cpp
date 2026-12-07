#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef20c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_143428730.h"
#include "americas/src/sub_story/game/task/ai_143428c80.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1465f6400::class_1464029b0__vf2_off1()
{
    this->sub_140ef20e0();
    this->f0x188_64 = 0;
    return 0;
}

void class_1465f6400::sub_140ef20e0()
{
    uint32_t v1, v4, v5, v30, v50, v51;
    struct s_140ef20e0_33 *v2;
    struct s_140ef20e0_32 *v3;
    struct s_140ef20e0_34 *v6;
    float v7, v9, v10, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32, v34, v36,
        v37, v38, v39, v41, v43, v44, v47, v49;
    uint128_t v8, v11, v14, v16, v27, v29, v31, v33, v35, v40, v42, v45;
    struct s_144ee72e0_0 *v28;
    void *v46;
    uint8_t v48;
    struct s_140ef20e0_35 *v52;
    uint64_t v53;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[4];
    uint8_t local_7c[4];

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140ef20e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140ef20e0_34 *)sub_14525f310(v1, this->f0x19c_32);
    sub_140ef27c0(((struct s_140ef27c0_0 *)(v6)), v2, this->f0xdc_32, local_7c, ((uint64_t)(((char *)((void *)this)) + 360)), ((uint64_t)(local_80)));
    if (__builtin_expect(!!(!((this->f0x1bc_8 & 8) != 0 || (v6->f0xff_8 & 0x20) != 0)), 0)) {
        v10 = v6->f0x58_f32;
        if (v10 > this->f0x154_f32) {
            v8 = (uint128_t)as_u32(v10);
        } else {
            v8 = this->f0x160_32;
        }
    } else {
        v7 = this->f0x154_f32;
        if (v6->f0x70_64 == 0) {
            v8 = (uint128_t)as_u32(v7);
        } else {
            v9 = this->f0x158_f32;
            if (!(v9 > v7)) {
                v8 = (uint128_t)as_u32(v7);
            } else {
                v8 = (uint128_t)as_u32(v9 + -0.01f);
            }
        }
    }
    v11 = sub_140ef26f0(((struct s_140ef26f0_0 *)(v6)), v2, v8, this->f0xdc_32);
    this->f0x16c_32 = v11;
    this->f0x170_32 = 0xc61c4000;
    local_90 = 0;
    local_84 = 0;
    if ((uint8_t)this->sub_140ef3070(((struct s_140ef26f0_0 *)(v6)), ((uint64_t)(&local_84)), ((uint64_t)(&local_90))) != 0) {
        v12 = this->f0x16c_f32;
        v13 = as_f32(local_84);
        if (0.0f > v12) {
            v14 = (uint128_t)as_u32(v13);
            v15 = as_f32((uint32_t)v14) * as_f32(local_90) + v12;
            this->f0x170_f32 = v15;
            v11 = insert128(v14, as_u32(v15), 0, 32);
        } else if (v13 > v12) {
            v16 = (uint128_t)as_u32(v13 - v12);
            v17 = as_f32((uint32_t)v16) * as_f32(local_90) + v12;
            this->f0x170_f32 = v17;
            v11 = insert128(v16, as_u32(v17), 0, 32);
        }
    }
    v18 = v6->f0x84_f32;
    v19 = this->f0xd8_f32;
    v20 = this->f0x154_f32 - this->f0x150_f32;
    if (!(v18 > 0.0f)) {
        v21 = 10000.0f;
    } else {
        v22 = v6->f0x80_f32;
        v21 = f32_fma(v19, v18 - v22, v22);
        if (!(v21 > 0.0f)) {
            v23 = 0.0f;
            goto L_b16;
        }
    }
    v24 = v6->f0x88_f32;
    v25 = (f32_max_x86(0.0f, v20) - v21) / f32_fma(v6->f0x8c_f32 - v24, v19, v24);
    v23 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v25), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v25))));
L_b16:
    v26 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(this->f0x160_f32, 0.020833334f, -0.25f), 0.0f), 1.0f), -0.6f, 1.0f) * v23;
    this->sub_140ef29d0(v26, (uint64_t)(&v27));
    v28 = (struct s_144ee72e0_0 *)sub_144dd7510(v2->f0x9c_32);
    if (v28 != NULL) {
        if ((uint8_t)sub_144ee72e0(v28) != 0) {
            v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) + 3.0f), 0, 32);
        }
    }
    this->sub_140ef2af0((uint64_t)(&v29));
    v30 = v6->f0x20_32;
    if (__builtin_expect(!!(v30 != 0), 1)) {
        if (v30 != 2) {
            if (v30 == 1) {
                ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(v2->f0x9c_32, v27, 0,   &v31);
                this->f0x174_32 = v31;
                v32 = (as_f32((uint32_t)v31) + as_f32((uint32_t)v11) + this->f0x168_f32) * (1.0f - as_f32((uint32_t)v29));
                if ((v6->f0xf9_8 & 0x40) == 0) {
                    v33 = 0x3dced917;
                } else {
                    v33 = 0;
                }
                v34 = f32_max_x86(as_f32((uint32_t)v33), v32);
                v35 = insert128(v33, as_u32(v34), 0, 32);
                if (v26 > 0.0f) {
                    v36 = v6->f0x90_f32;
                    if (v34 > v36) {
                        v35 = insert128(v33, as_u32(f32_fma(v36 - v34, v26, v34)), 0, 32);
                    }
                }
                sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 320)), ~insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v35))), 0, 32));
                this->f0x1bd_8 = this->f0x1bd_8 & 0xfd;
            }
        } else {
            this->f0x174_32 = v27;
            v37 = as_f32((uint32_t)v11) + this->f0x168_f32;
            if ((v6->f0xf8_32 >> 14) & 1) {
                v38 = 0.0f;
            } else {
                v38 = 1.0f;
            }
            this->f0x148_64 = 0x500000002;
            this->f0x140_f32 = f32_max_x86(v38, v37);
            this->f0x1bd_8 = this->f0x1bd_8 | 2;
        }
    } else {
        this->f0x174_32 = v27;
        v39 = as_f32((uint32_t)v11) + this->f0x168_f32;
        if ((v6->f0xf9_8 & 0x40) != 0) {
            v40 = 0;
        } else {
            v40 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), v2, &local_8c, 2, 0);
        }
        v41 = f32_max_x86(as_f32((uint32_t)v40), v39);
        v42 = insert128(v40, as_u32(v41), 0, 32);
        if (v26 > 0.0f) {
            v43 = v6->f0x90_f32;
            if (v41 > v43) {
                v42 = insert128(v40, as_u32(f32_fma(v43 - v41, v26, v41)), 0, 32);
            }
        }
        v44 = as_f32((uint32_t)v42) + this->f0x174_f32;
        v45 = insert128(v42, as_u32(v44), 0, 32);
        if (as_f32((uint32_t)v29) > 0.0f) {
            v46 = (void *)v6->f0x30_64;
            if (v46 != NULL) {
                v45 = insert128(v42, as_u32(f32_max_x86(v44 * (1.0f - as_f32((uint32_t)v29)), *(float_u *)v46)), 0, 32);
            }
        }
        if (__builtin_expect(!!(v6->f0xa8_64 != 0 && (this->f0x1bc_8 & 1) != 0), 0)) {
            local_8c = 0;
            local_88 = 0;
            if ((uint8_t)this->sub_143428c80(&local_8c, &local_88) == 0) {
                v47 = as_f32((uint32_t)v45);
            } else {
                v47 = as_f32((uint32_t)sub_143428800(((struct s_1402ce690_34 *)(v6->f0xa8_64)), local_8c, local_88, v45));
            }
        } else {
            v47 = as_f32((uint32_t)v45);
        }
        v48 = (uint32_t)v_fcmp_ugt32x4((uint128_t)v6->f0x60_32, v8) | (uint32_t)v_fcmp_ugt32x4(v8, (uint128_t)v6->f0x64_32);
        v49 = v6->f0x68_f32;
        if (!(v6->f0x6c_f32 >= v47)) {
            v50 = 5;
        } else {
            v50 = v6->f0x5c_32;
        }
        this->f0x148_32 = 2;
        this->f0x140_f32 = v47;
        this->f0x14c_32 = (v48 & 1) != 0 ? 5 : (!(v47 >= v49) ? 5 : v50);
        this->f0x1bd_8 = this->f0x1bd_8 & 0xfd;
    }
    if ((v6->f0xff_8 & 0x10) == 0) {
        this->sub_140ef2ca0(); return;
    }
    v51 = v2->f0x9c_32;
    v52 = (struct s_140ef20e0_35 *)sub_144db7b80(v51);
    if (v52 == NULL) {
        this->sub_140ef2ca0(); return;
    }
    if ((uint8_t)sub_1401781c0(v52->f0x14_32) != 0) {
        v53 = sub_144e6ea40(v51);
        if (v53 != 0) {
            if (as_f32((uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v53))))), 0x4b2c17ec)) >= 1.0f) {
                this->f0x148_64 = 2;
                this->f0x140_32 = 0;
                this->f0x1bd_8 = this->f0x1bd_8 & 0xfd;
            }
        }
    }
    this->sub_140ef2ca0(); return;
}

float sub_140ef26f0(struct s_140ef26f0_0 *a1, struct s_140ef27c0_1 *a2, uint128_t a3, uint128_t a4)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140ef27c0(((struct s_140ef27c0_0 *)(a1)), a2, a4, &local_1c, ((uint64_t)(&local_24)), ((uint64_t)(&local_20)));
    v1 = a1->f0x3c_f32;
    if (__builtin_expect(!!(v1 > as_f32((uint32_t)a3)), 0)) {
        v2 = a1->f0x38_f32;
        if (__builtin_expect(!!(!(v1 > v2)), 0)) {
            return 0.0f;
        }
        v3 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a3) - v1) / (v2 - v1), 0.0f), 1.0f);
        v4 = as_f32(local_1c);
    } else {
        v5 = a1->f0x40_f32;
        if (!(as_f32((uint32_t)a3) > v5)) {
            return 0.0f;
        }
        v6 = a1->f0x44_f32;
        if (!(v6 > v5)) {
            return 0.0f;
        }
        v3 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a3) - v5) / (v6 - v5), 0.0f), 1.0f);
        v4 = as_f32(local_20);
    }
    return v3 * v3 * (v4 - as_f32(local_24));
}

void sub_140ef27c0(struct s_140ef27c0_0 *a1, struct s_140ef27c0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v14, *v17;
    struct s_140ef27c0_32 *v3;
    uint16_t v4, v5, v8;
    struct s_140ef27c0_33 *v7;
    uint32_t v9;
    uint64_t v10, v12, v13, v16;
    float v11, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    v3 = (struct s_140ef27c0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = a1->f0x50_16;
        if (v4 == 0) goto L_b11;
        v5 = v4;
        v6 = (void *)a1->f0x48_64;
    } else {
        v7 = (struct s_140ef27c0_33 *)sub_144ef6450(v3->f0x15c_16);
        v8 = a1->f0x50_16;
        if (v8 == 0) goto L_b11;
        v9 = v7->f0xc4_32;
        v6 = (void *)a1->f0x48_64;
        if (v9 != 0) {
            v10 = v8;
            while (*(uint32_u *)v6 != v9) {
                if (v10 == 1) goto L_b11;
                v6 = ((char *)(v6)) + 20;
                v10 = v10 - 1;
            }
            *(uint32_u *)a4 = *(uint32_u *)(((char *)(v6)) + 8);
            *(uint32_u *)v1 = *(uint32_u *)(((char *)(v6)) + 12);
            v11 = *(float_u *)(((char *)(v6)) + 16);
            *(float_u *)v2 = v11;
            goto L_b11;
        }
        v5 = v8;
    }
    v12 = (uint32_t)v5 - 1;
    v13 = 0;
    do {
        if (*(uint32_u *)v6 != 0) goto continue_140ef2869;
        v14 = ((char *)(v6)) + 4;
        v15 = *(float_u *)v14;
        if (!(a3 >= v15)) goto continue_140ef2869;
        v16 = v13 >= v12 ? (uint64_t)v6 : (uint64_t)v6 + 20;
        v17 = (void *)(v16 + 4);
        v18 = *(float_u *)v17;
        if (!(v18 > a3)) goto continue_140ef2869;
        v19 = *(float_u *)(((char *)(v6)) + 8);
        *(float_u *)a4 = f32_fma(f32_min_x86(f32_max_x86((a3 - v15) / (v18 - v15), 0.0f), 1.0f), *(float_u *)(v16 + 8) - v19, v19);
        v20 = *(float_u *)v14;
        v21 = *(float_u *)(((char *)(v6)) + 12);
        *(float_u *)v1 = f32_fma(f32_min_x86(f32_max_x86((a3 - v20) / (*(float_u *)v17 - v20), 0.0f), 1.0f), *(float_u *)(v16 + 12) - v21, v21);
        v22 = *(float_u *)v14;
        v23 = *(float_u *)(((char *)(v6)) + 16);
        v24 = f32_fma(f32_min_x86(f32_max_x86((a3 - v22) / (*(float_u *)v17 - v22), 0.0f), 1.0f), *(float_u *)(v16 + 16) - v23, v23);
        *(float_u *)v2 = v24;
        goto L_b11;
    continue_140ef2869:
        v13 = v13 + 1;
        v6 = ((char *)(v6)) + 20;
    } while (v5 != v13);
L_b11:
    v25 = *(float_u *)a4;
    if (__builtin_expect(!!(v25 == 0.0f), 0)) {
        *(uint32_u *)a4 = a1->f0x24_32;
    }
    v26 = *(float_u *)v1;
    if (__builtin_expect(!!(v26 == 0.0f), 0)) {
        *(uint32_u *)v1 = a1->f0x28_32;
    }
    v27 = *(float_u *)v2;
    if (__builtin_expect(!!(v27 == 0.0f), 0)) {
        *(uint32_u *)v2 = a1->f0x2c_32;
    }
    return;
}

void class_1465f6400::sub_140ef29d0(float a2, uint64_t x1)
{
    uint32_t v1, v2, v4, v6, v10, v11, v12, v14;
    void *v3, *v7, *v15;
    float v5, v8, v9;
    int64_t v13;

    v1 = this->f0x1b8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)this)) + 176;
    v4 = 0;
    v5 = 0.0f;
    v6 = v1;
    for (;;) {
        v7 = ((char *)(v3)) + (uint64_t)v4 * 20;
        v8 = *(float_u *)v7;
        v9 = f32_fma(a2, *(float_u *)(((char *)(v7)) + 4) - 1.0f, 1.0f);
        if (__builtin_expect(!!(!(v9 * v8 > v5)), 0)) {
            v4 = v4 + 1;
        } else {
            v10 = *(uint32_u *)(((char *)(v7)) + 8);
            if (v10 <= v2) {
                v11 = v10 + *(uint32_u *)(((char *)(v7)) + 12);
                v12 = *(uint32_u *)(((char *)(v7)) + 16);
                if (__builtin_expect(!!(v11 + v12 >= v2), 0)) {
                    v13 = v2 - v11;
                    if (((v12 == 0) | (v2 < v11)) == 0) {
                        v8 = ((float)v13 * -0.001f / (float)(int64_t)(uint64_t)v12 + 1.0f) * v8;
                    }
                    if (v8 != 0.0f) {
                        v5 = f32_max_x86(v5, v8 * v9);
                        v4 = v4 + 1;
                        goto L_b8;
                    }
                }
            }
            v14 = v6 - 1;
            this->f0x1b8_32 = v14;
            v15 = ((char *)(v3)) + (uint64_t)v14 * 20;
            *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v15)) + 16);
            v6 = this->f0x1b8_32;
            *(uint128_u *)v7 = *(uint128_u *)v15;
        }
    L_b8:
        if (v4 >= v6) break;
    }
    return;
}

void class_1465f6400::sub_140ef2af0(uint64_t x1)
{
    uint32_t v1, v4, v5;
    struct s_140ef2af0_33 *v2;
    struct s_140ef2af0_32 *v3;
    struct s_140ef2af0_35 *v6;
    float v7, v11, v12, v14;
    struct s_140ef2af0_34 *v8, *v13;
    struct class_14651c7e0 *v9;
    uint64_t v10;
    uint8_t v15;
    bool v16, v17;

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140ef2af0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((struct s_140ef2af0_35 *)(*(ptr_u *)(sub_14525f310(v1, this->f0x19c_32) + 48)));
    if (v6 != NULL) {
        v7 = v6->f0x4_f32;
        if (v7 > 0.0f) {
            v8 = (struct s_140ef2af0_34 *)sub_144e63d10(v2->f0x9c_32);
            if (v8 != NULL) {
                v9 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v10 = v9->f0x10_64 & v8->f0x680_64;
                if (__builtin_expect(!!(v10 >= v9->f0x18_32), 0)) {
                    v10 = 0;
                }
                if ((uint8_t)sub_144dd7660(*(uint32_u *)(v9->f0x20_64 + v9->f0x1c_32 * v10 + 64), 6) != 0) {
                    v11 = v7;
                    goto L_b11;
                }
            }
        }
        v12 = v6->f0x8_f32;
        if (v12 > 0.0f) {
            v13 = (struct s_140ef2af0_34 *)sub_144dd1230(v2->f0x9c_32);
            if (v13 == NULL) {
                v11 = 0.0f;
            } else if ((v13->f0x10_8 & 1) == 0) {
                v11 = 0.0f;
            } else {
                v14 = v13->f0x44_f32;
                v11 = as_f32((uint32_t)(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(0.05f < v14), 0, 32) & ((uint128_t)as_u32(v12) & (uint128_t)(uint32_t)-(int32_t)(v14 < 0.6f))));
            }
        } else {
            v11 = 0.0f;
        }
    L_b11:
        v15 = this->f0xe4_8;
        if ((v15 & 2) != 0) {
            v16 = f32_unordered(v11, 0.0f);
        } else {
            if ((v15 & 1) == 0) {
                return;
            }
            v17 = f32_unordered(v11, 0.0f);
        }
    }
    return;
}

void class_1465f6400::sub_140ef2ca0()
{
    struct s_140ef2ca0_32 *v1;
    struct s_140ef2ca0_33 *v2;
    float v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v25, v26, v28, v29, v31;
    uint16_t v7;
    struct s_140ef2ca0_34 *v9;
    struct s_140ef2ca0_35 *v19;
    uint64_t v21, v22, v23;
    void *v24, *v27, *v30;

    v1 = (struct s_140ef2ca0_32 *)sub_14525f310(this->f0xf4_32, this->f0x19c_32);
    v2 = (struct s_140ef2ca0_33 *)v1->f0xe0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1->f0x9c_f32;
        if (!(v3 > 0.0f)) {
            v4 = 0.0f;
        } else {
            v5 = this->f0x160_f32;
            v6 = v1->f0x44_f32;
            if (!(v5 > v6)) {
                v4 = 0.0f;
            } else {
                v4 = f32_fma(this->f0xe8_f32, 0.8f, 0.20000005f) * v3 * f32_min_x86(f32_max_x86((v5 - v6) / f32_fma(this->f0xd8_f32, 20.0f, 30.0f), 0.0f), 1.0f);
            }
        }
    } else {
        v7 = v2->f0x8_16;
        if (v7 == 0) {
            v8 = 0.0f;
        } else {
            v9 = (struct s_140ef2ca0_34 *)v2->f0x0_64;
            v10 = 1.0f - this->f0xdc_f32;
            v11 = 1.0f - this->f0xd8_f32;
            v12 = this->f0x160_f32;
            v13 = v9->f0x0_f32;
            v14 = f32_fma(v10, v9->f0x4_f32 - v13, v13);
            if (__builtin_expect(!!(v14 > v12), 0)) {
                v15 = v9->f0xc_f32;
                v16 = v9->f0x8_f32;
            } else {
                if (__builtin_expect(!!(v7 != 1), 1)) {
                    v17 = v9->f0x10_f32;
                    v18 = f32_fma(v10, v9->f0x14_f32 - v17, v17);
                    if (__builtin_expect(!!(v18 > v12), 1)) {
                        v19 = ((struct s_140247060_32 *)(((char *)((void *)v9)) + 16));
                        v20 = v18;
                        v21 = 0;
                        v18 = v14;
                    } else {
                        v22 = (uint64_t)v7 - 2;
                        v23 = 0;
                        v24 = ((char *)((void *)v9)) + 36;
                        for (;;) {
                            if (v22 == v23) goto L_b16;
                            v19 = ((struct s_140247060_32 *)(((char *)(v24)) - 4));
                            v25 = *(float_u *)v19;
                            v23 = v23 + 1;
                            v20 = f32_fma(v10, *(float_u *)v24 - v25, v25);
                            if (v20 > v12) {
                                v21 = (uint32_t)v23;
                                break;
                            }
                            v18 = v20;
                            v24 = ((char *)(v24)) + 16;
                        }
                    }
                    v26 = v19->f0x8_f32;
                    v27 = ((char *)((void *)v9)) + (v21 << 4);
                    v28 = *(float_u *)(((char *)(v27)) + 8);
                    v29 = f32_fma(v11, *(float_u *)(((char *)(v27)) + 12) - v28, v28);
                    v8 = f32_fma(f32_min_x86(f32_max_x86((v12 - v18) / (v20 - v18), 0.0f), 1.0f), f32_fma(v11, v19->f0xc_f32 - v26, v26) - v29, v29);
                    goto L_b10;
                }
            L_b16:
                v30 = ((char *)((void *)v9)) + ((uint64_t)((uint32_t)v7 - 1) << 4);
                v15 = *(float_u *)(((char *)(v30)) + 12);
                v16 = *(float_u *)(((char *)(v30)) + 8);
            }
            v8 = f32_fma(v15 - v16, v11, v16);
        }
    L_b10:
        this->sub_140ef2ef0();
        v31 = this->f0x17c_f32;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v31 == 0.0f) & 0x3f800000)) * v8;
    }
    this->f0x178_f32 = v4;
    return;
}

void class_1465f6400::sub_140ef2ef0()
{
    uint32_t v1, v3, v4, v19;
    struct s_140ef2ef0_32 *v2;
    void *v5;
    uint64_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))) == 0) {
        return;
    }
    v7 = ((uint64_t)(sub_144f200a0(this->f0x58_32)));
    if (v7 == 0) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)(v5)) + v6 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_68, &local_48);
    v8 = v_fsub32x4(local_38, local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = *(uint128_t *)(v7 + 64);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fmul32x4(v12, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(rsqrtps(v11), v8)));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v18 > 0.3f), 0)) {
        v19 = 0xbf800000;
    } else {
        if (__builtin_expect(!!(!(-0.3f > v18)), 1)) {
            return;
        }
        v19 = 0x3f800000;
    }
    this->f0x17c_32 = v19;
    return;
}

int32_t class_1465f6400::sub_140ef3070(struct s_140ef26f0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v11, v15, v16, v17, v27;
    struct s_140ef3070_33 *v2;
    void *v4, *v7, *v14, *v28;
    uint128_t v5, v20, v21, v22, v24;
    uint64_t v8;
    float v9, v12, v13, v19, v23, v25, v26;
    uint8_t v10;
    int64_t v18;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    if ((*(uint8_t *)(sub_14525f310(this->f0xf4_32, this->f0x19c_32) + 256) & 0x10) != 0) {
        return 0;
    }
    v1 = this->f0x1b4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = this->f0xf4_32 & 0x1ffff;
    local_118 = a3;
    local_110 = a4;
    v4 = (void *)(v2->f0x0_64 + v3 * v2->f0x8_32);
    local_108 = *(uint128_t *)(((char *)(v4)) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v6 = *(uint32_u *)&g_14abbef40;
    v5 = local_f8;
    v7 = ((char *)((void *)this)) + 112;
    v8 = 0;
    v9 = -1000.0f;
    v10 = 0;
    v11 = v1;
    v12 = 0.0f;
    v13 = 0.0f;
    do {
        v14 = ((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 5);
        v15 = *(uint32_u *)(((char *)(v14)) + 20);
        if (__builtin_expect(!!(v15 <= v6), 1)) {
            v16 = v15 + *(uint32_u *)(((char *)(v14)) + 24);
            v17 = *(uint32_u *)(((char *)(v14)) + 28);
            if (v16 + v17 >= v6) {
                v18 = v6 - v16;
                if (v6 < v16) {
                    v19 = 1.0f;
                } else {
                    v19 = -0.001f * (float)v18 / (float)(int64_t)(uint64_t)v17 + 1.0f;
                    if (v19 == 0.0f) goto L_140ef32f9;
                }
                v20 = v_fsub32x4(v5, *(uint128_u *)v14);
                v21 = v_fmul32x4(v20, v20);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32(rsqrtss((uint32_t)v22));
                v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
                v25 = as_f32((uint32_t)sub_140ef26f0(a2, ((struct s_1400016d0_33 *)(v4)), insert128(v24, as_u32(as_f32((uint32_t)v24) - *(float_u *)(((char *)(v14)) + 16)), 0, 32), this->f0xdc_32));
                v26 = v19 * v25;
                if (v26 > v9) {
                    v9 = v26;
                    v10 = 1;
                    v12 = v25;
                    v13 = v19;
                }
                v8 = (uint32_t)v8 + 1;
                continue;
            }
        }
    L_140ef32f9:
        v27 = v11 - 1;
        this->f0x1b4_32 = v27;
        *(v256_u *)v14 = *(v256_u *)(((char *)(v7)) + ((uint64_t)v27 << 5));
        v11 = this->f0x1b4_32;
    } while ((uint32_t)v8 < v11);
    if (__builtin_expect(!!((v10 & 1) != 0), 1)) {
        v28 = (void *)local_110;
        *(float_u *)v28 = v13;
        *(float_u *)local_118 = v12;
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
