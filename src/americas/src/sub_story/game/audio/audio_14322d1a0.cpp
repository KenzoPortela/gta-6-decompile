#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322d1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_14322d040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int8_t class_1463da960::vf4(struct s_14322d1f0_1 *a2)
{
    this->f0x30_32 = this->f0x30_32 + 1;
    this->f0x34_8 = 1;
    return this->vf9(a2);
}

uint64_t class_1463da960::vf5()
{
    uint32_t v1, v2;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        this->f0x34_8 = 0;
    } else {
        v2 = v1 - 1;
        this->f0x30_32 = v2;
        this->f0x34_8 = v1 != 1;
        if (v1 != 1) {
            return v2;
        }
    }
    return sub_14322d370(this->f0x50_32);
}

void class_1463da960::vf7()
{
    this->f0x54_8 = 0;
    return;
}

int8_t class_1463da960::vf9(struct s_14322d1f0_1 *a2)
{
    return sub_14322d1f0(this, a2);
}

int8_t sub_14322d1f0(struct class_1463da960 *a1, struct s_14322d1f0_1 *a2)
{
    struct s_145302dc0_1 *v1;
    struct s_1452dfd90_0 *v2, *v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    uint32_t v8, v9, v10;
    uint8_t v11;

    a1->f0x54_16 = 0;
    v1 = (struct s_145302dc0_1 *)a2->f0x28_64;
    v2 = (struct s_1452dfd90_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x54_8 = v2 == NULL ? (uint32_t)a2->f0x37_8 : 1;
        if (v2 != NULL) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1452dfd90_0 *)a1->f0x38_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 56);
            }
            a1->f0x38_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else {
        a1->f0x54_8 = (void *)v2 != v1;
        sub_145302dc0(((char *)((void *)a1)) + 56, v1);
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v4));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = a2->f0x30_32;
    v9 = a1->f0x50_32;
    if (v8 == 0) {
        if (v9 != 0) {
            sub_14322d330(v9);
        }
    } else {
        if (((v8 == v9) | (v9 == 0)) != 0) {
            v10 = v8;
        } else {
            sub_14322d330(v9);
            v10 = a2->f0x30_32;
        }
        a1->f0x50_32 = v10;
        sub_14322d340(v10);
    }
    a1->f0x55_8 = (a1->f0x50_32 != 0) & ((a1->f0x38_64 != 0) & a2->f0x34_8);
    a1->f0x56_8 = a2->f0x35_8;
    v11 = a2->f0x36_8;
    a1->f0x57_8 = v11;
    return v11;
}

uint64_t sub_14322d330(uint32_t a1)
{
    return sub_142910600(a1, 0);
}

void sub_14322d340(uint32_t a1)
{
    sub_140b2cb00(a1, 0, 0, 1.0f, 0);
    return;
}

uint64_t sub_14322d370(uint32_t a1)
{
    return sub_14322d330(a1);
}
