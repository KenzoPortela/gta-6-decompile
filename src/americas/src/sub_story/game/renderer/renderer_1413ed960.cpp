#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1465bf610::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_1413eda10(this);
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

void sub_1413eda10(struct class_1465bf610 *a1)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            v2 = v1;
            goto L_b2;
        }
        if (*(uint8_t *)(a1->f0x48_64 + 36) == 0) {
            v2 = v1;
            goto L_b2;
        }
    }
    sub_1413edac0(a1, 0);
    sub_1413edb60(((struct s_1408e44d0_0 *)(((char *)((void *)a1)) + 112)));
    v3 = a1->f0x140_32;
    v4 = a1->f0x144_32;
    v5 = a1->f0x148_32;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 176), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 160), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 144))));
    v2 = a1->f0x30_32;
L_b2:
    if (v2 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 11, ((char *)((void *)a1)) + 272) == 0), 0)) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

uint64_t sub_1413edac0(struct class_1465bf610 *a1, uint8_t a2)
{
    uint64_t v1;
    struct class_146647930 *v2;
    struct s_1413edac0_32 *v3, *v4;
    uint128_t local_28;

    v1 = sub_1413edb20(((void *)(*(uint64_u *)(a1->f0x48_64 + 24))));
    v2 = (struct class_146647930 *)a1->f0x48_64;
    if ((uint8_t)v1 != 0 && a2 == 0) {
        v3 = (struct s_1413edac0_32 *)v2->f0x18_64;
        if (v3->f0x30_32 == 2) {
            return (uint64_t)v3;
        }
    }
    v4 = (struct s_1413edac0_32 *)v2->f0x18_64;
    v3 = (struct s_1413edac0_32 *)VCALL(v4, 3)(v4, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = local_28;
    return (uint64_t)v3;
}

int32_t sub_1413edb20(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d45878)));
}

struct class_14659e650 *class_1466417d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d45878));
}

void sub_1413edb60(struct s_1413edb60_0 *a1)
{
    struct s_1413edb60_32 *v1;
    v256_t v2;
    void *v3, *v4, *v26;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24;
    uint64_t v25;

    sub_1413edce0(a1);
    v1 = (struct s_1413edb60_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)&v1->f0x40_32;
        v3 = ((char *)((void *)a1)) + 64;
        *(v256_u *)v3 = *(v256_u *)&v1->f0x60_32;
        v4 = ((char *)((void *)a1)) + 32;
        *(v256_u *)v4 = v2;
        if (*(uint32_u *)a1->f0x0_64 == 3) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v9 = v1->f0x48_32;
            v10 = v1->f0x68_32;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v6);
            v13 = v1->f0x40_32;
            v14 = v1->f0x44_32;
            v15 = v1->f0x50_32;
            v16 = v1->f0x54_32;
            v17 = v1->f0x58_32;
            v18 = v1->f0x60_32;
            v19 = v1->f0x64_32;
            v20 = (uint32_t)v12;
            v21 = v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 144));
            *(uint128_t *)v4 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7)));
            v22 = v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v21));
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23)));
            v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
            v26 = ((char *)((void *)a1)) + 48;
            *(uint128_t *)v26 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v7))), *(uint128_u *)v26, 0, 1, 2, 7);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7))), *(uint128_u *)v3, 0, 1, 2, 7);
        }
    }
    return;
}

void sub_1413edce0(void *a1)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(a1)) + 8)), ((struct s_1400016d0_33 *)(sub_1413edd10(*(uint32_u *)*(uint64_u *)a1)))); return;
}

void *sub_1413edd10(uint64_t a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!((uint32_t)(a1 - 2) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a1 == 1), 1)) {
            return sub_14520d610();
        }
        if ((uint32_t)a1 == 4) {
            if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
                v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                return ((void *)(VCALL(v1, 4)(v1)));
            }
        }
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(sub_144ea4d00() + 200);
    }
    return v2;
}
