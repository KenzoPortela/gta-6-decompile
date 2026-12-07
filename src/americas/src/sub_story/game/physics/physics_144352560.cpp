#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_1465e5a08 *sub_144352560(void)
{
    struct class_1465e5a08 *v1;

    v1 = (struct class_1465e5a08 *)sub_144352670();
    if (v1 != NULL) {
        ((struct class_1465e5a08 *)(v1))->ctor();
    }
    return v1;
}

void sub_144352590(uint64_t a1, struct class_1465e5a08 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e5a08 *)(a2))->ctor(); return;
}

struct class_1465e5a08 *class_1465e5a08::ctor()
{
    uint128_t v1, v2;
    uint64_t v3;

    this->vt = ((struct class_1465e5a08_vtbl *)((void *)&g_1465e5a08));
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    return this;
}

struct class_1465e5a08 *class_1465e5a08::vf0(uint32_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf680)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf680)), this);
        }
    }
    return this;
}

struct class_14659e650 *class_1465e5a08__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfff0));
}

void *sub_144352670(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaf680)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 64, 16);
    }
    return v1;
}
