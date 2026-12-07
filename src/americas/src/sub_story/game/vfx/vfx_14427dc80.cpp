#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14427dc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vfx/vfx_141af08c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144234cf0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a216c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465bb790 *class_1465bb790::deleting_dtor(uint32_t a2)
{
    struct s_14427dc80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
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

void class_1465be880::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14427f1f0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bb790::vf6(uint64_t a2)
{
    this->f0x138_64 = a2;
    return;
}

uint64_t class_1465be880::vf8()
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
            sub_14427df60(this);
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

void class_1465be880::vf9()
{
    sub_14427de80(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14427de80(struct class_1465be880 *a1)
{
    struct s_14427de80_32 *v1, *v3, *v4, *v5;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14427de80_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x138_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_14427de80_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96);
    v3 = (struct s_14427de80_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 97, ((char *)((void *)a1)) + 176);
    v4 = (struct s_14427de80_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 94, ((char *)((void *)a1)) + 144);
    v5 = (struct s_14427de80_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 101, ((char *)((void *)a1)) + 208); return;
}

void sub_14427df60(struct class_1465be880 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 == 1) {
        sub_14427e020(a1, 0);
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 96) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 97, ((char *)((void *)a1)) + 176) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 94, ((char *)((void *)a1)) + 144) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 101, ((char *)((void *)a1)) + 208) == 0) {
                    a1->f0x30_32 = 2;
                }
            }
        }
    } else if (v1 == 0) {
        sub_14427e020(a1, 0); return;
    }
    return;
}

void sub_14427e020(struct class_1465be880 *a1, uint8_t a2)
{
    struct s_14427e850_2 *v1;
    struct class_146646f40 *v2, *v8;
    struct s_14427e590_3 *v3;
    uint32_t v4, v31, v32, v51;
    uint128_t v5, v6, v7, v9, v10, v11, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = (struct s_14427e850_2 *)sub_14520d610();
    v2 = (struct class_146646f40 *)a1->f0x48_64;
    v3 = (struct s_14427e590_3 *)sub_14427e570(v2);
    if (!(((v1 == NULL) | (v3 == NULL)) != 0)) {
        v4 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), v2->f0x78_32) != 0) {
            a1->f0x170_32 = v4;
        }
        if (a2 == 0) {
            if (v4 <= v2->f0x7c_32 + a1->f0x170_32) {
                v5 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                a1->f0x174_8 = 1;
            } else {
                v5 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                if (a1->f0x174_8 == 1) {
                    a1->f0xf4_32 = 0;
                    a1->f0x10c_32 = 0;
                    a1->f0x124_32 = 0;
                    a1->f0x174_8 = 0;
                }
            }
        } else {
            a1->f0x174_8 = 0;
            v5 = 0;
        }
        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        sub_14427e590(a1, &local_a8, v1, v3, ((uint64_t)(local_b8)));
        v6 = local_a8;
        v7 = v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        sub_1452dbab0();
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v7 & (v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v6) & v_fcmp_ole32x4(v6, *(uint128_u *)&g_1498c1390))) & 7) != 0), 0)) {
            v6 = 0;
        }
        v8 = (struct class_146646f40 *)a1->f0x48_64;
        v9 = *(uint128_t *)local_b8;
        if (v8->f0xb8_8 != 0) {
            v10 = v9;
        } else {
            v10 = 0;
        }
        v11 = v_fadd32x4(v6, v10);
        if (v8->f0xba_8 != 1 || v8->f0xbc_8 != 0) {
            v12 = *(float_u *)&g_14a958364;
            a1->f0xf8_32 = v11;
            a1->f0x100_32 = v5;
            a1->f0x104_32 = 0x3f800000;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5))) {
                a1->f0xf0_32 = v11;
                v13 = a1->f0xfc_f32;
            } else {
                v14 = a1->f0xf4_f32;
                v15 = f32_fma(v12 * as_f32((uint32_t)v5), 2.0f, 1.0f);
                v16 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * v12;
                v17 = v16 * v12;
                v18 = 1.0f / (v17 + v15);
                v19 = a1->f0xf0_f32;
                a1->f0xf0_f32 = f32_fma(v14, v12, f32_fma(v19, v15, v17 * as_f32((uint32_t)v11))) * v18;
                v13 = f32_fma(v16, as_f32((uint32_t)v11) - v19, v14) * v18;
            }
        } else {
            a1->f0xf8_32 = v10;
            a1->f0xf0_32 = v10;
            a1->f0x100_64 = 0x3f80000000000000;
            v13 = a1->f0xfc_f32;
        }
        a1->f0xf4_f32 = v13;
        if (v8->f0xbb_8 == 0) {
            v20 = *(float_u *)&g_14a958364;
        } else {
            v20 = *(float_u *)&g_14a958364;
            if (__builtin_expect(!!(v8->f0xbc_8 == 0), 1)) {
                v21 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
                a1->f0x110_f32 = v21;
                a1->f0x108_f32 = v21;
                a1->f0x118_64 = 0x3f80000000000000;
                v22 = a1->f0x114_f32;
                goto L_b28;
            }
        }
        v23 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        a1->f0x110_f32 = v23;
        v24 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        a1->f0x118_f32 = v24;
        a1->f0x11c_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) {
            a1->f0x108_f32 = v23;
            v22 = a1->f0x114_f32;
        } else {
            v25 = a1->f0x108_f32;
            v26 = a1->f0x10c_f32;
            v27 = f32_fma(v20 * v24, 2.0f, 1.0f);
            v28 = v24 * v24 * v20;
            v29 = v20 * v28;
            v30 = 1.0f / (v29 + v27);
            a1->f0x108_f32 = f32_fma(v26, v20, f32_fma(v25, v27, v29 * v23)) * v30;
            v22 = f32_fma(v28, v23 - v25, v26) * v30;
        }
    L_b28:
        a1->f0x10c_f32 = v22;
        v31 = *(uint32_u *)&local_b8[4];
        v32 = *(uint32_u *)&local_b8[8];
        v33 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
        a1->f0x128_f32 = v33;
        v34 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        a1->f0x130_f32 = v34;
        a1->f0x134_32 = 0x3f800000;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34))) {
            v36 = a1->f0x120_f32;
            v37 = a1->f0x124_f32;
            v38 = f32_fma(v20 * v34, 2.0f, 1.0f);
            v39 = v34 * v34 * v20;
            v40 = v20 * v39;
            v41 = 1.0f / (v40 + v38);
            a1->f0x120_f32 = f32_fma(v37, v20, f32_fma(v36, v38, v40 * v33)) * v41;
            v35 = f32_fma(v39, v33 - v36, v37) * v41;
        } else {
            a1->f0x120_f32 = v33;
            v35 = a1->f0x12c_f32;
        }
        a1->f0x124_f32 = v35;
        v42 = a1->f0xf0_32;
        v43 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v44 = a1->f0x108_32;
        v45 = a1->f0x120_32;
        v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 64), v43)));
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_shuffle32x4(v46, v43, 0, 1, 2, 7);
        v49 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v48));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v43), 0, 1, 2, 7);
        if (v8->f0xb8_8 != 0) {
            v51 = 0;
            v31 = 0;
            v32 = 0;
        } else {
            v51 = v9;
        }
        a1->f0xc8_32 = v51;
        a1->f0xa8_32 = v31;
        a1->f0xe8_32 = v32;
    } else {
        a1->f0x174_8 = 0;
    }
    return;
}

uint64_t sub_14427e570(struct class_146646f40 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32;
    if (v1 - 1 < 3) {
        return ((uint64_t)(sub_144f96b80()));
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return ((uint64_t)(sub_14520d610()));
    }
    return 0;
}

void sub_14427e590(struct class_1465be880 *a1, void *a2, struct s_14427e850_2 *a3, struct s_14427e590_3 *a4, uint64_t a5)
{
    struct s_14427f050_1 *v1;
    uint32_t v2;

    v1 = (struct s_14427f050_1 *)a5;
    *(uint128_t *)a2 = 0;
    v2 = *(uint32_u *)(a1->f0x48_64 + 28);
    if (__builtin_expect(!!(v2 > 3), 0)) {
        sub_14427f050(a1, v1); return;
    }
    switch ((uint64_t)v2) {
    case 0:
        sub_14427e850(a1, a2, a3, a4, ((uint64_t)(v1)));
        break;
    case 1:
        sub_14427e620(a2, a3, a4);
        break;
    case 2:
        sub_14427ebc0(a1, a2, a3, a4, ((uint64_t)(v1)));
        break;
    case 3:
        sub_14427f020(((struct class_1463e5de0 *)(a4->f0x20_64)), a4->f0x30_8, a2);
        break;
    default:
        __unreachable();
    }
    sub_14427f050(a1, v1); return;
}

void sub_14427e620(void *a1, void *a2, struct s_14427e620_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_14427e620_32 *v5;
    uint64_t v8, v10;
    struct s_14427e620_33 *v11;
    uint8_t local_c8[64];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = (struct s_14427e620_32 *)sub_144eb3780(a3->f0x9c_32);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    if (v5 == NULL) {
        v8 = 0xffffffff;
        v9 = v7;
    } else {
        v10 = sub_1450e1d70(v5, a2);
        v8 = (uint32_t)v10;
        v11 = (struct s_14427e620_33 *)sub_145305110(v5->f0x8_64, (uint32_t)v10);
        if (v11 == NULL) {
            v9 = v7;
        } else if ((v11->f0x32_8 & 0x10) != 0) {
            v9 = v7;
        } else {
            sub_1416c7c30(((struct s_14029a420_1 *)(local_c8)), a3, v8);
            v9 = *(uint128_t *)&local_c8[48];
        }
    }
    v12 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v17 = v_fsub32x4(v9, v7);
    v18 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
    v20 = v_fmuladd32x4(v_fneg32x4(v18), v13, v_fmul32x4(v16, v15));
    v21 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v18, v14));
    *(uint128_t *)local_c8 = 0;
    v22 = v_shuffle32x4(v_fmul32x4(v19, v3), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rcpps(v24);
    v26 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
    v28 = (uint32_t)v17;
    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25) & v_fcmp_une32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
    v30 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6));
    v31 = rcpps(v30);
    sub_14427f120(((struct class_1463e5de0 *)(a3->f0x20_64)), a3->f0x30_8, local_c8, (uint32_t)v8);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v29, v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v29, v_shuffle32x4(v27, v26, 2, 6, 3, 7)), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v26, 0, 4, 1, 5)), v29)))), v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), *(uint128_u *)local_c8);
    return;
}

void sub_14427e850(struct class_1465be880 *a1, void *a2, struct s_14427e850_2 *a3, struct s_14427e850_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct class_146646f40 *v5;
    uint32_t v6, v7;
    void *v8;
    uint64_t v11;
    float v12;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a4)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    v5 = (struct class_146646f40 *)a1->f0x48_64;
    v6 = a3->f0x9c_32;
    v7 = v5->f0x20_32;
    if (v7 == 0) {
        v8 = (void *)a5;
        ((void (*)(FD_ANYARGS))sub_140bb8040)(v6,   &v9);
        v10 = sub_14427f1a0(v5, ((void *)(a3->f0x20_64)), v9);
        *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4((uint128_t)v5->f0x40_64, v10, 0, 1, 4, 3), (uint128_t)v5->f0x40_32, 0, 1, 2, 4);
    } else {
        v11 = sub_144a1ec40(v6);
        v12 = as_f32((uint32_t)sub_14427f180(v5));
        local_120 = as_u32(v12);
        if ((void *)a4 == a3 && a4->f0x30_8 == 3) {
            if (v5->f0xbc_8 == 0) {
                if ((uint8_t)sub_144a216c0(a3, v7, local_118, &local_120, (uint32_t)v11) != 0 || !(0.999999f > v12)) {
                    *(uint128_t *)a2 = *(uint128_t *)&local_118[48];
                    return;
                }
                *(uint32_u *)local_d8 = 0x3f800000;
                sub_144a216c0(a3, *(uint32_u *)(a1->f0x48_64 + 32), local_118, local_d8, (uint32_t)v11);
                *(uint128_t *)a2 = *(uint128_t *)&local_118[48];
                return;
            }
        }
        *(uint64_u *)local_d8 = 0x3f800000;
        *(uint64_u *)&local_d8[8] = 0;
        *(uint64_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[48] = 0;
        if ((uint8_t)sub_144a20e80(a3, v7, local_d8, &local_120, (uint32_t)v11) == 0 && 0.999999f > v12) {
            local_11c = 0x3f800000;
            sub_144a20e80(a3, *(uint32_u *)(a1->f0x48_64 + 32), local_d8, &local_11c, (uint32_t)v11);
        }
        v13 = *(uint128_t *)&local_d8[48];
        v14 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v20 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v13), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v4)));
        v21 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v19, v21));
        v24 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fmul32x4(v16, v15));
        v25 = v_fmuladd32x4(v_fneg32x4(v21), v16, v_fmul32x4(v22, v14));
        v26 = v_shuffle32x4(v_fmul32x4(v3, v23), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rcpps(v28);
        v30 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v24, v23, 0, 4, 1, 5);
        v32 = (uint32_t)v20;
        v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29) & v_fcmp_une32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6));
        v35 = rcpps(v34);
        *(uint128_t *)&local_118[48] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v33, v_shuffle32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v33, v_shuffle32x4(v31, v30, 2, 6, 3, 7)), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v31, v30, 0, 4, 1, 5)), v33)))), v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)));
    }
    *(uint128_t *)a2 = *(uint128_t *)&local_118[48];
    return;
}

void sub_14427ebc0(struct class_1465be880 *a1, void *a2, void *a3, struct s_14427ebc0_3 *a4, uint64_t a5)
{
    struct s_14427ebc0_32 *v1;
    struct s_14427ebc0_33 *v2;
    struct s_14427ebc0_34 *v3;
    uint32_t v4, v15;
    uint128_t v5, v8, v9, v10, v11, v22, v23, v24, v25, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v59, v60;
    int32_t v6, v7, v18, v26, v53, v54;
    uint64_t v12, v17, v19, v29, v57;
    struct s_140047dc0_0 *v13;
    struct class_146646f40 *v14;
    struct s_14427ebc0_35 *v16;
    v256_t v20, v21, v30, v31, v58;
    void *v27, *v55;
    int16_t v28, v56;
    uint8_t local_114[12];
    uint8_t local_108[64];
    uint128_t local_c8;

    if (__builtin_expect(!!(((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1), 1)) {
        v1 = (struct s_14427ebc0_32 *)VCALL(a4, 21)(a4, 28);
        v2 = (struct s_14427ebc0_33 *)sub_144eb3780(a4->f0x9c_32);
        v3 = (struct s_14427ebc0_34 *)sub_144ea4d00();
        if (((v2 == NULL) | (v1 == NULL)) != 0) {
            v4 = 0xffffffff;
            v5 = 0;
        } else {
            v6 = v3->f0xa8_32;
            *(ptr_u *)&local_114[4] = a2;
            if (v6 > -1) {
                v4 = v6;
            } else {
                v7 = v3->f0x88_32;
                if (v7 > -1) {
                    v4 = v7;
                } else {
                    v4 = v3->f0x98_32;
                }
            }
            v8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            v9 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            v10 = *(uint128_t *)(((char *)((void *)a4)) + 80);
            v11 = *(uint128_t *)(((char *)((void *)a4)) + 96);
            v12 = v2->f0x8_64;
            *(uint32_u *)local_114 = (uint32_t)sub_140970550(((void *)(sub_144db62a0(v12))), v4);
            v13 = (struct s_140047dc0_0 *)v1->f0x18_64;
            if (((uint64_t)(sub_144eb37f0(((char *)((void *)v2)) + 64))) == (uint64_t)a3) {
                v14 = (struct class_146646f40 *)a1->f0x48_64;
                v15 = v14->f0x20_32;
                if (v15 == 0) {
                    v16 = (struct s_14427ebc0_35 *)sub_145305110(v12, v4);
                } else {
                    v17 = sub_140047dc0(v13, v15, local_114);
                    v16 = (struct s_14427ebc0_35 *)sub_145305110(v12, v4);
                    if ((uint8_t)v17 != 0) {
                        a2 = *(ptr_u *)&local_114[4];
                        *(uint128_t *)a5 = *(uint128_t *)(((char *)((void *)v14)) + 48);
                        v18 = *(uint32_u *)local_114;
                        if (v18 == -1) {
                            v19 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
                            v20 = *(v256_u *)v19;
                            v21 = *(v256_u *)(v19 + 16);
                            v22 = trunc128_256(v21);
                            v23 = extract128_256(v21, 128);
                            v24 = trunc128_256(v20);
                            v25 = extract128_256(v20, 128);
                        } else {
                            v26 = v1->f0x1d8_32;
                            v27 = (void *)v1->f0x0_64;
                            v28 = *(uint16_u *)(((char *)(v27)) + (int64_t)v26 * 96 + ((int64_t)v18 << 1) + 48);
                            if (v28 == -1) {
                                sub_144da5ae0(v1, local_108, (uint32_t)v18);
                                v5 = *(uint128_t *)&local_108[16];
                                goto L_b20;
                            }
                            v29 = (int64_t)v28 * 48 + ((uint64_t)v27 + (uint64_t)(uint32_t)v26 * 48);
                            v30 = *(v256_u *)(v29 + 48);
                            v31 = *(v256_u *)(v29 + 64);
                            v22 = trunc128_256(v31);
                            v23 = extract128_256(v31, 128);
                            v24 = trunc128_256(v30);
                            v25 = extract128_256(v30, 128);
                        }
                        *(v256_u *)&local_108[16] = concat256_128(v23, v22);
                        *(v256_u *)local_108 = concat256_128(v25, v24);
                        v5 = *(uint128_t *)&local_108[16];
                        goto L_b20;
                    }
                }
            } else {
                v16 = (struct s_14427ebc0_35 *)sub_145305110(v12, v4);
            }
            a2 = *(ptr_u *)&local_114[4];
            if (v16 == NULL) {
                v5 = 0;
            } else if ((v16->f0x32_8 & 0x10) != 0) {
                v5 = 0;
            } else {
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_1416c7c30(((struct s_14029a420_1 *)(local_108)), a4, v4);
                v33 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v34 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v35 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v36 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v39 = v_fmuladd32x4(v_fneg32x4(v36), v35, v_fmul32x4(v34, v33));
                v40 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), *(uint128_u *)&local_108[48]);
                v41 = v_fmuladd32x4(v_fneg32x4(v38), v34, v_fmul32x4(v37, v36));
                v42 = v_fmuladd32x4(v_fneg32x4(v33), v37, v_fmul32x4(v38, v35));
                v43 = v_shuffle32x4(v_fmul32x4(v11, v39), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = rcpps(v45);
                v47 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                v48 = v_shuffle32x4(v41, v39, 0, 4, 1, 5);
                v49 = (uint32_t)v40;
                v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46) & v_fcmp_une32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45);
                v51 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6));
                v52 = rcpps(v51);
                v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v50, v_shuffle32x4(v_shuffle32x4(v41, v39, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5))), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v50, v_shuffle32x4(v48, v47, 2, 6, 3, 7)), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v48, v47, 0, 4, 1, 5)), v50)))), v_fmuladd32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)));
            }
        L_b20:
            v53 = *(uint32_u *)local_114;
            if (v53 != -1) {
                v54 = v1->f0x1d8_32;
                v55 = (void *)v1->f0x0_64;
                v56 = *(uint16_u *)(((char *)(v55)) + (int64_t)v54 * 96 + ((int64_t)v53 << 1) + 48);
                if (v56 == -1) {
                    sub_144da5ae0(v1, local_108, (uint32_t)v53);
                } else {
                    v57 = (int64_t)v56 * 48 + ((uint64_t)v55 + (uint64_t)(uint32_t)v54 * 48);
                    v58 = *(v256_u *)(v57 + 48);
                    *(v256_u *)&local_108[16] = *(v256_u *)(v57 + 64);
                    *(v256_u *)local_108 = v58;
                }
                v59 = v_fsub32x4(v5, *(uint128_u *)&local_108[16]);
                sub_144e1ecf0(v1, &local_c8, (uint32_t)v53);
                v5 = v_fadd32x4(v59, local_c8);
            }
        }
        *(uint128_t *)local_108 = 0;
        sub_14427f120(((struct class_1463e5de0 *)(a4->f0x20_64)), a4->f0x30_8, local_108, v4);
        v60 = v_fadd32x4(v5, *(uint128_u *)local_108);
    } else {
        v60 = 0;
    }
    *(uint128_t *)a2 = v60;
    return;
}

void sub_14427f020(struct s_14427f020_0 *a1, uint8_t a2, void *a3)
{
    if (((a1 == NULL) | (a2 != 2)) == 0) {
        *(uint128_t *)a3 = *(uint128_t *)(a1->f0x3b8_64 + 32);
    }
    return;
}

void sub_14427f050(struct class_1465be880 *a1, struct s_14427f050_1 *a2)
{
    float v1;
    uint128_t v2, v4, v6, v8;
    struct s_14427f050_33 *v3;
    struct s_14427f050_34 *v5;
    struct s_14427f050_35 *v7;

    v1 = *(float_u *)(a1->f0x58_64 + 56);
    if (!(v1 > -1.0f)) {
        v2 = 0xbfc90fdb;
    } else if (!(1.0f > v1)) {
        v2 = 0x3fc90fdb;
    } else {
        v2 = asinf(v1);
    }
    v3 = (struct s_14427f050_33 *)a1->f0x140_64;
    if (v3 != NULL) {
        v4 = sub_14519d310(v3->f0x14_32, ((struct s_14519d310_1 *)(v3->f0x18_64)), v2);
        a2->f0x0_f32 = as_f32((uint32_t)v4) + a2->f0x0_f32;
    }
    v5 = (struct s_14427f050_34 *)a1->f0x150_64;
    if (v5 != NULL) {
        v6 = sub_14519d310(v5->f0x14_32, ((struct s_14519d310_1 *)(v5->f0x18_64)), v2);
        a2->f0x4_f32 = as_f32((uint32_t)v6) + a2->f0x4_f32;
    }
    v7 = (struct s_14427f050_35 *)a1->f0x160_64;
    if (v7 != NULL) {
        v8 = sub_14519d310(v7->f0x14_32, ((struct s_14519d310_1 *)(v7->f0x18_64)), v2);
        a2->f0x8_f32 = as_f32((uint32_t)v8) + a2->f0x8_f32;
    }
    return;
}

void sub_14427f120(struct s_14427f120_0 *a1, uint8_t a2, void *a3, int32_t a4)
{
    struct s_14427f120_32 *v1;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 != 2)) == 0), 0)) {
        v1 = (struct s_14427f120_32 *)a1->f0x3b8_64;
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        sub_14427f150(((void *)(v1->f0x30_64)), v1->f0x38_16, a3, (uint32_t)a4); return;
    }
    return;
}

void sub_14427f150(void *a1, uint16_t a2, void *a3, int32_t a4)
{
    uint64_t v1;

    if (((a2 == 0) | (a4 < 1)) != 0) {
        return;
    }
    v1 = a2;
    while (*(uint32_u *)(((char *)(a1)) + 16) != (uint32_t)a4) {
        if (v1 == 1) {
            return;
        }
        a1 = ((char *)(a1)) + 32;
        v1 = v1 - 1;
    }
    *(uint128_t *)a3 = *(uint128_t *)a1;
    return;
}

float sub_14427f180(struct class_146646f40 *a1)
{
    uint32_t v1;

    if (a1->f0xb9_8 != 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}

float sub_14427f1a0(struct class_146646f40 *a1, void *a2, float a3)
{
    uint128_t xmm1;
    uint128_t xmm0;
    float v1, v2, v3, v4;

    if (a2 != NULL) {
        xmm1 = *(uint128_t *)(((char *)(a2)) + 64);
        xmm0 = *(uint128_t *)(((char *)(a2)) + 48);
    }
    v1 = as_f32((uint32_t)v_shuffle64x2(xmm1, xmm1, 1, 2));
    v2 = as_f32((uint32_t)v_shuffle64x2(xmm0, xmm0, 1, 2));
    v3 = f32_fma(a3, 0.5f, -0.5f) * (v2 - v1);
    v4 = v3 + v2;
    return f32_fma(v1 - (v3 + v4), a1->f0x80_f32, v4 + a1->f0x48_f32);
}

void sub_14427f1f0(struct class_1465be880 *a1)
{
    struct class_146646f40 *v1;
    void *v2, *v3;
    struct s_14427f1f0_32 *v4, *v5, *v6, *v7;

    v1 = (struct class_146646f40 *)a1->f0x48_64;
    if (v1->f0xc_32 != 2) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x138_64;
    }
    if (v2 != NULL) {
        if (sub_14427e570(v1) != 0) {
            v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            v4 = (struct s_14427f1f0_32 *)a1->f0x58_64;
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
            v5 = (struct s_14427f1f0_32 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 97, ((char *)((void *)a1)) + 176, ((uint64_t)(v3)));
            v6 = (struct s_14427f1f0_32 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 94, ((char *)((void *)a1)) + 144, ((uint64_t)(v3)));
            v7 = (struct s_14427f1f0_32 *)a1->f0x58_64;
            sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 101, ((char *)((void *)a1)) + 208, ((uint64_t)(v3)));
            sub_14427e020(a1, 1);
            a1->f0x30_32 = 0;
        }
    }
    return;
}

void class_1465bb790::dtor()
{
    struct s_14427f300_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_14427f300_33 *v4;
    struct s_14427f300_34 *v7;

    this->vt = ((struct class_1465bb790_vtbl *)((void *)&g_1465bb790));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 320)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 336)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 352)));
    v1 = (struct s_14427f300_32 *)this->f0x168_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_14427f300_33 *)this->f0x158_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_14427f300_34 *)this->f0x148_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be880 *)((struct class_1465be880 *)this))->deleting_dtor(); return;
}

void class_1465be880::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be880_vtbl *)((void *)&g_1465be880));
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

struct class_1465be880 *class_1465be880::deleting_dtor_2(uint32_t a2)
{
    struct s_14427f570_32 *v1;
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
