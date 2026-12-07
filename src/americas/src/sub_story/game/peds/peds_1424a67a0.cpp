#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403e31a0.h"
#include "americas/src/sub_story/game/peds/peds_1403e31f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/audio/audio_140fb88f0.h"
#include "americas/src/sub_story/game/peds/peds_14143f3f0.h"
#include "americas/src/sub_story/game/animation/animation_1418e5320.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/animation/animation_142226b10.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cad4a0.h"

int8_t sub_1424a67a0(uint32_t a1, uint32_t a2)
{
    return (a2 - 3 < 2) | (a1 - 3 < 2);
}

void sub_1424a67c0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v9;
    void *v5;
    struct s_1424a67c0_32 *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b238)));
    v1 = *(uint32_u *)&g_14a952398;
    v2 = *(uint32_u *)&g_14a9523a0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_14a952390;
            v6 = v3 << 3;
            v7 = ((struct s_1424a67c0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 != NULL) {
                do {
                    v8 = (struct s_1424a67c0_32 *)v7->f0x130_64;
                    v9 = sub_1403e31a0(((struct s_1403e31a0_0 *)(*(uint64_u *)&g_14760e898)), ((uint64_t)(v7)));
                    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v7)) + 184)));
                    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v7)) + 144)));
                    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
                    } else {
                        sub_1403e31f0(((struct s_1403e31f0_0 *)(*(uint64_u *)&g_14760e898)), v7);
                    }
                    v4 = v4 - 1;
                    v7 = v8;
                } while (v7 != NULL);
                v5 = *(ptr_u *)&g_14a952390;
            }
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_14a9523a0 = 0;
    *(uint32_u *)&g_14a952ba8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b238))); return;
}

uint64_t sub_1424a68b0(void)
{
    return ((uint64_t)(sub_145cad4a0()));
}

void sub_1424a68c0(void)
{
    struct s_142226b20_0 *v1;

    sub_1424a67c0();
    v1 = ((struct s_142226b20_0 *)(*(ptr_u *)&g_14760e898));
    if (v1 != NULL) {
        sub_142226b10(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_14760e898 = 0;
    return;
}

int8_t sub_1424a6900(void)
{
    return *(uint32_u *)&g_14a952ba8 != 0;
}

struct class_1466c8690 *class_1466c8690::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466c8690_vtbl *)((void *)&g_1466c8688));
    sub_144ff6b90(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_1466c8688 *class_1466c8688::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466c8688_vtbl *)((void *)&g_1466c8688));
    sub_144ff6b90(((struct class_1466c8690 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1424a6990(struct s_1424a6990_0 *a1, float a2, struct s_1424a6990_2 *a3)
{
    uint128_t v1, v2;
    v256_t v3;
    uint64_t v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    sub_144ef49b0(((void *)(sub_144fa1020(a1->f0x9c_32))), 1, local_78);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v2 = (uint128_t)as_u32(a2);
    local_a8 = *(uint128_t *)&local_78[16];
    local_98 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_b8 = v1;
    sub_145180510(&local_88, &local_98, &local_a8, &local_b8);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 64);
    a3->f0x20_64 = a1->f0x60_64;
    v4 = a1->f0x68_64;
    *(v256_u *)a3 = v3;
    a3->f0x28_64 = v4;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)&local_78[48];
    *(uint128_t *)(((char *)((void *)a3)) + 16) = local_88;
    return;
}

uint64_t sub_1424a6a50(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476128b0))->dtor();
}

void sub_1424a6a60(struct s_1424a6a60_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 23) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_1424a6ad0(struct s_1405f3dd0_1 *a1)
{
    struct s_1424a6ad0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13;
    float v6, v8;
    uint64_t local_60;
    uint128_t local_48;
    uint128_t local_38;

    sub_1405f3dd0(((struct s_14020bbd0_32 *)(&local_60)), a1);
    if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(local_60))) == 0) {
        return 0;
    }
    v1 = (struct s_1424a6ad0_32 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(&local_60)));
    if (v1 != NULL && v1->f0xb0_64 != -1 && v1->f0x94_8 != 4) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = *(uint128_t *)v1;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = local_38;
        if (!(v6 > 1.1920929e-7f)) {
            v8 = 0.0f;
        } else {
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v7, v2), v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) / v6;
        }
        v11 = (uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8));
        v12 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v2)));
        v13 = v_fmul32x4(v12, v12);
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1424a6bf0(void *a1, struct s_1424a6bf0_1 *a2, struct s_1424a6bf0_2 *a3)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    float v6, v7, v8, v9, v10;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = (void *)sub_144fa1030(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    local_58 = v1;
    sub_144dc3790(&local_58, local_88);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = v_fsub32x4(*(uint128_t *)local_88, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (!(v6 > 56.25f)) {
        if (!(v6 > 6.25f)) {
            sub_140085630(v2, local_88);
            sub_145225c30(v2, local_78);
            *(uint128_t *)a3 = *(uint128_t *)local_88;
            *(uint128_t *)a3 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)local_78, 0, 1, 6, 3);
        } else {
            sub_140085630(v2, local_88);
            sub_145225c30(v2, local_78);
            v7 = *(float_u *)&local_88[8];
            v8 = *(float_u *)&local_78[8];
            if (!(v8 > v7)) {
                v9 = v7;
                v7 = v8;
            } else {
                v9 = v8;
            }
            v10 = f32_fma(f32_sqrt(v6), 0.2f, -0.5f);
            *(uint128_t *)a3 = *(uint128_t *)local_88;
            a3->f0x8_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v7 - v9, v9);
        }
    } else {
        sub_140085630(v2, local_88);
        *(uint128_t *)a3 = *(uint128_t *)local_88;
    }
    return 1;
}

int32_t sub_1424a6d80(struct s_1424a6d80_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint16_t v5;
    struct s_1424a6d80_32 *v6;
    struct s_1408b8bd0_0 *v7;
    struct s_140fb88f0_1 *v8;
    uint64_t v9, v10, v11;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        return (uint64_t)v1;
    }
    v3 = (void *)(((uint64_t)v1 << 6) + 0x14760e8e8);
    v4 = v2 - v1;
    do {
        v5 = *(uint16_u *)v3;
        v6 = ((struct s_14143f400_49 *)(*(ptr_u *)(((char *)(v3)) - 56)));
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) - 48)));
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) - 40)));
        v9 = *(uint64_u *)(((char *)(v3)) - 8);
        if (v8 == NULL) {
            local_38 = *(uint128_t *)(((char *)(v3)) - 24);
            v10 = sub_1418e5320(v7, &local_38, v9, v6, v5);
        } else {
            v10 = sub_140fb88f0(v7, v8, v9, v6, 0, v5);
        }
        v11 = sub_1424a67a0(v6->f0x90_32, v6->f0xb8_32);
        if ((uint8_t)v11 == 0) {
            v6->f0x104_8 = v10;
        }
        v3 = ((char *)(v3)) + 64;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v11;
}
