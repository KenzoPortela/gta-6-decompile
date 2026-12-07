#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431806b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3950.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/animation/animation_143180670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463cf1c0 *class_1463d1830__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf1c0 *v1;

    v1 = (struct class_1463cf1c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463cf1c0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1463d1830 *class_1463d1830::vf2()
{
    struct class_1463d1830 *v1, *v2;

    v1 = (struct class_1463d1830 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1830_vtbl *)((void *)&g_1463d1830));
        v1->f0x8_64 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf1c0 *class_1463cf1c0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf1c0_vtbl *)((void *)&g_1463cf1c0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)));
    return this;
}

struct class_1463cf1c0 *class_1463cf1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1463cf1c0__vf1(void)
{
    return (uint64_t)&g_146abaca0;
}

void class_1463cf1c0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431807c0_32 *v1;

    v1 = (struct s_1431807c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)), v1->f0x8_32, 6, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

void class_1463cf1c0::vf3()
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32))); return;
}

uint64_t class_1463cf1c0::vf6()
{
    struct s_14526ac10_0 *v1;

    v1 = (struct s_14526ac10_0 *)this->f0x20_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return 0;
    }
    return sub_14526ac00(v1);
}

void class_1463cf1c0::vf7(struct s_143180830_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143180830_33 *v1;
    struct s_143180830_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_143180830_37 *v30;
    uint64_t v31, v32, v33, v34, v37, v40, v41;
    bool v35;
    uint32_t v36, v42, v43, v44;
    void *v38, *v39;
    uint32_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143180830_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144e58980(a2->f0x9c_32) != 0) {
        return;
    }
    v2 = (struct s_143180830_34 *)a5;
    sub_14526ac00(((struct s_140003c10_0 *)(this->f0x20_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = *(uint128_t *)&a2->f0x40_32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = a2->f0x68_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = a2->f0x40_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = a2->f0x54_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3))));
    v29 = (uint32_t)v_fcmp_olt32x4(0, v10);
    if (0.0f > v2->f0x30_f32) {
        sub_142f23d90(v2, 0.5f);
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v39);
            }
            v40 = *(uint64_u *)&g_14a02dc00;
            v41 = *(uint64_u *)&g_14a02dbf0;
            local_88 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v28);
            local_98 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
            local_a0 = v40;
            local_b8 = 4;
            local_b0 = v41;
            local_a8 = 512;
            v42 = v2->f0x30_32;
            v43 = v1->f0x8_32;
            v44 = v1->f0xc_32;
            local_c8 = 0xbf800000;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v39))->ctor(v43, v44, 0, v42, 0x3f000000, ((uint64_t)(&local_b8)), 0, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_b0)), 0xbf800000, 0, ((uint64_t)(&local_a8)), ((uint64_t)(&local_a0)), 0, 0, 0, 0, 0, __unset(stack_a8));
            v2->f0x10_64 = (uint64_t)v39;
            v2->f0x19_8 = 1;
            return;
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}

void class_1463cf1c0::dtor()
{
    this->vt = ((struct class_1463cf1c0_vtbl *)((void *)&g_1463cf1c0));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
