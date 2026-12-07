#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/animation/animation_1420b9170.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f83460.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"

uint64_t class_1465b7be0::vf5()
{
    uint8_t v1, v2, v9, v11;
    void *v3, *v5, *v10;
    struct s_140c65d00_32 *v4;
    bool v6;
    float v7;
    uint128_t v8;

    v1 = this->f0xc3_8;
    this->f0xc2_8 = v1;
    if (this->f0xa0_64 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0xa8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)v3;
        }
    }
    this->f0xc3_8 = v2;
    v4 = (struct s_140c65d00_32 *)sub_145073c10();
    v5 = (void *)v4->f0x910_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_140c65d00_32 *)sub_14520d610();
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = v2 != v1;
    this->sub_140c65f60(v5, ((struct s_1400ca040_32 *)(v4)), v6);
    this->sub_140c65e30(((struct s_1400016d0_33 *)(v4)));
    v7 = *(float_u *)(((char *)((void *)v4)) + 120) + this->f0xb0_f32;
    this->sub_140c66360((uint64_t)(&v8));
    this->f0xb4_f32 = v7 + as_f32((uint32_t)v8);
    if (this->f0x90_64 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)this->f0x98_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint8_t *)v10;
        }
    }
    v11 = this->f0xc1_8;
    this->f0xc1_8 = v9;
    if (!v6 && v11 == v9) {
        v4 = (struct s_140c65d00_32 *)sub_140c65e20(this->f0x30_32);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
    }
    if (v9 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140c65d00_32 *)(uint64_t)this->f0xbc_32;
    }
    this->f0xc0_8 = (uint8_t)(uint64_t)v4;
    return (uint64_t)v4;
}

int8_t sub_140c65e20(float a1)
{
    return a1 > 1e-6f;
}

void class_1465b7be0::sub_140c65e30(struct s_1400016d0_33 *a2)
{
    uint128_t v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (this->f0xbc_8 == 1) {
        if (this->f0x80_64 == 0) {
            v1 = sub_140c664f0(a2);
        } else {
            v2 = (void *)this->f0x88_64;
            if (v2 == NULL) {
                v1 = sub_140c664f0(a2);
            } else if (*(uint8_t *)v2 != 0) {
                v1 = 0x3f800000;
            } else {
                v1 = sub_140c664f0(a2);
            }
        }
    } else {
        v1 = 0;
    }
    v3 = *(float_u *)&g_14a958364;
    v4 = *(float_u *)(this->f0x8_64 + 36);
    this->f0x30_32 = v1;
    this->f0x38_f32 = v4;
    this->f0x3c_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        this->f0x28_32 = v1;
        v5 = this->f0x34_f32;
    } else {
        v6 = this->f0x2c_f32;
        v7 = f32_fma(v4 * v3, 2.0f, 1.0f);
        v8 = v4 * v4 * v3;
        v9 = v8 * v3;
        v10 = 1.0f / (v9 + v7);
        v11 = this->f0x28_f32;
        v12 = f32_fma(v6, v3, f32_fma(v11, v7, v9 * as_f32((uint32_t)v1))) * v10;
        this->f0x28_f32 = v12;
        v5 = f32_fma(v8, as_f32((uint32_t)v1) - v11, v6) * v10;
        v1 = (uint128_t)as_u32(v12);
    }
    this->f0x2c_f32 = v5;
    this->f0xb8_32 = v1;
    return;
}

void class_1465b7be0::sub_140c65f60(void *a2, struct s_1400ca040_32 *a3, uint8_t a4)
{
    uint8_t v1, v3, v4, v10, v12, v14, v23, v24, v28;
    void *v2, *v5, *v6, *v13, *v15;
    float v7, v9, v11, v17, v19, v20, v25, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v45, v46, v47, v48, v49, v50;
    uint128_t v8, v18, v21, v22, v26, v27;
    uint32_t v16, v42;
    uint64_t v30;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_68[12];

    if (this->f0x40_64 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x48_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint8_t *)v2;
        }
    }
    v3 = this->f0xbc_8;
    this->f0xbc_8 = v1;
    this->f0xbf_8 = this->f0xbe_8;
    if (this->f0x50_64 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x58_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)v5;
        }
    }
    v6 = ((char *)(a2)) + 408;
    this->f0xbe_8 = v4;
    sub_140c663e0(((struct s_140c663e0_0 *)(sub_1454a6dc0(((struct s_1405cb100_0 *)(v6))))), local_88);
    v7 = *(float_u *)&local_88[8];
    this->sub_140c66360((uint64_t)(&v8));
    v9 = as_f32((uint32_t)v8) + a3->f0x78_f32;
    v10 = this->f0xbd_8;
    this->f0xbd_8 = 0;
    v11 = v7 - v9;
    if (this->f0xbc_8 != 0) {
        local_8c = 0;
        local_90 = 0;
        *(uint128_t *)local_88 = 0;
        if (this->f0x80_64 == 0) {
            v12 = 0;
        } else {
            v13 = (void *)this->f0x88_64;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v12 = *(uint8_t *)v13;
            }
        }
        if ((uint8_t)sub_140c66680(&local_90, local_88, &local_8c, ((char *)((void *)this)) + 189, v12, 1) == 0) {
            return;
        }
        if ((uint8_t)sub_140c665d0(local_90, local_78) == 0) {
            return;
        }
        if (this->f0x70_64 == 0) {
            v14 = 0;
        } else {
            v15 = (void *)this->f0x78_64;
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v14 = *(uint8_t *)v15;
            }
        }
        if (v14 != 0 || a4 != 0) {
            v16 = *(uint32_u *)(this->f0x8_64 + 32);
        } else {
            v16 = 0;
        }
        this->f0x20_32 = v16;
        this->f0xbc_8 = 1;
        v17 = as_f32(local_8c);
        this->sub_140c66360((uint64_t)(&v18));
        v19 = as_f32((uint32_t)v18) + v17;
        sub_144f7ac60(local_68);
        v20 = *(float_u *)local_78;
        v21 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 < v20), 0, 32), (uint128_t)as_u32(v20), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_78[4], v19)));
        this->sub_140c66360((uint64_t)(&v22));
        v23 = this->f0xbd_8;
        v24 = ((v3 | v10) ^ 1) & v23;
        v25 = f32_fma(as_f32((uint32_t)v21) - as_f32((uint32_t)v22), *(float_u *)&local_68[8], *(float_u *)&local_88[8]) - a3->f0x78_f32;
        if ((v24 & 1) != 0) {
            v26 = (uint128_t)as_u32(v11);
        } else {
            v26 = (uint128_t)as_u32(v25);
        }
        if (a4 != 0) {
            v27 = v26;
        } else {
            v27 = (uint128_t)as_u32(v11);
        }
        v28 = this->f0xbe_8;
        if ((v23 & 1) == 0) {
            v29 = as_f32((uint32_t)v26);
        } else {
            v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 < v11), v26, v27));
        }
        if (v28 == 1) {
            if (((~(a4 | this->f0xbf_8) | v24) & 1) == 0 || this->f0xc0_8 == 1) {
                v29 = this->f0xb0_f32;
            }
            this->f0x18_f32 = v29;
            this->f0x10_f32 = v29;
            v30 = 20;
            v31 = v29;
            v29 = this->f0x1c_f32;
        } else {
            v30 = 24;
            v31 = v29;
        }
        *(float_u *)(((char *)((void *)this)) + v30) = v29;
        v32 = this->f0x20_f32;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32))) {
            v33 = *(float_u *)&g_14a958364;
            v34 = this->f0x14_f32;
            v35 = f32_fma(v32 * (v33 + v33), this->f0x24_f32, 1.0f);
            v36 = v32 * v32 * v33;
            v37 = v36 * v33;
            v38 = 1.0f / (v35 + v37);
            v39 = this->f0x10_f32;
            v40 = v38 * f32_fma(v36, v31 - v39, v34);
            v31 = f32_fma(v39, v35, f32_fma(v34, v33, v37 * v31)) * v38;
        } else {
            v40 = this->f0x1c_f32;
        }
        this->f0x10_f32 = v31;
        this->f0x14_f32 = v40;
        this->f0xb0_f32 = v31;
    } else {
        v41 = *(float_u *)(this->f0x8_64 + 32);
        this->f0x20_f32 = v41;
        if (this->f0xbe_8 == 1) {
            v42 = this->f0x1c_32;
            if (this->f0xc0_8 != 0) {
                v11 = this->f0xb0_f32;
            }
            this->f0x10_f32 = v11;
            this->f0x14_32 = v42;
        }
        this->f0x18_f32 = v11;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41)) {
            v43 = this->f0x1c_f32;
        } else {
            v44 = *(float_u *)&g_14a958364;
            v45 = this->f0x14_f32;
            v46 = f32_fma(v41 * (v44 + v44), this->f0x24_f32, 1.0f);
            v47 = v41 * v41 * v44;
            v48 = v47 * v44;
            v49 = 1.0f / (v46 + v48);
            v50 = this->f0x10_f32;
            v43 = v49 * f32_fma(v47, v11 - v50, v45);
            v11 = f32_fma(v50, v46, f32_fma(v45, v44, v48 * v11)) * v49;
        }
        this->f0x10_f32 = v11;
        this->f0x14_f32 = v43;
        this->f0xb0_f32 = v11;
    }
    return;
}

void *class_1465b7be0::sub_140c66360(uint64_t x1)
{
    void *v1, *v4;
    uint8_t v2;
    struct s_140c66360_32 *v3;

    v1 = (void *)this->f0x68_64;
    if (((v1 != NULL) & (this->f0x60_64 != 0)) == 1) {
        v2 = *(uint8_t *)v1;
    } else {
        v2 = 1;
    }
    v3 = (struct s_140c66360_32 *)sub_145073c10();
    if (v3->f0x910_64 != 0) {
        v4 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        v3 = (struct s_140c66360_32 *)VCALL(v4, 1)(v4, 0x1f13c983);
        if (v2 != 0) {
            v3 = (struct s_140c66360_32 *)this->f0x8_64;
        }
        return (void *)v3;
    }
    if (v2 != 0) {
        v3 = (struct s_140c66360_32 *)this->f0x8_64;
    }
    return (void *)v3;
}

void sub_140c663e0(struct s_140c663e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_140c663e0_32 *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 48)));
    v1 = local_78;
    v2 = v_shuffle32x4(0, local_68, 4, 5, 6, 3);
    v3 = v_shuffle32x4(0, local_58, 4, 5, 6, 3);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 240)));
    v4 = (struct s_140c663e0_32 *)a1->f0x218_64;
    v5 = local_88;
    v6 = v4->f0x0_32;
    v7 = v4->f0x4_32;
    v8 = v4->f0x8_32;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5)));
    v11 = v_shuffle32x4(v10, v5, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return;
}

float sub_140c664f0(struct s_140c664f0_0 *a1)
{
    uint32_t v1, v2;
    struct s_140c664f0_32 *v3;
    struct s_140c664f0_33 *v4;
    struct s_140c664f0_34 *v5;
    float v6, v7, v8, v9, v11, v12;
    bool v10;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140c664f0_32 *)sub_144d9f7c0(v2);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_140c664f0_33 *)v3->f0x1eb0_64;
        }
        v5 = (struct s_140c664f0_34 *)sub_1450bd950(v2);
        if (((v4 == NULL) | (v5 == NULL)) == 0) {
            sub_140e18d60();
            v6 = v4->f0x3f0_f32;
            v7 = *(float_u *)&g_147647c8c;
            v8 = *(float_u *)&g_147647c88;
            v9 = v5->f0x6c_f32 - v7;
            if (v6 > 0.0f) {
                v10 = f32_unordered(v6, 3.4028235e38f);
                if (f32_lessgreater(v6, 3.4028235e38f) || v10) {
                    v11 = v8 - v7 + *(float_u *)&g_147647c90;
                    v12 = 1.0f - v9 / v11;
                    return f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))));
                }
            }
            v11 = v8 - v7;
            v12 = 1.0f - v9 / v11;
            return f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))));
        }
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}

int8_t sub_140c665d0(uint128_t a1, void *a2)
{
    struct s_140c665d0_32 *v1;
    uint128_t v2, v4, v5, v6;
    uint32_t v3;
    uint8_t local_50[24];

    v1 = (struct s_140c665d0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = sub_140a8a680(v1->f0x5c_32, v1->f0x9c_32);
    sub_1405f4d60(((struct s_140001830_35 *)(local_50)));
    v3 = (uint32_t)sub_1406ffe30(v1, 1, a1);
    if (v3 != 0) {
        if (v3 != 1) {
            if (v3 != 2) {
                v4 = *(uint128_t *)a2;
                v5 = (uint32_t)v2;
                *(uint128_t *)a2 = v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
                return v1 != NULL;
            }
            v6 = *(uint64_u *)&local_50[16];
        } else {
            v6 = *(uint64_u *)local_50;
        }
    } else {
        v6 = *(uint64_u *)&local_50[8];
    }
    v4 = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
    v5 = (uint32_t)v2;
    *(uint128_t *)a2 = v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    return v1 != NULL;
}

int8_t sub_140c66680(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    struct s_140c66680_32 *v1;
    uint32_t v2;
    struct s_140c66680_33 *v3;
    uint64_t v4, v11, v12;
    uint8_t v5;
    struct s_140066b50_0 *v6;
    struct s_140c66680_35 *v7;
    uint128_t v8, v10, v14, v15;
    void *v9, *v13;
    struct s_140c66680_34 *v16;
    float v17, v19;
    bool v18;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140c66680_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140c66680_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return 0;
    }
    v5 = a6;
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    *(uint8_t *)a4 = (uint8_t)sub_140066b50(v6, 0x7ec24e58);
    if ((uint8_t)sub_140066b50(v6, 0x85f13c30) == 0) {
        if (*(uint8_t *)a4 != 1) {
            if ((uint8_t)sub_14044d3a0(v6, 0x50a7be76) != 0) {
                if ((uint8_t)sub_140066b50(v6, 0x50a7be76) != 0) {
                    v7 = (struct s_140c66680_35 *)sub_1453932c0(v1);
                    if (v7 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)sub_1434aab30(((struct s_1400016d0_33 *)(v7->f0x10_64)), v7->f0xd0_32, 1) == 0) {
                        return 0;
                    }
                    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(v1, v5, -1.0f, -1.0f, 1,   &v8);
                    v9 = ((char *)((void *)v7)) + 2032;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v9)));
                    v10 = *(uint128_t *)v9;
                    local_78 = v10;
                    if ((uint8_t)sub_140ea71e0(&local_78) == 0) {
                        return 0;
                    }
                    v11 = sub_144f834c0(v8);
                    if ((uint8_t)v11 == 0) {
                        return 0;
                    }
                    *(uint32_u *)a3 = v8;
                    *(uint32_u *)a1 = v8;
                    *(uint128_t *)a2 = v10;
                    return (v11 & 0xffffffffffffff00) | 1;
                }
            }
            if ((uint8_t)sub_14044d3a0(v6, 0x4c8938f6) != 0) {
                if ((uint8_t)sub_140066b50(v6, 0x4c8938f6) != 0) goto L_b8;
            }
            if ((uint8_t)sub_14044d3a0(v6, 0x2e5e37fd) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140066b50(v6, 0x2e5e37fd) == 0) {
                return 0;
            }
        }
    L_b8:
        v12 = sub_1420b9170(v1, ((void *)(v3->f0x2148_64)), a3, a1, ((uint64_t)(a2)));
        return v12;
    }
    v13 = ((char *)((void *)v3)) + 4416;
    sub_140066dc0(((struct s_140066dc0_0 *)(v13)));
    v14 = *(uint128_t *)v13;
    local_88 = v14;
    if ((uint8_t)sub_140ea71e0(&local_88) != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(v1, v5, v3->f0x1124_32, v3->f0x1128_32, a5 ^ 1,   &v15);
        *(uint32_u *)a1 = v15;
        *(uint128_t *)a2 = v14;
        v16 = (struct s_140c66680_34 *)v3->f0x2148_64;
        v17 = v16->f0x30568_f32 - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
        v18 = !(f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) > 100.0f);
        v12 = ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)v18;
        if (v18) {
            v19 = v17 + *(float_u *)a1;
        } else {
            v19 = 0.0f;
        }
        *(float_u *)a3 = v19;
        return v12;
    }
    return 0;
}
