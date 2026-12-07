#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d3b90.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140537360.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac20.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/system/system_14146ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_1425a2780.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4b0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_1455cd470.h"

void class_1465f9b20::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5;

    this->vt = ((struct class_1465f9b20_vtbl *)((void *)&g_1465f9b20));
    sub_1443d3cd0(this);
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                } else {
                    ((fn_t)v5)(v4, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            }
        }
    }
    this->f0x174_32 = 0;
    v6 = (void *)this->f0x178_64;
    if (((v6 == NULL) | ((uint64_t)this + 384 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x170_32 = 4;
    this->f0x178_64 = 0;
    this->f0x104_32 = 0;
    v7 = (void *)this->f0x108_64;
    if (((v7 == NULL) | ((uint64_t)this + 272 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x100_32 = 4;
    this->f0x108_64 = 0;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_1443d3cd0(struct class_1465f9b20 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    struct s_1443d3cd0_32 *v4;
    uint64_t v7;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 24;
        do {
            sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)v2)));
            v4 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v2)) + 8)));
            if (v4 != NULL) {
                sub_140537360(v4->f0x18_16);
            }
            v2 = ((char *)(v2)) + 24;
        } while (v2 != v3);
    }
    v5 = a1->f0x174_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x178_64;
        v7 = (uint64_t)v5 << 4;
        do {
            sub_1407a8be0(v6);
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    a1->f0x104_32 = 0;
    a1->f0x174_32 = 0;
    return;
}

struct class_1465f9b20 *class_1465f9b20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f9b20::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    void *v3, *v6;
    uint32_t v5;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = (void *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    if ((uint32_t)sub_144e66270(*(uint32_u *)v3) != 0) {
        v4 = sub_14528e070((uint8_t)*(uint32_u *)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v4)));
        this->f0x1cc_8 = this->f0x1cc_8 | 2;
    }
    v5 = *(uint32_u *)(((char *)(v3)) + 4);
    if (v5 != 0) {
        this->f0x1c0_64 = this->vt->vf9(this, v5, 0, 0);
    }
    if (this->f0xb4_16 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 != NULL && *(uint64_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
            sub_1443d4c40(this, ((struct s_14000e2a0_37 *)(v3)));
            return (uint64_t)(uint32_t)v2;
        }
    }
    if ((this->f0x3d_8 & 0xc) == 0) {
        this->f0x1cc_8 = this->f0x1cc_8 | 2;
        return (uint64_t)(uint32_t)v2;
    }
    sub_1443d4c40(this, ((struct s_14000e2a0_37 *)(v3)));
    return (uint64_t)(uint32_t)v2;
}

void class_1465f9b20::vf13(uint32_t a2, uint64_t a3, uint128_t a4)
{
    int16_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    v256_t v6, v7;
    uint8_t local_88[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = a3;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = a3;
        } else {
            v2 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v4 = *(ptr_u *)(((char *)(v3)) + v2 + 0x8ab8);
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v5, this->f0x30_64);
                *(uint32_u *)(((char *)(v5)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v6 = *(v256_u *)a3;
                v7 = *(v256_u *)(a3 + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(a3 + 32);
                *(v256_u *)local_88 = v6;
                *(v256_u *)&local_88[52] = v7;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_88)));
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        }
    }
    sub_1443d4090(this, ((struct s_1443d4290_3 *)(a3)), v2, a4);
    return;
}

uint64_t class_1465f9b20::vf14(uint32_t a2, struct s_1443d4290_3 *a3, uint128_t a4)
{
    uint64_t v1, v3;
    void *v2, *v6, *v7, *v8;
    uint8_t v4;
    uint16_t v5;
    v256_t v9, v10;
    uint32_t v11;
    uint8_t local_78[84];

    if ((this->f0x174_32 | this->f0x104_32) == 0) {
        if (this->f0xb4_16 == 0xffff) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 == NULL || *(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1443d4090)(this, a3, a3, a4,   &v3);
    v4 = this->f0x1cc_8;
    if ((v4 & 2) != 0) {
        v5 = this->f0xb4_16;
        if (v5 != 0xffff) {
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 != NULL) {
                v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v5 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v8)) + 254) & 3) == 2) {
                        v9 = *(v256_u *)a3;
                        v10 = *(v256_u *)(((char *)((void *)a3)) + 32);
                        *(v256_u *)&local_78[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                        *(v256_u *)&local_78[32] = v10;
                        *(v256_u *)local_78 = v9;
                        v1 = sub_144ddab50(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_78)));
                        if (this->f0x1c0_64 == 0) {
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        if (((uint8_t)v1 & 1) != 0) {
                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                        }
                        v11 = (uint8_t)v1;
                        v1 = (uint8_t)((this->f0x3d_8 & 3) - 1) > 1 ? v11 : (!(this->f0x1c8_f32 > 0.0f) ? v11 : 1);
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
            }
        }
        v1 = 0;
    } else {
        v1 = (v3 & 0xffffffffffffff00) | (v4 ^ 1);
    }
    if (this->f0x1c0_64 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t)v1 & 1) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = (uint8_t)v1;
    v1 = (uint8_t)((this->f0x3d_8 & 3) - 1) > 1 ? v11 : (!(this->f0x1c8_f32 > 0.0f) ? v11 : 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465f9b20::vf15()
{
    this->f0x1cc_8 = this->f0x1cc_8 | 1;
    return;
}

void sub_1443d4090(struct class_1465f9b20 *a1, struct s_1443d4290_3 *a2, uint8_t a3, uint128_t a4)
{
    void *v1, *v3, *v9, *v12, *v14, *v17;
    uint32_t v2, v7, v8, v13;
    uint64_t v4, v10, v11, v15, v16;
    uint128_t v5;
    float v6;
    uint32_t local_3c;

    v1 = (void *)a1->f0x1c0_64;
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = (uint32_t)a1->f0xfc_16 & 0x1ff;
        v5 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v1, a3, a4);
        v6 = as_f32((uint32_t)v5) * *(float_u *)(((char *)(v3)) + v4 + 8);
        v2 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6));
    }
    local_3c = v2;
    sub_1443d41c0(a1, &local_3c);
    v7 = local_3c;
    v8 = a1->f0x104_32;
    if (v8 != 0) {
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        v9 = (void *)a1->f0x108_64;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            sub_1443d4290(a1->f0x1c0_64, ((struct s_1443d4290_1 *)(*(uint64_u *)v12)), ((struct s_1443d4290_2 *)(*(uint64_u *)(((char *)(v12)) + 16))), a2, v7);
            v11 = v11 + 24;
        } while (v10 != v11);
    }
    v13 = a1->f0x174_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x178_64;
        v15 = (uint64_t)v13 << 4;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            sub_1443d47a0(a1->f0x1c0_64, ((struct s_1443d47a0_1 *)(*(uint64_u *)v17 + 16)), ((struct s_1443d47a0_2 *)(*(uint64_u *)(((char *)(v17)) + 8))), a2, v7);
            v16 = v16 + 16;
        } while (v15 != v16);
    }
    a1->f0x1c8_32 = v7;
    return;
}

void sub_1443d41c0(struct class_1465f9b20 *a1, void *a2)
{
    float v1, v2, v5, v6, v7, v10, v11;
    void *v3;
    uint64_t v4;
    uint128_t v8;
    bool v9;

    v1 = *(float_u *)a2;
    v2 = a1->f0x1c8_f32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    v5 = *(float_u *)(g_14aa31a70 + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)) * 0.001f;
    if (v1 - v2 >= 0.0f) {
        v6 = 1.0f / (*(float_u *)(((char *)(v3)) + v4 + 12) + 1e-6f);
        v7 = f32_fma(v6, v5, v2);
        v8 = (uint128_t)as_u32(v7);
        v9 = !(v1 > v7);
    } else {
        v6 = 1.0f / (*(float_u *)(((char *)(v3)) + v4 + 16) + 1e-6f);
        v10 = f32_fma(-v6, v5, v2);
        v8 = (uint128_t)as_u32(v10);
        v9 = !(v10 > v1);
    }
    v11 = v6 + -1e-6f;
    if (v9) {
        v8 = (uint128_t)as_u32(v1);
    }
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), v8, (uint128_t)as_u32(v1));
    return;
}

void sub_1443d4290(uint64_t a1, struct s_1443d4290_1 *a2, struct s_1443d4290_2 *a3, struct s_1443d4290_3 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint128_t xmm15;
    float v1, v5, v6, v7, v8, v9, v10, v21, v22, v23, v30, v33, v34, v35, v36, v37, v38, v39, v43, v44,
        v46, v47, v48, v49, v50;
    uint8_t v2, v4, v20;
    uint32_t v3;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v31, v32, v40, v41, v42, v45, v51;
    uint16_t v24, v25, v27, v29;
    int16_t v26, v28;

    v1 = as_f32(a5);
    v2 = a3->f0x14_8;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    v4 = v2 & 0x20;
    if (((a1 != 0) | (v4 >> 5)) == 0) {
        if ((v2 & 1) == 0) {
            v5 = 0.0f;
        } else {
            v5 = a4->f0x0_f32;
        }
        v6 = f32_fma((float)(int32_t)(int16_t)a3->f0x8_16, 0.01f, v5);
        v7 = as_f32(-(int32_t)(0.0f <= v6 + 99.0f) & (uint32_t)as_u128(exp2f(v6 * 0.1660964f)));
    } else {
        v8 = a4->f0x0_f32;
        v9 = as_f32(-(int32_t)(0.0f <= v8 + 99.0f) & (uint32_t)as_u128(exp2f(v8 * 0.1660964f)));
        if (v4 != 0) {
            v9 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(0x3f800000, as_u32(1.0f / v9), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000))), 15.848933f);
        }
        if ((v2 & 1) == 0) {
            v9 = 1.0f;
        }
        v10 = (float)(int32_t)(int16_t)a3->f0x8_16;
        v7 = as_f32(-(int32_t)(0.0f <= f32_fma(v10, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v10 * 0.001660964f))) * v9;
    }
    v11 = pshufb(*(uint128_u *)(((char *)((void *)a4)) + 32), u128(0x8080070680800504, 0x8080050480800100));
    __unknown("unlifted insertq",   v3,   &v12);
    v13 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0xa_32));
    v14 = v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(v12 & 0x402, 0)), 0x469c4000, v_sitof32x4(v11));
    v15 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, v13, 0, 5, 2, 3), v_shuffle32x4(v13, v14, 0, 5, 2, 3)), v14, v13);
    v16 = v_fmul32x4(v15, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v17 = (v16 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v18 = v_fcmp_olt32x4(0, v15) & v_fmuladd32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v16, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_fcmp_olt32x4(v18, 0);
    v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
    if (__builtin_expect(!!((v20 & 2) != 0), 1)) {
        v21 = 0.0f;
    } else {
        v21 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 7, 7)));
    }
    if ((v20 & 1) != 0) {
        v22 = -1.0f;
    } else {
        v22 = f32_min_x86(1.0f, as_f32((uint32_t)v18)) + -1.0f;
    }
    v23 = f32_fma(v1, v22, 1.0f);
    v24 = a4->f0x34_16;
    v25 = a4->f0x32_16;
    v26 = a4->f0x30_16;
    v27 = a3->f0xe_16;
    v28 = a3->f0x10_16;
    v29 = a3->f0x12_16;
    v30 = v21 * v1;
    if (!(v23 > 0.0f)) {
        v31 = 0;
    } else {
        v32 = exp2f(f32_fma(v23, 11.513367f, -11.513367f));
        v31 = insert128(v32, as_u32(as_f32((uint32_t)v32) * 20000.0f), 0, 32);
    }
    if (!(v30 > 0.0f)) {
        v33 = 0.0f;
    } else {
        v33 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v30, 11.513367f, -11.513367f)))) * 20000.0f;
    }
    v34 = (v7 + -1.0f) * v1;
    v35 = v34 + 0.99999f;
    v36 = 1.0f + v34;
    v37 = as_f32((as_u32(v36) & 0x7fffff) | 0x3f800000);
    v38 = f32_fma(v37, f32_fma(v37, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v36) >> 23) - 127) + -1.6749035f);
    if (__builtin_expect(!!((v2 & 0x40) == 0), 1)) {
        v39 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v24,   &v40);
        v39 = as_f32((uint32_t)v40);
    }
    v41 = (uint32_t)-(int32_t)(0.0f <= v35);
    v42 = insert128(xmm15, as_u32(v38 * 6.0206003f), 0, 32);
    v43 = f32_fma(v39, (float)(int32_t)(uint32_t)v29 * 0.01f, -1.0f);
    if ((v2 & 8) == 0) {
        v44 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v25,   &v45);
        v44 = as_f32((uint32_t)v45);
    }
    v46 = f32_fma(v1, v43, 1.0f);
    v47 = f32_fma(v1, f32_fma(v44, (float)(int32_t)(uint32_t)v27 * 0.01f, -1.0f), 1.0f);
    if ((v2 & 0x10) == 0) {
        v48 = 0.0f;
    } else {
        v48 = (float)(int32_t)v26;
    }
    v49 = v48 + (float)(int32_t)v28;
    v50 = as_f32((uint32_t)v_select32x4(v41, v42, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v51 = exp2f(v50 * 0.1660964f);
    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)a2)) + 8)), (uint128_t)(uint32_t)-(int32_t)(0.0f <= v50 + 99.0f) & v51, 0.0, a2->f0x4_32, 0);
    a2->f0x6c_32 = (uint32_t)as_u128(exp2f(v49 * (v1 * 0.00083333335f)));
    a2->f0x70_32 = 0;
    a2->f0x74_f32 = as_f32((uint32_t)as_u128(logf(v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 100.0f), 0, 32), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)v31)) * 5e-5f), 0, 32))))) * 1.442695f;
    a2->f0x78_32 = 0;
    a2->f0x7c_f32 = as_f32((uint32_t)as_u128(logf(f32_min_x86(23900.0f, v33) * 4.1841005e-5f))) * 1.442695f;
    a2->f0x80_32 = 0;
    a2->f0x5c_f32 = v47;
    a2->f0x60_32 = 0;
    a2->f0x64_f32 = v46;
    a2->f0x68_32 = 0;
    return;
}

void sub_1443d47a0(uint64_t a1, struct s_1443d47a0_1 *a2, struct s_1443d47a0_2 *a3, struct s_1443d47a0_3 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint128_t xmm15;
    float v1, v5, v6, v7, v8, v9, v10, v21, v22, v23, v30, v35, v36, v37, v38, v39, v40, v44, v45, v47,
        v48, v49, v50, v51;
    uint8_t v2, v4, v20;
    uint32_t v3;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v31, v32, v33, v34, v41, v42, v43, v46;
    uint16_t v24, v25, v27, v29;
    int16_t v26, v28;

    v1 = as_f32(a5);
    v2 = a3->f0x11_8;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    v4 = v2 & 0x20;
    if (((a1 != 0) | (v4 >> 5)) == 0) {
        if ((v2 & 1) == 0) {
            v5 = 0.0f;
        } else {
            v5 = a4->f0x0_f32;
        }
        v6 = f32_fma((float)(int32_t)(int16_t)a3->f0x5_16, 0.01f, v5);
        v7 = as_f32(-(int32_t)(0.0f <= v6 + 99.0f) & (uint32_t)as_u128(exp2f(v6 * 0.1660964f)));
    } else {
        v8 = a4->f0x0_f32;
        v9 = as_f32(-(int32_t)(0.0f <= v8 + 99.0f) & (uint32_t)as_u128(exp2f(v8 * 0.1660964f)));
        if (v4 != 0) {
            v9 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(0x3f800000, as_u32(1.0f / v9), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000))), 15.848933f);
        }
        if ((v2 & 1) == 0) {
            v9 = 1.0f;
        }
        v10 = (float)(int32_t)(int16_t)a3->f0x5_16;
        v7 = as_f32(-(int32_t)(0.0f <= f32_fma(v10, 0.01f, 99.0f)) & (uint32_t)as_u128(exp2f(v10 * 0.001660964f))) * v9;
    }
    v11 = pshufb(*(uint128_u *)(((char *)((void *)a4)) + 32), u128(0x8080070680800504, 0x8080050480800100));
    __unknown("unlifted insertq",   v3,   &v12);
    v13 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0x7_32));
    v14 = v_select32x4(v_sext8to32x4((uint32_t)v_eq8x16(v12 & 0x402, 0)), 0x469c4000, v_sitof32x4(v11));
    v15 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, v13, 0, 5, 2, 3), v_shuffle32x4(v13, v14, 0, 5, 2, 3)), v14, v13);
    v16 = v_fmul32x4(v15, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v17 = (v16 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v18 = v_fcmp_olt32x4(0, v15) & v_fmuladd32x4(v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v16, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_fcmp_olt32x4(v18, 0);
    v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
    if (__builtin_expect(!!((v20 & 2) != 0), 1)) {
        v21 = 0.0f;
    } else {
        v21 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 7, 7)));
    }
    if ((v20 & 1) != 0) {
        v22 = -1.0f;
    } else {
        v22 = f32_min_x86(1.0f, as_f32((uint32_t)v18)) + -1.0f;
    }
    v23 = f32_fma(v1, v22, 1.0f);
    v24 = a4->f0x34_16;
    v25 = a4->f0x32_16;
    v26 = a4->f0x30_16;
    v27 = a3->f0xb_16;
    v28 = a3->f0xd_16;
    v29 = a3->f0xf_16;
    v30 = v1 * v21;
    if (!(v23 > 0.0f)) {
        v31 = 0;
    } else {
        v32 = exp2f(f32_fma(v23, 11.513367f, -11.513367f));
        v31 = insert128(v32, as_u32(as_f32((uint32_t)v32) * 20000.0f), 0, 32);
    }
    if (__builtin_expect(!!(!(v30 > 0.0f)), 0)) {
        v33 = 0;
    } else {
        v34 = exp2f(f32_fma(v30, 11.513367f, -11.513367f));
        v33 = insert128(v34, as_u32(as_f32((uint32_t)v34) * 20000.0f), 0, 32);
    }
    v35 = v1 * (v7 + -1.0f);
    v36 = v35 + 0.99999f;
    v37 = 1.0f + v35;
    v38 = as_f32((as_u32(v37) & 0x7fffff) | 0x3f800000);
    v39 = f32_fma(v38, f32_fma(v38, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v37) >> 23) - 127) + -1.6749035f);
    if ((v2 & 0x40) == 0) {
        v40 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v24,   &v41);
        v40 = as_f32((uint32_t)v41);
    }
    v42 = (uint32_t)-(int32_t)(0.0f <= v36);
    v43 = insert128(xmm15, as_u32(v39 * 6.0206003f), 0, 32);
    v44 = f32_fma(v40, (float)(int32_t)(uint32_t)v29 * 0.01f, -1.0f);
    if ((v2 & 8) == 0) {
        v45 = 1.0f;
    } else {
        __unknown("unlifted vcvtph2ps",   v25,   &v46);
        v45 = as_f32((uint32_t)v46);
    }
    v47 = f32_fma(v1, v44, 1.0f);
    v48 = f32_fma(v1, f32_fma(v45, (float)(int32_t)(uint32_t)v27 * 0.01f, -1.0f), 1.0f);
    if ((v2 & 0x10) == 0) {
        v49 = 0.0f;
    } else {
        v49 = (float)(int32_t)v26;
    }
    v50 = v49 + (float)(int32_t)v28;
    v51 = as_f32((uint32_t)v_select32x4(v42, v43, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    a2->f0x0_32 = -(int32_t)(0.0f <= v51 + 99.0f) & (uint32_t)as_u128(exp2f(v51 * 0.1660964f));
    a2->f0x8_32 = (uint32_t)as_u128(exp2f(v50 * (v1 * 0.00083333335f)));
    sub_1425ad500(((struct s_1402ce690_34 *)(a2)), v31);
    sub_1425ad4b0(((struct s_1402ce690_34 *)(a2)), v33);
    a2->f0x4_f32 = v48;
    a2->f0x20_f32 = v47;
    return;
}

void sub_1443d4c40(struct class_1465f9b20 *a1, struct s_1443d4c40_1 *a2)
{
    uint8_t v1, v7;
    struct s_1443d4c40_32 *v2, *v4;
    bool v3;
    uint64_t v5, v6, v13, v15, v16, v18, v19;
    struct s_1443d4c40_33 *v8;
    uint32_t v9, v14, v17;
    void *v10, *v11;
    struct s_1443d4c40_34 *v12;
    uint32_t local_44;

    v1 = a2->f0x14_8;
    v2 = ((struct s_14146ee00_3 *)(((char *)((void *)a2)) + 21));
    v3 = v1 == 0;
    v4 = (struct s_1443d4c40_32 *)(v3 ? (uint64_t)v2 : (uint64_t)a2 + (uint64_t)v1 * 21 + 21);
    if (!v3) {
        v5 = 0;
        do {
            if (v2->f0x0_32 == 0) goto continue_b12;
            if (__builtin_expect(!!((uint32_t)sub_144e66270(v2->f0x4_32) == 0), 0)) {
                v6 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), v2->f0x0_32)));
                v7 = 1;
                v8 = NULL;
            } else {
                sub_144dd3330(((void *)(v2->f0x4_32)), &local_44);
                v8 = (struct s_1443d4c40_33 *)sub_1404ce6c0(local_44);
                if (v8 == NULL) {
                    v6 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), v2->f0x0_32)));
                    v7 = 1;
                    v8 = NULL;
                } else {
                    v6 = ((uint64_t)(sub_140f32710(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), (uint32_t)(int16_t)v8->f0x1a_16, v2->f0x0_32)));
                    v7 = 0;
                }
            }
            if (v6 == 0) goto continue_b12;
            v9 = a1->f0x104_32;
            v10 = (void *)a1->f0x108_64;
            v11 = ((char *)(v10)) + (uint64_t)v9 * 24;
            a1->f0x104_32 = v9 + 1;
            if (v10 != NULL) {
                *(uint64_u *)(((char *)(v11)) + 8) = 0;
            }
            *(uint64_u *)v11 = v6;
            *(ptr_u *)(((char *)(v11)) + 16) = v2;
            if (v7 == 0) {
                sub_140e4ac20(v8->f0x18_16);
                *(ptr_u *)(((char *)(v11)) + 8) = v8;
            }
        continue_b12:
            v5 = v5 + 1;
            v2 = ((struct s_14146ee00_3 *)(((char *)((void *)v2)) + 21));
        } while (v5 < a2->f0x14_8);
    }
    if (v4->f0x0_8 == 0) {
        return;
    }
    v12 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 1));
    v13 = 0;
    do {
        if (v12->f0x4_8 != 1) {
            v14 = 0xffffffff;
        } else {
            v14 = (uint32_t)sub_1455cd470(a1->f0x7e_8, a1->f0xd6_16);
        }
        v15 = sub_144e66270(v12->f0x0_32);
        v16 = ((uint64_t)(sub_1407a8ed0((uint32_t)v15, v14)));
        if (v16 != 0) {
            v18 = a1->f0x178_64;
            v17 = a1->f0x174_32;
            a1->f0x174_32 = v17 + 1;
            v19 = v18 + ((uint64_t)v17 << 4);
            *(uint64_u *)v19 = v16;
            *(ptr_u *)(v19 + 8) = v12;
        }
        v13 = v13 + 1;
        v12 = ((struct s_1400554e0_0 *)(((char *)((void *)v12)) + 18));
    } while (v13 < v4->f0x0_8);
    return;
}

struct class_1465f9b20 *class_1465f9b20::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f9b20_vtbl *)((void *)&g_1465f9b20));
    this->f0x108_64 = (uint64_t)this + 272;
    this->f0x100_64 = 4;
    this->f0x178_64 = (uint64_t)this + 384;
    this->f0x170_64 = 4;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = this->f0x1cc_8 & 0xfc;
    return this;
}
