#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144247b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/control/control_141035960.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/scene/scene_141dab0a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b9f00 *class_1465b9f00::deleting_dtor(uint32_t a2)
{
    struct s_144247b60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b9f00_vtbl *)((void *)&g_1465b9f00));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465beb90 *)((struct class_1465beb90 *)this))->deleting_dtor();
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

void class_1465beb90::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144248390(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465beb90::vf8()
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
            sub_144247de0(this);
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

void class_1465beb90::vf9()
{
    sub_144247d70(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144247d70(struct class_1465beb90 *a1)
{
    struct s_144247d70_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_144247d70_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 24);
    if (v2 == 0) {
        v2 = a1->f0x90_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_144247d70_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96); return;
}

void sub_144247de0(struct class_1465beb90 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_144247e30(a1);
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        sub_144247e30(a1);
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144247e30(struct class_1465beb90 *a1)
{
    struct s_140e1ab80_0 *v1;
    struct class_146647060 *v2;
    uint32_t v3, v10;
    void *v4, *v5;
    uint128_t v6, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    float v7;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct s_140e1ab80_0 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    sub_144247ff0(a1, v1);
    sub_144248080(a1, v1);
    v2 = (struct class_146647060 *)a1->f0x48_64;
    v3 = a1->f0x20_32;
    v4 = (void *)a1->f0x28_64;
    if ((uint8_t)sub_1407fbdd0(v3, v4, v2->f0x28_32) == 0) {
        if ((uint8_t)sub_1407fbdd0(v3, v4, v2->f0x38_32) == 0) {
            v5 = ((char *)((void *)a1)) + 288;
            v6 = *(uint128_t *)v5;
            v7 = v2->f0x40_f32;
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))))) {
                sub_144248290(a1);
                *(uint128_t *)v5 = 0;
                a1->f0x140_32 = 0;
            } else {
                if (a1->f0x140_32 != 3) {
                    a1->f0x140_32 = 2;
                } else {
                    sub_1442481a0(a1, v1);
                }
            }
        } else if (a1->f0x140_32 - 1 <= 2) {
            a1->f0x140_32 = 3;
            sub_1442481a0(a1, v1);
        }
    } else {
        v10 = a1->f0x140_32;
        if (v10 <= 3 && v10 != 2) {
            a1->f0x140_32 = 1;
            sub_1442481a0(a1, v1);
        }
    }
    sub_1442482b0(a1, &local_48);
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v12 = v_fadd32x4(v11, local_48);
    local_58 = v11;
    v13 = v_shuffle32x4(v12, local_58, 0, 1, 2, 7);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v17;
    return;
}

void sub_144247ff0(struct class_1465beb90 *a1, struct s_140e1ab80_0 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;

    v1 = ((char *)((void *)a2)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2);
    sub_140e1ab80(a2, &local_38, ((char *)((void *)a1)) + 224, 0);
    v4 = *(uint128_t *)v1;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    a1->f0xe8_32 = (uint32_t)(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4) >> 64);
    return;
}

void sub_144248080(struct class_1465beb90 *a1, struct s_140e1ab80_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    local_88 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_58 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_140e1ab80(a2, local_58, &local_68, 0);
    sub_140e1acf0(a2, &local_68, &local_88, &local_78, 0, 1, 1);
    local_98 = local_88;
    sub_1452445a0(local_58, &local_98);
    v3 = *(uint32_u *)(a1->f0x48_64 + 68);
    v4 = v_fmuladd32x4(0, *(uint128_u *)&local_58[32], v_fmuladd32x4(0, *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_58)));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v4;
    v5 = local_78;
    v6 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, local_68), v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_shuffle32x4(v5, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0, 1, 2, 7);
    return;
}

void sub_1442481a0(struct class_1465beb90 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = ((char *)(a2)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), *(uint128_u *)(((char *)((void *)a1)) + 256)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) - a1->f0x10c_f32 > 0.0f)) {
        v6 = 0;
    } else {
        v7 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 224), *(uint128_u *)(((char *)((void *)a1)) + 240));
        *(uint128_t *)(((char *)((void *)a1)) + 208) = v7;
        v8 = *(uint128_t *)v1;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 160)), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 176)), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 192)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a1)) + 304));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v6;
    return;
}

void sub_144248290(struct class_1465beb90 *a1)
{
    sub_144248330(((void *)(a1->f0x58_64)), ((struct s_140066da0_32 *)(((char *)((void *)a1)) + 160))); return;
}

void sub_1442482b0(struct class_1465beb90 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    sub_144248330(((void *)(a1->f0x58_64)), ((struct s_140066da0_32 *)(local_58)));
    v1 = a1->f0x120_32;
    v2 = a1->f0x124_32;
    v3 = a1->f0x128_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)local_58)));
    return;
}

void sub_144248330(void *a1, struct s_144248330_1 *a2)
{
    struct s_144248330_32 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    v256_t v5;

    if (a1 != NULL) {
        v1 = (struct s_144248330_32 *)sub_141036080(((struct s_1405cb100_0 *)(((char *)(a1)) + 408)));
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v3 = v1->f0x30_64;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)(((char *)((void *)v1)) + 16);
        a2->f0x20_64 = v3;
        a2->f0x28_64 = v1->f0x38_64;
        *(v256_u *)a2 = v5;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    }
    return;
}

void sub_144248390(struct class_1465beb90 *a1)
{
    void *v1, *v2;
    struct s_144248390_32 *v3;
    struct s_140e1ab80_0 *v4;

    v1 = *(ptr_u *)(a1->f0x48_64 + 24);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x90_64;
    }
    if (v1 == NULL) {
        return;
    }
    a1->f0x30_32 = 0;
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
    v3 = (struct s_144248390_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 16);
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
    v4 = (struct s_140e1ab80_0 *)sub_14520d610();
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    if (v4 != NULL) {
        sub_144248290(a1);
        sub_144247ff0(a1, v4);
    }
    sub_144248440(a1);
    sub_144247e30(a1); return;
}

void sub_144248440(struct class_1465beb90 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x48_64 + 60;
    if ((*(uint8_t *)v1 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 0x3f800000;
    }
    a1->f0x130_32 = v2;
    if ((*(uint8_t *)v1 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    a1->f0x134_32 = v3;
    if ((*(uint8_t *)v1 & 4) == 0) {
        v4 = 0;
    } else {
        v4 = 0x3f800000;
    }
    a1->f0x138_32 = v4;
    return;
}

void class_1465beb90::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465beb90_vtbl *)((void *)&g_1465beb90));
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

struct class_1465beb90 *class_1465beb90::deleting_dtor_2(uint32_t a2)
{
    struct s_144248610_32 *v1;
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
