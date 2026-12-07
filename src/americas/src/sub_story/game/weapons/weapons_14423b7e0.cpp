#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/weapons/weapons_141b83c00.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b96e0 *class_1465b96e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14423b7e0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->vt = ((struct class_1465b96e0_vtbl *)((void *)&g_1465b96e0));
    this->f0x184_32 = 0;
    v1 = this->f0x188_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be3b0 *)((struct class_1465be3b0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

uint64_t class_1465be3b0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14423c8f0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

void class_1465b96e0::vf6(uint64_t a2)
{
    this->f0x190_64 = a2;
    return;
}

uint64_t class_1465be3b0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_14423baf0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be3b0::vf9()
{
    sub_14423ba40(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14423ba40(struct class_1465be3b0 *a1)
{
    struct s_14423ba40_32 *v1, *v2, *v3;

    a1->f0x30_32 = 1;
    v1 = (struct s_14423ba40_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x190_64 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_14423ba40_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 5, ((char *)((void *)a1)) + 96);
    v2 = (struct s_14423ba40_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 46, ((char *)((void *)a1)) + 208);
    v3 = (struct s_14423ba40_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 71, ((char *)((void *)a1)) + 256); return;
}

void sub_14423baf0(struct class_1465be3b0 *a1)
{
    uint32_t v1, v2, v5, v23;
    void *v3, *v17, *v25, *v33;
    struct s_14423baf0_32 *v4;
    uint64_t v6, v7, v9, v26, v27, v43;
    struct s_140079270_0 *v8;
    float v10, v11, v14, v15, v16, v31, v32, v36, v37, v38;
    uint128_t v12, v13, v18, v19, v20, v21, v22, v24, v28, v29, v30, v34, v35, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v49, v51;
    v256_t v50;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x58_64;
        v4 = (struct s_14423baf0_32 *)VCALL(v3, 4)(v3);
        if (v4 != NULL) {
            v5 = a1->f0x198_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v6);
            sub_14423bf70(((struct class_146646b60 *)(a1->f0x48_64)), local_78, v4);
            v7 = sub_14423c000(a1, local_78);
            v8 = (struct s_140079270_0 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v8 == NULL) {
                v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            } else {
                v9 = sub_144eea730(v8, 1, 0);
            }
            if (((uint8_t)v7 & (uint8_t)v9) != 1) {
                if (v5 == (uint32_t)v6) {
                    v10 = 0.0f;
                } else {
                    v10 = *(float_u *)(a1->f0x48_64 + 80);
                }
                v11 = *(float_u *)&g_14a958364;
                local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                v12 = local_88;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v12;
                a1->f0x170_f32 = v10;
                a1->f0x174_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) goto L_b20;
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v14 = v11 * (v10 * v10);
                v15 = v11 * v14;
                v16 = f32_fma(v10, v11 + v11, 1.0f);
                v17 = ((char *)((void *)a1)) + 304;
                v18 = *(uint128_t *)v17;
                v19 = (uint128_t)as_u32(1.0f / (v15 + v16));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_fmul32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v12))), v20);
                *(uint128_t *)v17 = v21;
                v22 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v18), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v13), v20);
            } else {
                v23 = a1->f0x184_32;
                if (v23 == 0) {
                    v24 = 0;
                } else {
                    v25 = (void *)a1->f0x188_64;
                    v26 = (uint64_t)v23 << 4;
                    v24 = 0;
                    v27 = 0;
                    do {
                        v24 = v_fadd32x4(v24, *(uint128_u *)(((char *)(v25)) + v27));
                        v27 = v27 + 16;
                    } while (v26 != v27);
                }
                v28 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v23);
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = rcpps(v29);
                v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v24);
                if (v5 == (uint32_t)v6) {
                    v31 = 0.0f;
                } else {
                    v31 = *(float_u *)(a1->f0x48_64 + 80);
                }
                v32 = *(float_u *)&g_14a958364;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v12;
                a1->f0x170_f32 = v31;
                a1->f0x174_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) goto L_b20;
                v33 = ((char *)((void *)a1)) + 304;
                v34 = *(uint128_t *)v33;
                v35 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v36 = f32_fma(v31, v32 + v32, 1.0f);
                v37 = v31 * v31 * v32;
                v38 = v37 * v32;
                v39 = (uint128_t)as_u32(1.0f / (v38 + v36));
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v21 = v_fmul32x4(v_fmuladd32x4(v35, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v12))), v40);
                *(uint128_t *)v33 = v21;
                v22 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v12, v34), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v35), v40);
            }
            *(uint128_t *)(((char *)((void *)a1)) + 320) = v22;
            goto L_b21;
        L_b20:
            *(uint128_t *)(((char *)((void *)a1)) + 304) = v12;
            *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
            v21 = v12;
        L_b21:
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v21));
            v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
            local_b8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v45 = v_fsub32x4(local_98, v21);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = *(v256_u *)(((char *)((void *)v4)) + 64);
            a1->f0xa0_64 = v4->f0x60_64;
            v51 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
            a1->f0xa8_64 = v4->f0x68_64;
            *(v256_u *)(((char *)((void *)a1)) + 128) = v50;
            *(uint128_t *)(((char *)((void *)a1)) + 176) = v44;
            a1->f0xc0_8 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = v44;
            *(uint128_t *)(((char *)((void *)a1)) + 288) = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        }
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 96) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 46, ((char *)((void *)a1)) + 208) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 71, ((char *)((void *)a1)) + 256) == 0) {
                a1->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_14423bf70(struct class_146646b60 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x30_32;
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = a1->f0x34_32;
    v4 = a1->f0x38_32;
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 80), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 64), v2)));
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_shuffle32x4(v5, v2, 0, 1, 2, 7);
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v7));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    return;
}

int32_t sub_14423c000(struct class_1465be3b0 *a1, void *a2)
{
    uint128_t v1, v2, v19, v22, v28, v31;
    void *v3, *v10, *v11, *v13, *v17, *v24, *v33;
    uint32_t v4, v12, v14, v21, v25, v26, v30, v34, v35;
    uint64_t v5, v6, v9, v15, v16, v20, v23, v27, v32, v36;
    struct class_146646b60 *v7, *v18, *v29;
    uint16_t v8;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x184_32 = 0;
    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (a1->f0x180_32 == 0) {
        v3 = (void *)sub_144d9c140(16, 16);
        v4 = a1->f0x184_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x188_64)), (uint64_t)v4 << 4);
        }
        v5 = a1->f0x188_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x188_64 = (uint64_t)v3;
        a1->f0x180_32 = 1;
        v6 = a1->f0x184_32;
    } else {
        v6 = 0;
        v3 = (void *)a1->f0x188_64;
    }
    a1->f0x184_32 = v6 + 1;
    *(uint128_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 4)) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v7 = (struct class_146646b60 *)a1->f0x48_64;
    v8 = v7->f0x28_16;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0x20_64;
        v11 = ((char *)(v10)) + ((uint64_t)v8 << 2);
        *(ptr_u *)&local_108[24] = v11;
        v9 = 0;
        do {
            v12 = *(uint32_u *)v10;
            if (v12 != 6) {
                *(uint128_t *)local_108 = 0;
                sub_14423c470(v12, ((uint64_t)(local_108)));
                v13 = *(ptr_u *)&local_108[8];
                v14 = *(uint32_u *)&local_108[4];
                if (__builtin_expect(!!(v14 != 0), 1)) {
                    *(ptr_u *)&local_108[32] = v10;
                    v15 = (uint64_t)v14 << 3;
                    *(uint64_u *)&local_108[40] = v15;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(((char *)(v13)) + v16);
                        if (v17 == NULL) goto continue_b28;
                        v18 = (struct class_146646b60 *)a1->f0x48_64;
                        sub_14423bf70(v18, &local_98, v17);
                        v19 = local_98;
                        local_b8 = *(uint128_t *)a2;
                        local_a8 = v19;
                        v20 = sub_14423c400(v18, &local_a8, &local_b8);
                        v21 = a1->f0x184_32;
                        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (v21 != a1->f0x180_32) {
                            v23 = v21;
                            v24 = (void *)a1->f0x188_64;
                        } else {
                            v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                            v24 = (void *)sub_144d9c140(16, (uint64_t)v25 << 4);
                            v26 = a1->f0x184_32;
                            if (v26 != 0) {
                                memcpy(v24, ((void *)(a1->f0x188_64)), (uint64_t)v26 << 4);
                            }
                            v27 = a1->f0x188_64;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            a1->f0x188_64 = (uint64_t)v24;
                            a1->f0x180_32 = v25;
                            v23 = a1->f0x184_32;
                            v15 = *(uint64_u *)&local_108[40];
                        }
                        a1->f0x184_32 = v23 + 1;
                        *(uint128_t *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 4)) = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19);
                        v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v20);
                    continue_b28:
                        v16 = v16 + 8;
                    } while (v15 != v16);
                    v13 = *(ptr_u *)&local_108[8];
                    v10 = *(ptr_u *)&local_108[32];
                }
                v11 = *(ptr_u *)&local_108[24];
                *(uint32_u *)&local_108[4] = 0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            } else {
                v28 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
                v29 = (struct class_146646b60 *)a1->f0x48_64;
                local_d8 = *(uint128_t *)a2;
                local_c8 = v28;
                if ((uint8_t)sub_14423c400(v29, &local_c8, &local_d8) == 0) goto continue_b34;
                v30 = a1->f0x184_32;
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v30 != a1->f0x180_32) {
                    v32 = v30;
                    v33 = (void *)a1->f0x188_64;
                } else {
                    v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v33 = (void *)sub_144d9c140(16, (uint64_t)v34 << 4);
                    v35 = a1->f0x184_32;
                    if (v35 != 0) {
                        memcpy(v33, ((void *)(a1->f0x188_64)), (uint64_t)v35 << 4);
                    }
                    v36 = a1->f0x188_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    a1->f0x188_64 = (uint64_t)v33;
                    a1->f0x180_32 = v34;
                    v32 = a1->f0x184_32;
                }
                a1->f0x184_32 = v32 + 1;
                *(uint128_t *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 4)) = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v28);
                v9 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
            }
        continue_b34:
            v10 = ((char *)(v10)) + 4;
        } while (v10 != v11);
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

int8_t sub_14423c400(struct class_146646b60 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = a1->f0x40_f32;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}

uint64_t sub_14423c470(int32_t a1, uint64_t a2)
{
    return ((fn_t)*(uint64_u *)(g_1465ba7c0 + ((int64_t)a1 << 3)))(a2, a2, g_1465ba7c0);
}

uint64_t sub_14423c490(struct s_14423c490_0 *a1)
{
    struct s_14423c490_32 *v1;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5;

    v1 = (struct s_14423c490_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423c490_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4224)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)(((char *)((void *)v1)) + 224);
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    v1 = (struct s_14423c490_32 *)(uint64_t)(uint32_t)v4;
    a1->f0x4_32 = v4 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)v1 << 3)) = v2;
    return (uint64_t)v1;
}

uint64_t sub_14423c550(struct s_14423c550_0 *a1)
{
    struct s_14423c550_32 *v1;
    struct s_14014da20_0 *v2;
    uint64_t v3, v5, v9;
    uint32_t v4, v7, v8;
    void *v6;

    v1 = (struct s_14423c550_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423c550_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1400b3550_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4328)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = ((uint64_t)(sub_14014da20(v2, 0, 0, 0)));
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 3);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    v1 = (struct s_14423c550_32 *)(uint64_t)(uint32_t)v5;
    a1->f0x4_32 = v5 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)v1 << 3)) = v3;
    return (uint64_t)v1;
}

uint64_t sub_14423c620(struct s_14423c620_0 *a1)
{
    struct s_14423c620_32 *v1;
    struct s_14423c620_34 *v2;
    void *v3, *v8, *v9, *v12;
    uint32_t v4, v6, v7, v10, v13, v14;
    uint64_t v5, v11, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_14423c620_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423c620_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14423c620_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 4288)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423c620_32 *)v2->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423c620_32 *)sub_14073f790(((struct s_140001140_16 *)(*(uint64_u *)(((char *)((void *)v1)) + 24))));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(((char *)(v3)) + 216) == 0 && *(uint8_t *)(((char *)(v3)) + 212) != 1) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(((char *)((void *)v1)) + 112);
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + (v5 << 2));
    if (((v6 >> 17) & 0x3ff) != v4 >> 22) {
        return (uint64_t)v1;
    }
    v7 = *(uint32_u *)(((char *)((void *)v1)) + 48);
    if ((v6 & v7) != v7) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)v1;
    v9 = ((char *)(v8)) + (uint32_t)v5 * *(uint32_u *)(((char *)((void *)v1)) + 8);
    local_58 = (uint64_t)v9;
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v10 = a1->f0x4_32;
    if (v10 != a1->f0x0_32) {
        v11 = v10;
        v12 = (void *)a1->f0x8_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
        v14 = a1->f0x4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a1->f0x8_64)), (uint64_t)v14 << 3);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = (uint64_t)v12;
        a1->f0x0_32 = v13;
        v11 = a1->f0x4_32;
    }
    v1 = (struct s_14423c620_32 *)(uint64_t)(uint32_t)v11;
    a1->f0x4_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)v1 << 3)) = v9;
    if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
        v1 = (struct s_14423c620_32 *)sub_140ba7b20(((void *)(v2->f0x6d8_64)), v2->f0x6e0_16, v9);
        if ((uint8_t)(uint64_t)v1 != 0) {
            local_50 = (uint64_t)&local_58;
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_14423c8d0;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            v1 = (struct s_14423c620_32 *)sub_14073e740(a1, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return (uint64_t)v1;
}

int32_t sub_14423c7e0(struct s_14423c7e0_0 *a1)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    v1 = ((uint64_t)(sub_14423c880()));
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = (void *)a1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v3;
}

void *sub_14423c880(void)
{
    struct s_14423c880_32 *v1;
    struct s_14423c880_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14423c880_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14423c880_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)v2->f0x10c0_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(((char *)(v3)) + 44) != 0) {
            v4 = 32;
        } else {
            if (*(uint8_t *)(((char *)(v3)) + 385) != 1) {
                return NULL;
            }
            v4 = 352;
        }
        return *(ptr_u *)(((char *)(v3)) + v4);
    }
    return NULL;
}

int8_t sub_14423c8d0(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return *(uint64_u *)*(uint64_u *)a1 != a2;
}

uint64_t sub_14423c8f0(struct class_1465be3b0 *a1)
{
    struct class_146646b60 *v1;
    void *v2, *v5, *v6, *v7, *v9;
    struct s_14423c8f0_32 *v3, *v10, *v11, *v12;
    uint64_t v4;
    uint32_t v8;
    uint128_t v13;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct class_146646b60 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x190_64;
    if (v2 != NULL) {
        v3 = (struct s_14423c8f0_32 *)a1->f0x58_64;
        v1 = (struct class_146646b60 *)VCALL(v3, 4)(v3);
        if (v1 != NULL) {
            sub_14423bf70(((struct class_146646b60 *)(a1->f0x48_64)), local_48, v1);
            v4 = sub_14423c000(a1, local_48);
            if ((uint8_t)v4 == 0) {
                v1 = (struct class_146646b60 *)v4;
            } else {
                v5 = ((char *)((void *)a1)) + 256;
                v6 = ((char *)((void *)a1)) + 208;
                v7 = ((char *)((void *)a1)) + 96;
                v8 = *(uint32_u *)(a1->f0x48_64 + 16);
                a1->f0x108_32 = v8;
                a1->f0xd8_32 = v8;
                a1->f0x68_32 = v8;
                v9 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
                v10 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 5, v7, ((uint64_t)(v9)));
                v11 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 46, v6, ((uint64_t)(v9)));
                v12 = (struct s_14423c8f0_32 *)a1->f0x58_64;
                sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 71, v5, ((uint64_t)(v9)));
                a1->f0x30_32 = 0;
                local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v13 = local_58;
                *(uint128_t *)(((char *)((void *)a1)) + 336) = v13;
                *(uint128_t *)(((char *)((void *)a1)) + 304) = v13;
                *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
                a1->f0x198_32 = (uint32_t)(uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

void class_1465be3b0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be3b0_vtbl *)((void *)&g_1465be3b0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be3b0 *class_1465be3b0::deleting_dtor_2(uint32_t a2)
{
    struct s_14423cbf0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
