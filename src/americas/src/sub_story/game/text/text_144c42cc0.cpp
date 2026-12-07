#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c42cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1413aa220.h"
#include "americas/src/sub_story/game/scene/scene_14157ccc0.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/animation/animation_141818250.h"
#include "americas/src/sub_story/game/text/text_141893570.h"
#include "americas/src/sub_story/game/animation/animation_1418c70c0.h"
#include "americas/src/sub_story/game/animation/animation_143c46b80.h"
#include "americas/src/sub_story/game/text/text_143c46d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e74500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

struct class_146708690 *sub_144c42cc0(uint64_t a1)
{
    struct class_146708690 *v1;

    v1 = (struct class_146708690 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_146708690_vtbl *)((void *)&g_146708690));
    sub_144c43330(v1);
    return v1;
}

struct class_146708690 *sub_144c42d10(uint64_t a1, void *a2)
{
    struct class_146708690 *v1;
    uint8_t v2;

    v1 = ((struct class_146708690 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_146708690_vtbl *)((void *)&g_146708690));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    sub_144c42d70(v1);
    return v1;
}

int32_t sub_144c42d50(struct s_144c42d50_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14157cce0(a1->f0x8_64) + 48;
    return v1;
}

void sub_144c42d70(struct class_146708690 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 8);
    if (v1 != NULL) {
        a1->f0x20_64 = VCALL(v1, 3)(v1);
    }
    return;
}

struct class_146708690 *class_146708690::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146708690::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd86d8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146708690::vf7(uint64_t a2, uint64_t a3)
{
    struct s_1418935f0_0 *v1;

    v1 = (struct s_1418935f0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1418935f0(v1, a2, ((void *)(a3)));
    }
    this->f0x18_64 = a2;
    return;
}

void sub_144c42e40(uint64_t a1, struct s_144c42e40_1 *a2)
{
    a2->f0x1_8 = a2->f0x1_8 | 2;
    return;
}

int32_t class_146708690::vf10(struct s_1400525e0_33 *a2)
{
    struct s_1418c70e0_0 *v1;

    v1 = (struct s_1418c70e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        return sub_1418c70e0(v1, a2);
    }
    return 0;
}

int32_t class_146708690::vf11()
{
    struct s_143c46b80_0 *v1;

    v1 = (struct s_143c46b80_0 *)this->f0x20_64;
    if (v1 != NULL) {
        return sub_143c46b80(v1);
    }
    return 0;
}

void class_146708690::vf12()
{
    struct s_141818270_0 *v1;

    v1 = (struct s_141818270_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_141818270(v1); return;
    }
    return;
}

void class_146708690::vf19(struct class_146707380 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v6, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v28, v29, v34, v35, v36;
    float v4, v7;
    struct s_143c46d80_0 *v5;
    struct s_144c42e80_33 *v16;
    struct s_144c42e80_34 *v17;
    uint32_t v18;
    struct s_144c42e80_35 *v21;
    uint64_t v22, v30, v31, v32, v33;
    void *v23;
    uint8_t v24, v26;
    struct s_1413ab170_0 *v25;
    struct s_1413ab170_0 *v27;
    uint8_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint8_t local_218[32];
    uint8_t local_1f8[48];
    uint64_t local_1c0;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a3 != 0) {
        return;
    }
    if (((uint32_t)a2->f0x88_64 & 4) == 0) {
        return;
    }
    v1 = VCALL(a2, 25)(a2);
    v2 = sub_145100b40(a2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a2,   &v3);
    sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), local_1b8);
    v4 = as_f32((uint32_t)v1) - *(float_u *)(*(uint64_u *)local_1b8 + 1128);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[12] = 0x3f800000;
    *(uint32_u *)&local_1f8[12] = 0x3f800000;
    *(uint64_u *)&local_1b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1b8[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_1f8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_1f8[40] = 0x3f8000003f800000;
    v5 = (struct s_143c46d80_0 *)this->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ~insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v4)), 0, 32);
    v7 = as_f32((uint32_t)v1) - as_f32((uint32_t)v6);
    if (!f32_lessgreater(v7, 0.0f)) {
        return;
    }
    if ((uint8_t)sub_143c46d80(v5, v1, local_1f8, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_143c46d80(((struct s_1415a54b0_33 *)(this->f0x20_64)), v6, local_1b8, 1) == 0) {
        return;
    }
    v8 = *(uint128_t *)&local_1f8[16];
    v9 = *(uint128_t *)&local_1b8[16];
    v10 = as_u32(v7) & 0x7fffffff;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_218[16] = v_sub16x8(v8, v9);
    v12 = rcpps(v11);
    v13 = v_shuffle32x4(v_fsub32x4(v8, v9), *(uint128_u *)&local_218[16], 0, 1, 2, 7);
    v14 = *(uint128_t *)local_1b8;
    local_178 = *(uint128_t *)local_1f8;
    v15 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
    local_168 = v14;
    local_188 = v15 & v_fcmp_une32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    sub_144e74500(local_218, &local_168, &local_178, &local_188);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), &local_1c0);
    v16 = (struct s_144c42e80_33 *)local_1c0;
    if (v16 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 17))(v16)   == 0) {
        return;
    }
    v17 = (struct s_144c42e80_34 *)sub_144dd0bd0(v16->f0x110_32);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x9c_32;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmul32x4(v15, v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v13));
    v21 = (struct s_144c42e80_35 *)sub_144faf160(v18);
    if (v21 == NULL) {
        v22 = sub_144d9fa40(v18);
        v23 = (void *)(v22 + (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3);
        v24 = *(uint8_t *)(((char *)(v23)) + 28);
        if (v24 != 30) {
            v25 = ((struct s_1413ab170_0 *)(*(ptr_u *)(v22 + ((uint64_t)v24 << 3) + 160)));
        } else {
            v25 = NULL;
        }
        v26 = *(uint8_t *)(((char *)(v23)) + 29);
        if (v26 != 30) {
            v27 = ((struct s_1413ab170_0 *)(*(ptr_u *)(v22 + ((uint64_t)v26 << 3) + 160)));
        } else {
            v27 = NULL;
        }
        if (*(uint32_u *)(this->f0x8_64 + 16) != 1) {
            local_e8 = 0;
            v28 = *(uint128_t *)local_218;
            local_f8 = 0;
            local_118 = v20;
            local_108 = v28;
            sub_1413ab170(v25, &local_118, &local_108, &local_f8, ((uint64_t)(&local_e8)), 0, 0, 1);
            v29 = *(uint128_t *)local_218;
            local_220 = 1;
            local_228 = 0;
            local_230 = 0;
            local_128 = 0;
            local_138 = 0;
            local_158 = v20;
            local_148 = v29;
            v30 = (uint64_t)&local_128;
            v31 = (uint64_t)&local_158;
            v32 = (uint64_t)&local_148;
            v33 = (uint64_t)&local_138;
        } else {
            v34 = *(uint128_t *)local_218;
            local_78 = v20;
            local_88 = 0;
            local_98 = 0;
            local_68 = v34;
            sub_1413ab170(v25, &local_98, &local_88, &local_78, ((uint64_t)(&local_68)), 1, 0, 1);
            v35 = *(uint128_t *)local_218;
            local_220 = 1;
            local_228 = 0;
            local_230 = 1;
            local_b8 = v20;
            local_c8 = 0;
            local_d8 = 0;
            local_a8 = v35;
            v30 = (uint64_t)&local_a8;
            v31 = (uint64_t)&local_d8;
            v32 = (uint64_t)&local_c8;
            v33 = (uint64_t)&local_b8;
        }
        sub_1413ab170(v27, ((void *)(v31)), ((void *)(v32)), ((void *)(v33)), v30, local_230, local_228, local_220);
    } else {
        v36 = *(uint128_t *)local_218;
        v21->f0x1c0_32 = (uint32_t)(*(uint32_u *)(this->f0x8_64 + 16) == 1) + 1;
        *(uint128_t *)(((char *)((void *)v21)) + 416) = v20;
        *(uint128_t *)(((char *)((void *)v21)) + 432) = v36;
        v21->f0x18c_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}

void class_146708690::dtor()
{
    struct s_144c432e0_32 *v1;

    this->vt = ((struct class_146708690_vtbl *)((void *)&g_146708690));
    v1 = (struct s_144c432e0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    this->f0x20_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

void sub_144c43330(struct class_146708690 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 8);
    if (v1 != NULL) {
        a1->f0x20_64 = VCALL(v1, 1)(v1);
    }
    return;
}
